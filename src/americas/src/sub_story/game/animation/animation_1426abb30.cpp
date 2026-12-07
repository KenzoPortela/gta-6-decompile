#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426abb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401b3190.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/scene/scene_141331c80.h"
#include "americas/src/sub_story/game/scene/scene_1413325a0.h"
#include "americas/src/sub_story/game/animation/animation_1418e46b0.h"
#include "americas/src/sub_story/game/scene/scene_141dd28f0.h"
#include "americas/src/sub_story/game/animation/animation_1426ac070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/animation/animation_145eb8f10.h"
#include "americas/src/sub_story/game/stats/stats_145eb9090.h"

struct class_1462b0490 *class_1462b0490::deleting_dtor(uint32_t a2)
{
    int32_t v1, v4, v24, v27;
    void *v2, *v5, *v15, *v25, *v28, *v38;
    int64_t v3, v26;
    v256_t v6, v7, v8, v9, v10, v11, v12, v13, v29, v30, v31, v32, v33, v34, v35, v36;
    uint64_t v14, v18, v22, v23, v37;
    struct s_1452e2b10_0 *v16;
    uint32_t v17, v19;
    struct s_1426abb30_32 *v20, *v21;
    struct s_1452e2b10_0 *v39;

    this->vt = ((struct class_1462b0490_vtbl *)((void *)&g_1462b0490));
    this->f0xa28_64 = (uint64_t)&g_1462b04e0;
    v1 = this->f0x1434_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 2608;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 4916) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x1434_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = *(v256_t *)&g_14615b500;
    v7 = *(v256_t *)&g_14615b520;
    this->f0x1434_32 = 0;
    this->f0x1230_16 = 0;
    v8 = *(v256_t *)&g_14615e320;
    *(v256_u *)(((char *)((void *)this)) + 4658) = v6;
    *(v256_u *)(((char *)((void *)this)) + 4690) = v7;
    v9 = *(v256_t *)&g_14615e340;
    *(v256_u *)(((char *)((void *)this)) + 4722) = v8;
    v10 = *(v256_t *)&g_146161740;
    *(v256_u *)(((char *)((void *)this)) + 4754) = v9;
    v11 = *(v256_t *)&g_146161760;
    *(v256_u *)(((char *)((void *)this)) + 4786) = v10;
    v12 = *(v256_t *)&g_146161780;
    *(v256_u *)(((char *)((void *)this)) + 4818) = v11;
    v13 = *(v256_t *)&g_1461617a0;
    *(v256_u *)(((char *)((void *)this)) + 4850) = v12;
    *(v256_u *)(((char *)((void *)this)) + 4882) = v13;
    v14 = 4648;
    do {
        v15 = ((char *)((void *)this)) + v14;
        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
        if (v16 != NULL) {
            sub_1452e2b10(v16, *(uint16_u *)(((char *)(v15)) - 8));
        }
        *(uint64_u *)v15 = 0;
        v14 = v14 - 16;
    } while (v14 != 2600);
    v17 = this->f0xa18_32;
    if (v17 != 0) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = ((struct s_1426abb30_32 *)(*(ptr_u *)(this->f0xa10_64 + (v18 << 3))));
            if (v20 == NULL) goto continue_b17;
            do {
                v21 = (struct s_1426abb30_32 *)v20->f0x18_64;
                if (v20->f0x12_16 == 0) goto continue_b15;
                v22 = v20->f0x8_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
            continue_b15:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 32);
                v20 = v21;
            } while (v20 != NULL);
            v19 = this->f0xa18_32;
        continue_b17:
            v18 = v18 + 1;
        } while (v18 < v19);
    }
    v23 = this->f0xa10_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0xa10_64 = 0;
    this->f0xa20_32 = 0;
    this->f0xa18_32 = 0;
    this->vt = ((struct class_1462b0490_vtbl *)((void *)&g_1462b04e0));
    v24 = this->f0xa0c_32;
    if (v24 >= 1) {
        v25 = ((char *)((void *)this)) + 8;
        v26 = 0;
        v27 = v24;
        do {
            v28 = *(ptr_u *)(((char *)(v25)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v26 << 1) + 2316) << 4) + 8);
            if (v28 != NULL) {
                VCALL(v28, 0)(v28, 1);
                v27 = this->f0xa0c_32;
            }
            v26 = v26 + 1;
        } while (v26 < v27);
    }
    v29 = *(v256_t *)&g_14615b500;
    v30 = *(v256_t *)&g_14615b520;
    this->f0xa0c_32 = 0;
    this->f0x808_16 = 0;
    v31 = *(v256_t *)&g_14615e320;
    *(v256_u *)(((char *)((void *)this)) + 2058) = v29;
    *(v256_u *)(((char *)((void *)this)) + 2090) = v30;
    v32 = *(v256_t *)&g_14615e340;
    *(v256_u *)(((char *)((void *)this)) + 2122) = v31;
    v33 = *(v256_t *)&g_146161740;
    *(v256_u *)(((char *)((void *)this)) + 2154) = v32;
    v34 = *(v256_t *)&g_146161760;
    *(v256_u *)(((char *)((void *)this)) + 2186) = v33;
    v35 = *(v256_t *)&g_146161780;
    *(v256_u *)(((char *)((void *)this)) + 2218) = v34;
    v36 = *(v256_t *)&g_1461617a0;
    *(v256_u *)(((char *)((void *)this)) + 2250) = v35;
    *(v256_u *)(((char *)((void *)this)) + 2282) = v36;
    v37 = 2048;
    do {
        v38 = ((char *)((void *)this)) + v37;
        v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)v38));
        if (v39 != NULL) {
            sub_1452e2b10(v39, *(uint16_u *)(((char *)(v38)) - 8));
        }
        *(uint64_u *)v38 = 0;
        v37 = v37 - 16;
    } while (v37 != 0);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t sub_1426abe20(struct s_145eb9090_0 *a1)
{
    void *v1;

    sub_145eb9090(a1);
    v1 = ((char *)((void *)a1)) + 5176;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_145eb9090(((struct s_1426ac070_0 *)(((char *)((void *)a1)) + 2600)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

uint64_t class_1462b0490::vf6(struct s_1401b3190_35 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = ((uint64_t)(((struct class_1462b04e0 *)((struct class_1462b04e0 *)this))->vf1(a2, a4)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    *(uint32_u *)a3 = v1 == 0 ? (uint32_t)11 : 1;
    return v1;
}

void class_1462b04e0::sub_1426abec0(void *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if ((int32_t)this->f0xa0c_32 < 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 8;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(((char *)(v1)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v2 << 1) + 2316) << 4) + 8);
        if (v3 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 11))(a2, v3)   != 0) {
                this->sub_145eb8f10(v2);
                continue;
            }
        }
        v2 = v2 + 1;
    } while ((int32_t)v2 < (int32_t)this->f0xa0c_32);
    return;
}

