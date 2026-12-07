#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140054710.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int32_t sub_140054710(struct s_140054710_0 *a1)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            return 0;
        }
    }
    v1 = a1->f0x18_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x18_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint8_t *)&g_14abbe2e0 == 0) {
                if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
                    v4 = 0;
                    sub_140323580((void *)a1 + 24);
                    return v4;
                }
            }
            v4 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(a1->f0x4_32 != 0);
            sub_140323580((void *)a1 + 24);
            return v4;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x18_32, v1, v1 + 256);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x20_64 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = a1->f0x20_64;
            v10 = v8;
            for (;;) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = a1->f0x20_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b20;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = a1->f0x20_64;
        do {
            local_40 = v14;
            for (; v14 <= 4294967295; v14 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 32, 1, &local_40) != 0) goto L_b20;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_40 != (uint64_t)v14);
    L_b20:
        v1 = v5;
    }
}
