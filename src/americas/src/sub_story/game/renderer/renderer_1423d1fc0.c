#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d1fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1423d1fc0(struct s_1423d1fc0_0 *a1, struct s_1423d1fc0_1 *a2)
{
    uint32_t v1, v5, v10, v11, v14, v15, v18, v19;
    uint64_t v2, v3, v4, v7, v13, v17, v21, v22, v23, v24, v25;
    struct s_1423d1fc0_32 *v6, *v9;
    struct s_1423d1fc0_33 *v8;
    void *v12, *v16, *v20;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = v1;
        } else {
            v3 = a1->f0x8_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v4 = sub_144d9c140(8, (uint64_t)v1 << 6);
            a1->f0x8_64 = v4;
            if (__builtin_expect(!!(v4 == 0), 1)) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v5 = a2->f0x4_32;
            if (v5 == 0) goto L_b37;
            v2 = v5;
        }
        v6 = (struct s_1423d1fc0_32 *)a2->f0x8_64;
        v7 = (v2 << 6) + (uint64_t)v6;
        v8 = (struct s_1423d1fc0_33 *)a1->f0x8_64;
        v9 = v6;
        do {
            if (v8 == NULL) goto continue_b16;
            *(uint128_u *)v8 = 0;
            v10 = v9->f0x4_32;
            v11 = v9->f0x0_32;
            if (((v11 != 0) | (v10 == 0)) != 1) {
                v12 = (void *)sub_144d9c140(4, (uint64_t)v10 << 4);
                v8->f0x8_64 = (uint64_t)v12;
                if (v12 == NULL) {
                    __trap("bp");
                }
                v8->f0x0_32 = v10;
                memcpy(v12, v9->f0x8_64, (uint64_t)v9->f0x4_32 << 4);
                v13 = v8->f0x8_64;
                v9->f0x0_64 = 0;
                v8->f0x0_64 = v9->f0x0_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            } else {
                v8->f0x0_32 = v11;
                v8->f0x4_32 = v10;
                v9->f0x4_32 = 0;
            }
            v8->f0x8_64 = v9->f0x8_64;
            v8->f0x8_64 = 0;
            v9->f0x8_64 = 0;
            v9->f0x0_32 = 0;
            *(uint128_u *)&v8->f0x10_32 = 0;
            v14 = v9->f0x14_32;
            v15 = v9->f0x10_32;
            if (((v15 != 0) | (v14 == 0)) != 1) {
                v16 = (void *)sub_144d9c140(4, (uint64_t)v14 << 5);
                v8->f0x18_64 = (uint64_t)v16;
                if (v16 == NULL) {
                    __trap("bp");
                }
                v8->f0x10_32 = v14;
                memcpy(v16, v9->f0x18_64, (uint64_t)v9->f0x14_32 << 5);
                v17 = v8->f0x18_64;
                v9->f0x10_64 = 0;
                v8->f0x10_64 = v9->f0x10_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            } else {
                v8->f0x10_32 = v15;
                v8->f0x14_32 = v14;
                v9->f0x14_32 = 0;
            }
            v8->f0x18_64 = v9->f0x18_64;
            v8->f0x18_64 = 0;
            v9->f0x18_64 = 0;
            v9->f0x10_32 = 0;
            *(uint128_u *)&v8->f0x20_32 = 0;
            v18 = v9->f0x24_32;
            v19 = v9->f0x20_32;
            if (((v19 != 0) | (v18 == 0)) != 1) {
                v20 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
                v8->f0x28_64 = (uint64_t)v20;
                if (v20 == NULL) {
                    __trap("bp");
                }
                v8->f0x20_32 = v18;
                memcpy(v20, v9->f0x28_64, (uint64_t)v9->f0x24_32 << 2);
                v21 = v8->f0x28_64;
                v9->f0x20_64 = 0;
                v8->f0x20_64 = v9->f0x20_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            } else {
                v8->f0x20_32 = v19;
                v8->f0x24_32 = v18;
                v9->f0x24_32 = 0;
            }
            v8->f0x28_64 = v9->f0x28_64;
            v8->f0x28_64 = 0;
            v9->f0x28_64 = 0;
            v9->f0x20_32 = 0;
            v8->f0x38_8 = v9->f0x38_8;
            v8->f0x30_64 = v9->f0x30_64;
        continue_b16:
            v9 = (void *)v9 + 64;
            v8 = (void *)v8 + 64;
        } while ((uint64_t)v9 != v7);
        do {
            v6->f0x24_32 = 0;
            v22 = v6->f0x28_64;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            v6->f0x20_32 = 0;
            v6->f0x28_64 = 0;
            v6->f0x14_32 = 0;
            v23 = v6->f0x18_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            v6->f0x10_32 = 0;
            v6->f0x18_64 = 0;
            v6->f0x4_32 = 0;
            v24 = v6->f0x8_64;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            v6->f0x0_32 = 0;
            v6->f0x8_64 = 0;
            v6 = (void *)v6 + 64;
        } while ((uint64_t)v6 != v7);
    }
L_b37:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v25 = a1->f0x8_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
