#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e07810.h"
#include "unsorted/140008c80.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140070be0.h"
#include "unsorted/140088c70.h"
#include "unsorted/140092750.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14016d020.h"
#include "unsorted/140174bc0.h"
#include "unsorted/140174bd0.h"
#include "unsorted/1402a6d50.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/14039a2e0.h"
#include "unsorted/1440aa8b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2e0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"
#include "unsorted/145074600.h"
#include "unsorted/1457199d0.h"

void class_146723b00::vf1(struct s_1400525e0_35 *a2)
{
    uint8_t v1, v23;
    uint64_t v2, v7, v11, v12, v13, v14, v19, v22;
    struct s_140174bd0_0 *v3;
    uint128_t v4;
    struct s_140e07810_32 *v5;
    uint32_t v6, v8, v10, v20;
    void *v9, *v16, *v21;
    int32_t v15;
    struct s_140e07810_33 *v17, *v18;
    uint64_t local_90;
    uint8_t local_88[20];
    uint8_t local_70[20];

    sub_1457199d0(a2, this->f0x14_32);
    sub_14039c2e0(a2, 3);
    sub_14039c230(a2, 3);
    if (this->f0x14_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_140e07a90(a2, ((struct s_140008c80_1 *)(local_70)));
        v2 = (uint64_t)this + 32 + ((uint32_t)v1 << 5);
        v3 = ((struct s_140070be0_0 *)(*(ptr_u *)&local_70[8]));
        *(uint32_u *)local_88 = *(uint32_u *)(v2 + 8);
        if (v3 == NULL) {
            v3 = (struct s_140174bd0_0 *)(sub_140174bc0(((struct s_1400525e0_35 *)(*(uint64_u *)local_70)), *(uint32_u *)&local_70[16]) + 16);
        }
        sub_140174bd0(v3, local_88);
        sub_140e07ae0(a2, ((struct s_140008c80_1 *)(local_88)));
        v4 = *(uint128_t *)(v2 + 16);
        v5 = ((struct s_140070be0_0 *)(*(ptr_u *)&local_88[8]));
        if (v5 == NULL) {
            v5 = (struct s_140e07810_32 *)(sub_140e07a80(((struct s_1400525e0_35 *)(*(uint64_u *)local_88)), *(uint32_u *)&local_88[16]) + 16);
        }
        v6 = v5->f0x4_32;
        if (v6 != v5->f0x0_32) {
            v7 = v6;
            goto continue_b9;
        }
        v8 = (v6 < 2 ? 1 : v6 >> 1) + v6;
        v9 = (void *)sub_1402a7f40(v8);
        v10 = v5->f0x4_32;
        if (v10 != 0) {
            v11 = v5->f0x8_64;
            memcpy(v9, ((void *)(v11 != 1 ? v11 + (uint64_t)v5 + 8 : 0)), (uint64_t)v10 << 4);
        }
        v12 = v5->f0x8_64;
        v13 = v12 + (uint64_t)&v5->f0x8_64;
        if (((v13 == 0) | (v12 == 1)) == 0) {
            local_90 = (uint64_t)&v5->f0x8_64;
            v14 = *(uint64_u *)&g_149e4ff18;
            if (((v14 <= v13) & (v14 != 0) & (v14 + 0x1000000 > v13)) != 0) {
                v15 = *(uint32_u *)&g_149e4ff10;
                if (v15 == 0) {
                    v16 = (void *)local_90;
                } else {
                    v17 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                    v18 = v17;
                    v19 = ((uint64_t)(uint32_t)v15 << 3) + ((uint64_t)(uint32_t)v15 << 4);
                    for (;;) {
                        if (v18->f0x0_64 == v13) {
                            v18->f0x10_8 = 0;
                            break;
                        }
                        if (v19 == 24) break;
                        v18 = ((struct s_140108a20_32 *)(((char *)((void *)v18)) + 24));
                        v19 = v19 - 24;
                    }
                    v16 = (void *)local_90;
                    if (v15 >= 1) {
                        v20 = v15 - 1;
                        v21 = ((char *)((void *)v17)) + (uint64_t)v20 * 24;
                        if (*(uint64_u *)v21 == v13) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v21)) + 8);
                            *(uint32_u *)&g_149e4ff10 = v20;
                        }
                    }
                }
            } else {
                sub_144d9c130(v13);
                v16 = (void *)local_90;
            }
        } else {
            v16 = ((char *)((void *)v5)) + 8;
        }
        sub_1402a6d50(v16, v9);
        v5->f0x0_32 = v8;
        v7 = v5->f0x4_32;
    continue_b9:
        v22 = v5->f0x8_64;
        v23 = v1 + 1;
        v5->f0x4_32 = v7 + 1;
        *(uint128_t *)((v22 != 1 ? v22 + (uint64_t)v5 + 8 : 0) + ((uint64_t)(uint32_t)v7 << 4)) = v4;
        v1 = v23;
    } while (this->f0x14_32 > v1);
    return;
}

uint64_t sub_140e07a80(struct s_1440ab850_0 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_1440ab850(a1, a2, 30)));
}

void sub_140e07a90(struct s_144d9e2f0_0 *a1, struct s_140e07a90_1 *a2)
{
    uint64_t v1;
    uint64_t local_18;

    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x10_32 = 0x82c50e65;
    sub_140092750(&local_18, sub_140e07b30(a1, 0x82c50e65));
    v1 = ((uint64_t)(sub_140088ee0(((struct s_140088f00_0 *)(local_18)))));
    a2->f0x8_64 = v1 == 0 ? v1 : v1 + 16;
    return;
}

uint64_t sub_140e07ae0(struct s_144d9e2f0_0 *a1, struct s_140e07ae0_1 *a2)
{
    uint64_t v1;
    uint64_t local_18;

    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x10_32 = 0x45f90aaf;
    sub_144debac0(&local_18, ((void *)(sub_140e07b30(a1, 0x45f90aaf))));
    v1 = sub_140e07b40(((struct s_140088f00_0 *)(local_18)));
    a2->f0x8_64 = v1 == 0 ? v1 : v1 + 16;
    return v1;
}

uint64_t sub_140e07b30(struct s_144d9e2f0_0 *a1, uint32_t a2)
{
    return sub_144d9e2e0(a1, a2);
}

uint64_t sub_140e07b40(struct s_145075ef0_0 *a1)
{
    return (uint8_t)sub_145075ef0(a1) != 0 ? (uint64_t)a1 : 0;
}
