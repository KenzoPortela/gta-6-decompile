#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ea7cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"

int32_t sub_145ea7cf0(struct s_145ea7cf0_0 *a1, struct s_145ea7cf0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v15, v16;
    uint64_t v5, v11, v12, v13, v14;
    bool v10;

    v1 = a1->f0x0_32;
    if (a1->f0x8_32 - a1->f0x4_32 >= v1) {
        v2 = 0;
    } else {
        v3 = v1;
        do {
            v4 = v3 - 1;
            v5 = a1->f0x8_32;
            for (;;) {
                v6 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v5 & v4) << 2));
                if (v6 != (uint32_t)v5) {
                    v7 = a1->f0x8_32;
                    if (v6 < (uint32_t)v5) break;
                    v5 = v7;
                } else {
                    v8 = v5 + 1;
                    v9 = atomic_cas32((uint64_t)&a1->f0x8_32, (uint32_t)v5, v8);
                    v10 = (uint32_t)v5 == v9;
                    v11 = v10 ? v5 : (uint64_t)v9;
                    if ((uint32_t)v5 == v9) {
                        v12 = (uint32_t)v11 & v4;
                        v13 = a1->f0x18_64 + v12 * 24;
                        *(uint64_u *)(v13 + 16) = a2->f0x10_64;
                        v14 = a1->f0x10_64 + (v12 << 2);
                        *(uint128_u *)v13 = *(uint128_u *)a2;
                        v15 = atomic_xchg32(v14, v8);
                        return ((uint64_t)v15 & 0xffffffffffffff00) | 1;
                    }
                    v5 = v11;
                }
            }
            v16 = a1->f0x0_32;
            v3 = v16;
        } while (v7 - a1->f0x4_32 < v3);
        v2 = 0;
    }
    return v2;
}
