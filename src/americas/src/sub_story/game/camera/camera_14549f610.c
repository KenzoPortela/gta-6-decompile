#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14549f610.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141130590.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_14549f610(struct class_1462095a0 *a1)
{
    uint64_t rbx;
    int32_t v1;
    uint32_t v2, v3, v5, v7, v10, v11;
    uint64_t v4;
    bool v6, v8, v13, v17;
    int64_t v9, v12, v14, v15, v16;
    uint64_t local_30;

    sub_140004b40(&g_14ab7f9a0);
    sub_140004b40(&g_14ab7f9a0);
    v1 = a1->f0x28c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v1 >= 1) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_14ab7f9a0);
        return v2;
    }
    v3 = *(uint32_u *)&g_1477b15a0;
    for (;;) {
        v4 = v3;
        if ((v3 & 0x1ff0000) == 0) {
            v5 = atomic_cas32((uint64_t)&g_1477b15a0, v3, v3 + 1);
            v6 = v3 == v5;
            if (v3 == v5) {
                v2 = (v4 & 0xffffffffffffff00) | (uint8_t)(*(int32_u *)&g_1477b1590 > 0);
                sub_140323580(&g_1477b15a0);
                break;
            }
            v3 = v6 ? v4 : (uint64_t)v5;
        } else {
            v7 = atomic_cas32((uint64_t)&g_1477b15a0, v3, v3 + 256);
            v8 = v3 == v7;
            if (v3 != v7) {
                v3 = v8 ? v4 : (uint64_t)v7;
                continue;
            }
            v9 = *(uint64_u *)&g_1477b15a8;
            v10 = ((uint32_t)*(uint64_u *)&g_1477b15a8 >> 7) & 0xffffff;
            v11 = v10;
            while (v11 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = *(uint64_u *)&g_1477b15a8;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_1477b15a8, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v13 = v9 == v12;
                    v14 = v13 ? v9 : v12;
                    if (v9 == v14) goto L_b16;
                    v9 = v14;
                }
                v11 = v11 - 1;
            }
            v15 = *(uint64_u *)&g_1477b15a8;
            do {
                local_30 = v15;
                for (; v15 <= 4294967295; v15 = local_30) {
                    if ((uint8_t)sub_140006180(&g_1477b15a8, 1, &local_30) != 0) goto L_b16;
                }
                v16 = atomic_cas64((uint64_t)&g_1477b15a8, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_30 != (uint64_t)v15);
        L_b16:
            v3 = v4;
        }
    }
    sub_144d9dab0(&g_14ab7f9a0);
    return v2;
}
