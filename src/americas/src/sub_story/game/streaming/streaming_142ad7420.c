#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad7420.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ad7420(struct s_142ad7420_0 *a1, struct s_142ad7420_1 *a2)
{
    uint32_t v1, v6, v10, v11;
    struct s_142ad7420_32 *v2, *v9;
    uint64_t v3, v4, v5, v13, v14, v15;
    void *v7, *v12;
    struct s_142ad7420_33 *v8;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = (struct s_142ad7420_32 *)a2->f0x8_64;
            v3 = (uint64_t)v1 * 3;
        } else {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) goto L_b21;
            v2 = (struct s_142ad7420_32 *)a2->f0x8_64;
            v3 = (uint64_t)v6 * 3;
        }
        v7 = (void *)v2 + (v3 << 3);
        v8 = (struct s_142ad7420_33 *)a1->f0x8_64;
        v9 = v2;
        do {
            if (v8 == NULL) goto continue_b12;
            v8->f0x0_32 = v9->f0x0_32;
            *(uint128_u *)&v8->f0x8_32 = 0;
            v10 = v9->f0xc_32;
            v11 = v9->f0x8_32;
            if (((v11 != 0) | (v10 == 0)) != 1) {
                v12 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
                v8->f0x10_64 = (uint64_t)v12;
                if (v12 == NULL) {
                    __trap("bp");
                }
                v8->f0x8_32 = v10;
                memcpy(v12, v9->f0x10_64, (uint64_t)v9->f0xc_32 << 2);
                v13 = v8->f0x10_64;
                v8->f0x8_64 = v9->f0x8_64;
                v9->f0x8_64 = 0;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            } else {
                v8->f0x8_32 = v11;
                v8->f0xc_32 = v10;
                v9->f0xc_32 = 0;
            }
            v8->f0x10_64 = 0;
            v8->f0x10_64 = v9->f0x10_64;
            v9->f0x10_64 = 0;
            v9->f0x8_32 = 0;
        continue_b12:
            v9 = (void *)v9 + 24;
            v8 = (void *)v8 + 24;
        } while (v9 != v7);
        do {
            v2->f0xc_32 = 0;
            v14 = v2->f0x10_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v2->f0x8_32 = 0;
            v2->f0x10_64 = 0;
            v2 = (void *)v2 + 24;
        } while (v2 != v7);
    }
L_b21:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