struct class_1462b04e0 *class_1462b04e0::deleting_dtor(uint32_t a2)
{
    int32_t v1, v4;
    void *v2, *v5, *v15;
    int64_t v3;
    v256_t v6, v7, v8, v9, v10, v11, v12, v13;
    uint64_t v14;
    struct s_1452e2b10_0 *v16;

    this->vt = ((struct class_1462b04e0_vtbl *)((void *)&g_1462b04e0));
    v1 = this->f0xa0c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 2316) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0xa0c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = *(v256_t *)&g_14615b500;
    v7 = *(v256_t *)&g_14615b520;
    this->f0xa0c_32 = 0;
    this->f0x808_16 = 0;
    v8 = *(v256_t *)&g_14615e320;
    *(v256_u *)(((char *)((void *)this)) + 2058) = v6;
    *(v256_u *)(((char *)((void *)this)) + 2090) = v7;
    v9 = *(v256_t *)&g_14615e340;
    *(v256_u *)(((char *)((void *)this)) + 2122) = v8;
    v10 = *(v256_t *)&g_146161740;
    *(v256_u *)(((char *)((void *)this)) + 2154) = v9;
    v11 = *(v256_t *)&g_146161760;
    *(v256_u *)(((char *)((void *)this)) + 2186) = v10;
    v12 = *(v256_t *)&g_146161780;
    *(v256_u *)(((char *)((void *)this)) + 2218) = v11;
    v13 = *(v256_t *)&g_1461617a0;
    *(v256_u *)(((char *)((void *)this)) + 2250) = v12;
    *(v256_u *)(((char *)((void *)this)) + 2282) = v13;
    v14 = 2048;
    do {
        v15 = ((char *)((void *)this)) + v14;
        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
        if (v16 != NULL) {
            sub_1452e2b10(v16, *(uint16_u *)(((char *)(v15)) - 8));
        }
        *(uint64_u *)v15 = 0;
        v14 = v14 - 16;
    } while (v14 != 0);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
