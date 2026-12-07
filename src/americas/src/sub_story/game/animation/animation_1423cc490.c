#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423cc490.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

int32_t sub_1423cc490(struct s_1423cc490_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_48;

    v1 = a1->f0x38_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2 & 0x3fffff;
            if (v4 != 0x3fffff) {
                v5 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(a1->f0x90_64 + ((uint64_t)(v4 >> 5) << 2)) >> (a2 & 0x1f)) & 1);
            } else {
                v5 = 0;
            }
            sub_140323580((void *)a1 + 56);
            return v5;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = a1->f0x40_64;
            v11 = v9;
            for (;;) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = a1->f0x40_64;
                } else {
                    v12 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = a1->f0x40_64;
        do {
            local_48 = v15;
            for (; v15 <= 4294967295; v15 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 64, 1, &local_48) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_48 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}
