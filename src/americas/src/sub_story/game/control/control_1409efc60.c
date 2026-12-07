#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409efc60.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int32_t sub_1409efc60(struct s_1409efc60_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x100_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x100_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a2 > 3) {
                v4 = 1;
            } else {
                v4 = ((uint64_t)0x100000001 & 0xffffffffffffff00) | (uint8_t)(sub_144da31b0((void *)a1 + ((uint64_t)a2 << 6) + 284) != 0);
            }
            sub_140323580((void *)a1 + 256);
            return v4;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x100_32, v1, v1 + 256);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x108_64 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = a1->f0x108_64;
            v10 = v8;
            for (;;) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = a1->f0x108_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&a1->f0x108_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = a1->f0x108_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 264, 1, &local_48) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x108_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}
