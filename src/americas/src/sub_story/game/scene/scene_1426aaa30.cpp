#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426aaa30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3190.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/script/script_140aebb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/scene/scene_141331fb0.h"
#include "americas/src/sub_story/game/peds/peds_141436af0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_1462b0590 *class_1462b0590::vf0(uint32_t a2)
{
    int32_t v1, v4, v18, v21;
    void *v2, *v5, *v9, *v19, *v22, *v26;
    int64_t v3, v20;
    v256_t v6, v7, v23, v24;
    uint64_t v8, v12, v16, v17, v25;
    struct s_1452e2b10_0 *v10;
    uint32_t v11, v13;
    struct s_1426aaa30_32 *v14, *v15;
    struct s_1452e2b10_0 *v27;

    this->vt = ((struct class_1462b0590_vtbl *)((void *)&g_1462b0590));
    this->f0x2a8_64 = (uint64_t)&g_1462b05e0;
    v1 = this->f0x534_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 688;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 1268) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x534_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = *(v256_t *)&g_14615c000;
    v7 = *(v256_t *)&g_146161720;
    this->f0x534_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1200) = v6;
    *(v256_u *)(((char *)((void *)this)) + 1232) = v7;
    this->f0x4f0_16 = 32;
    v8 = 1192;
    do {
        v9 = ((char *)((void *)this)) + v8;
        v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
        if (v10 != NULL) {
            sub_1452e2b10(v10, *(uint16_u *)(((char *)(v9)) - 8));
        }
        *(uint64_u *)v9 = 0;
        v8 = v8 - 16;
    } while (v8 != 680);
    v11 = this->f0x298_32;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = ((struct s_1426aaa30_32 *)(*(ptr_u *)(this->f0x290_64 + (v12 << 3))));
            if (v14 == NULL) goto continue_b17;
            do {
                v15 = (struct s_1426aaa30_32 *)v14->f0x18_64;
                if (v14->f0x12_16 == 0) goto continue_b15;
                v16 = v14->f0x8_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            continue_b15:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 32);
                v14 = v15;
            } while (v14 != NULL);
            v13 = this->f0x298_32;
        continue_b17:
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    v17 = this->f0x290_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x290_64 = 0;
    this->f0x2a0_32 = 0;
    this->f0x298_32 = 0;
    this->vt = ((struct class_1462b0590_vtbl *)((void *)&g_1462b05e0));
    v18 = this->f0x28c_32;
    if (v18 >= 1) {
        v19 = ((char *)((void *)this)) + 8;
        v20 = 0;
        v21 = v18;
        do {
            v22 = *(ptr_u *)(((char *)(v19)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v20 << 1) + 588) << 4) + 8);
            if (v22 != NULL) {
                VCALL(v22, 0)(v22, 1);
                v21 = this->f0x28c_32;
            }
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    v23 = *(v256_t *)&g_14615c000;
    v24 = *(v256_t *)&g_146161720;
    this->f0x28c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v23;
    *(v256_u *)(((char *)((void *)this)) + 552) = v24;
    this->f0x248_16 = 32;
    v25 = 512;
    do {
        v26 = ((char *)((void *)this)) + v25;
        v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)v26));
        if (v27 != NULL) {
            sub_1452e2b10(v27, *(uint16_u *)(((char *)(v26)) - 8));
        }
        *(uint64_u *)v26 = 0;
        v25 = v25 - 16;
    } while (v25 != 0);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t class_1462b0540::vf1(struct s_1401b3190_35 *a2, uint32_t a3)
{
    if (__builtin_expect(!!(*(uint64_u *)&g_1477b1688 == 0 || *(uint64_u *)&g_14ab5d008 == 0), 1)) {
        return 0;
    }
    return ((struct class_1462b0590 *)((struct class_1462b0590 *)this))->vf1(a2, a3);
}

uint64_t class_1462b0590::vf2()
{
    int32_t v1, v4, v9, v12;
    void *v2, *v5, *v8, *v10, *v13;
    int64_t v3, v11;
    v256_t v6, v7, v14, v15;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x28c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 588) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x28c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = *(v256_t *)&g_14615c000;
    v7 = *(v256_t *)&g_146161720;
    this->f0x28c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v6;
    *(v256_u *)(((char *)((void *)this)) + 552) = v7;
    this->f0x248_16 = 32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v8 = ((char *)((void *)this)) + 1336;
    sub_140004b40(((struct s_140004b40_0 *)(v8)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v9 = this->f0x534_32;
    if (v9 >= 1) {
        v10 = ((char *)((void *)this)) + 688;
        v11 = 0;
        v12 = v9;
        do {
            v13 = *(ptr_u *)(((char *)(v10)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v11 << 1) + 1268) << 4) + 8);
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1);
                v12 = this->f0x534_32;
            }
            v11 = v11 + 1;
        } while (v11 < v12);
    }
    v14 = *(v256_t *)&g_14615c000;
    v15 = *(v256_t *)&g_146161720;
    this->f0x534_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1200) = v14;
    *(v256_u *)(((char *)((void *)this)) + 1232) = v15;
    this->f0x4f0_16 = 32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v8)))));
}

uint64_t sub_1426aadd0(struct s_1426aadd0_0 *a1, float a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1426aadd0_32 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = a1->f0x28c_32;
    if (v1 < 1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)))));
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = 0;
    do {
        v4 = ((struct s_140257190_3 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a1)) + (v3 << 1) + 588) << 4) + 8)));
        if (v4 != NULL) {
            v4->f0x14_f32 = a2 + v4->f0x14_f32;
            v4->f0x18_f32 = a2;
        }
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)))));
}

uint64_t class_1462b0590::vf6(struct s_1401b3190_35 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = ((uint64_t)(((struct class_1462b05e0 *)((struct class_1462b05e0 *)this))->vf1(a2, a4)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    *(uint32_u *)a3 = v1 == 0 ? (uint32_t)11 : 1;
    return v1;
}

uint64_t class_1462b0540::vf7()
{
    int32_t v1, v2, v3, v4, v7;
    void *v5, *v8, *v11, *v12, *v14;
    int64_t v6, v13;
    v256_t v9, v10, v15, v16;

    v1 = 0xffffffff;
    do {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v2 = this->f0x28c_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v3 = v1 + 1;
        v1 = v3;
    } while (v1 < v2);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v4 = this->f0x28c_32;
    if (v4 >= 1) {
        v5 = ((char *)((void *)this)) + 8;
        v6 = 0;
        v7 = v4;
        do {
            v8 = *(ptr_u *)(((char *)(v5)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v6 << 1) + 588) << 4) + 8);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = this->f0x28c_32;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v9 = *(v256_t *)&g_14615c000;
    v10 = *(v256_t *)&g_146161720;
    this->f0x28c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v9;
    *(v256_u *)(((char *)((void *)this)) + 552) = v10;
    this->f0x248_16 = 32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v11 = ((char *)((void *)this)) + 1336;
    sub_140004b40(((struct s_140004b40_0 *)(v11)));
    if ((int32_t)this->f0x534_32 >= 1) {
        v12 = ((char *)((void *)this)) + 688;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(((char *)(v12)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v13 << 1) + 1268) << 4) + 8);
            if (v14 == NULL) goto continue_b12;
            if (this->vt->vf1(this, v14, 1)   != (uint64_t)v14) {
                VCALL(v14, 0)(v14, 1);
            }
        continue_b12:
            v13 = v13 + 1;
        } while (v13 < (int32_t)this->f0x534_32);
    }
    v15 = *(v256_t *)&g_14615c000;
    v16 = *(v256_t *)&g_146161720;
    this->f0x534_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1200) = v15;
    *(v256_u *)(((char *)((void *)this)) + 1232) = v16;
    this->f0x4f0_16 = 32;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v11)))));
}

uint64_t class_1462b0590::vf8()
{
    uint32_t v1;
    void *v2, *v8, *v11, *v12, *v13, *v15;
    uint32_t v3;
    uint64_t v4, v5, v10;
    struct s_1426ab030_32 *v6;
    uint16_t v7, v9;
    int64_t v14;
    v256_t v16, v17;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x28c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = (uint32_t)v1;
        do {
            v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 588;
            v6 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8)));
            if (v6 != NULL) {
                if ((v6->f0x20_8 & 2) == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6)   != 0) {
                        v7 = *(uint16_u *)v5;
                        v8 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v7 << 4) + 8);
                        if (v8 == NULL) {
                            v9 = v7;
                        } else {
                            VCALL(v8, 0)(v8, 1);
                            v9 = *(uint16_u *)v5;
                        }
                        v4 = (int64_t)(int32_t)this->f0x28c_32 - 1;
                        if ((int32_t)v4 > (int32_t)v3) {
                            v10 = (int32_t)v3;
                            do {
                                v11 = ((char *)((void *)this)) + (v10 << 1);
                                v10 = v10 + 1;
                                *(uint16_u *)(((char *)(v11)) + 588) = *(uint16_u *)(((char *)(v11)) + 590);
                            } while (v4 != v10);
                        }
                        this->f0x28c_32 = v4;
                        *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 522) = this->f0x208_16;
                        this->f0x208_16 = v9;
                        continue;
                    }
                    v4 = this->f0x28c_32;
                }
            }
            v3 = v3 + 1;
        } while ((int32_t)v3 < (int32_t)v4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v12 = ((char *)((void *)this)) + 1336;
    sub_140004b40(((struct s_140004b40_0 *)(v12)));
    if ((int32_t)this->f0x534_32 >= 1) {
        v13 = ((char *)((void *)this)) + 688;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(((char *)(v13)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v14 << 1) + 1268) << 4) + 8);
            if (v15 == NULL) goto continue_b19;
            if (this->vt->vf1(this, v15, 1)   != (uint64_t)v15) {
                VCALL(v15, 0)(v15, 1);
            }
        continue_b19:
            v14 = v14 + 1;
        } while (v14 < (int32_t)this->f0x534_32);
    }
    v16 = *(v256_t *)&g_14615c000;
    v17 = *(v256_t *)&g_146161720;
    this->f0x534_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1200) = v16;
    *(v256_u *)(((char *)((void *)this)) + 1232) = v17;
    this->f0x4f0_16 = 32;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v12)))));
}

uint64_t class_1462b0540::vf9(struct s_1401b3190_35 *a2)
{
    return ((struct class_1462b0590 *)((struct class_1462b0590 *)this))->vf1(a2, 0);
}

uint64_t class_1462b0590::vf1(struct s_1401b3190_35 *a2, uint8_t a3)
{
    struct s_1426ab1f0_32 *v1;
    uint32_t v2, v3;
    struct s_1426ab1f0_33 *v4;
    uint16_t v5;
    void *v6, *v9, *v10, *v11;
    uint64_t v7, v8;

    if (*(uint8_t *)&g_14ab7f998 != 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v1 = (struct s_1426ab1f0_32 *)((struct class_1462b05e0 *)((struct class_1462b05e0 *)this))->vf1(a2, a3);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        if (v1 != NULL) {
            v2 = this->f0x298_32;
            if (v2 == 0) {
                return (uint64_t)v1;
            }
            v3 = v1->f0x10_32;
            v4 = ((struct s_1426ab1f0_33 *)(*(ptr_u *)(this->f0x290_64 + ((uint64_t)(v3 % v2) << 3))));
            for (; v4 != NULL; v4 = ((struct s_1426ab1f0_33 *)(v4->f0x18_64))) {
                if (v3 != v4->f0x0_32) continue;
                v5 = v4->f0x10_16;
                if (v5 == 0) break;
                v6 = (void *)v4->f0x8_64;
                v7 = (uint32_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(((char *)(v6)) + v8);
                    if (v9 != NULL) {
                        VCALL(v9, 0)(v9, v1);
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
                break;
            }
        }
    } else {
        v10 = ((char *)((void *)this)) + 1336;
        sub_140004b40(((struct s_140004b40_0 *)(v10)));
        v11 = ((char *)((void *)this)) + 680;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v1 = (struct s_1426ab1f0_32 *)((struct class_1462b05e0 *)((struct class_1462b05e0 *)v11))->vf1(a2, a3);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        sub_144d9dab0(((struct s_140004b40_0 *)(v10)));
    }
    return (uint64_t)v1;
}

void *class_1462b05e0::vf1(struct s_1401b3190_35 *a2, uint8_t a3)
{
    int32_t v1, v4, v6, v17, v40, v52, v53;
    void *v2, *v5, *v8, *v15, *v19, *v24, *v27, *v28, *v34, *v37, *v46, *v50;
    int64_t v3, v38;
    uint32_t v7, v9, v20, v29, v39;
    uint64_t v10, v11, v14, v16, v18, v21, v22, v26, v30, v31, v36, v42, v44, v48, v49;
    struct s_1426ab300_32 *v12;
    uint16_t v13, v23, v25, v33, v35, v45, v47, v51;
    struct s_1426ab300_33 *v32;
    struct s_1426ab300_34 *v41;
    bool v43;

    if ((a2->f0x20_8 & 8) == 0) {
        v1 = this->f0x28c_32;
        if (v1 >= 1) {
            v2 = ((char *)((void *)this)) + 8;
            v3 = 0;
            v4 = v1;
            do {
                v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 588) << 4) + 8);
                if (v5 == NULL) goto continue_b6;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5)   != 0) {
                    return v5;
                }
                v4 = this->f0x28c_32;
            continue_b6:
                v3 = v3 + 1;
            } while (v3 < v4);
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2)   != 0) {
        v6 = this->f0x28c_32;
        if (v6 >= 1) {
            v7 = a2->f0x10_32;
            v8 = ((char *)((void *)this)) + 8;
            v9 = 0;
            v10 = (uint32_t)v6;
            do {
                v11 = (uint64_t)this + ((uint64_t)v9 << 1) + 588;
                v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v8)) + ((uint32_t)*(uint16_u *)v11 << 4) + 8)));
                if (v12 == NULL || v12->f0x10_32 != v7) {
                    v9 = v9 + 1;
                } else {
                    VCALL(v12, 0)(v12, 1);
                    v13 = *(uint16_u *)v11;
                    v10 = (int64_t)(int32_t)this->f0x28c_32 - 1;
                    if ((int32_t)v10 > (int32_t)v9) {
                        v14 = (int32_t)v9;
                        do {
                            v15 = ((char *)((void *)this)) + (v14 << 1);
                            v14 = v14 + 1;
                            *(uint16_u *)(((char *)(v15)) + 588) = *(uint16_u *)(((char *)(v15)) + 590);
                        } while (v10 != v14);
                    }
                    this->f0x28c_32 = v10;
                    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v13 << 1) + 522) = this->f0x208_16;
                    this->f0x208_16 = v13;
                }
            } while ((int32_t)v9 < (int32_t)v10);
        }
    }
    v16 = VCALL(a2, 10)(a2);
    v17 = this->f0x28c_32;
    if ((uint8_t)v16 == 0) {
        v18 = (uint32_t)v17;
    } else {
        if (v17 < 1) goto L_b65;
        v19 = ((char *)((void *)this)) + 8;
        v20 = 0;
        v18 = (uint32_t)v17;
        do {
            v21 = (uint64_t)this + ((uint64_t)v20 << 1) + 588;
            v22 = *(uint64_u *)(((char *)(v19)) + ((uint32_t)*(uint16_u *)v21 << 4) + 8);
            if (v22 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 11))(a2, v22)   != 0) {
                    v23 = *(uint16_u *)v21;
                    v24 = *(ptr_u *)(((char *)(v19)) + ((uint32_t)v23 << 4) + 8);
                    if (v24 == NULL) {
                        v25 = v23;
                    } else {
                        VCALL(v24, 0)(v24, 1);
                        v25 = *(uint16_u *)v21;
                    }
                    v18 = (int64_t)(int32_t)this->f0x28c_32 - 1;
                    if ((int32_t)v18 > (int32_t)v20) {
                        v26 = (int32_t)v20;
                        do {
                            v27 = ((char *)((void *)this)) + (v26 << 1);
                            v26 = v26 + 1;
                            *(uint16_u *)(((char *)(v27)) + 588) = *(uint16_u *)(((char *)(v27)) + 590);
                        } while (v18 != v26);
                    }
                    this->f0x28c_32 = v18;
                    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v25 << 1) + 522) = this->f0x208_16;
                    this->f0x208_16 = v25;
                    continue;
                }
                v18 = this->f0x28c_32;
            }
            v20 = v20 + 1;
        } while ((int32_t)v20 < (int32_t)v18);
    }
    if ((uint32_t)v18 == 32) {
        v28 = ((char *)((void *)this)) + 8;
        v29 = 0;
        v30 = 32;
        do {
            v31 = (uint64_t)this + ((uint64_t)v29 << 1) + 588;
            v32 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v28)) + ((uint32_t)*(uint16_u *)v31 << 4) + 8)));
            if (v32 != NULL && (v32->f0x20_8 & 2) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 8))(v32)   != 0) {
                    v33 = *(uint16_u *)v31;
                    v34 = *(ptr_u *)(((char *)(v28)) + ((uint32_t)v33 << 4) + 8);
                    if (v34 == NULL) {
                        v35 = v33;
                    } else {
                        VCALL(v34, 0)(v34, 1);
                        v35 = *(uint16_u *)v31;
                    }
                    v30 = (int64_t)(int32_t)this->f0x28c_32 - 1;
                    if ((int32_t)v30 > (int32_t)v29) {
                        v36 = (int32_t)v29;
                        do {
                            v37 = ((char *)((void *)this)) + (v36 << 1);
                            v36 = v36 + 1;
                            *(uint16_u *)(((char *)(v37)) + 588) = *(uint16_u *)(((char *)(v37)) + 590);
                        } while (v30 != v36);
                    }
                    this->f0x28c_32 = v30;
                    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v35 << 1) + 522) = this->f0x208_16;
                    this->f0x208_16 = v35;
                    continue;
                }
                v30 = this->f0x28c_32;
            }
            v29 = v29 + 1;
        } while ((int32_t)v29 < (int32_t)v30);
        if ((uint32_t)v30 == 32) {
            v38 = 0;
            v39 = 0xffffffff;
            v40 = 0xffffffff;
            do {
                v41 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v28)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v38 << 1) + 588) << 4) + 8)));
                if (v41 == NULL) goto continue_b53;
                v42 = VCALL(v41, 3)(v41);
                if ((v39 == -1 || (int32_t)v42 <= v40) && (v41->f0x20_8 & 2) == 0) {
                    v43 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf3)(this)   != 0;
                    v39 = v43 ? (uint32_t)v38 : v39;
                    v40 = v43 ? (uint32_t)v42 : (uint32_t)v40;
                }
            continue_b53:
                v38 = v38 + 1;
            } while (v38 < (int32_t)this->f0x28c_32);
            if (v39 == -1) {
                this->vt->vf4(this, a2);
            } else {
                if (v40 >= ((int32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)) {
                    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4)(this, a2)   == 0) goto L_b64;
                }
                v44 = (uint64_t)this + ((uint64_t)v39 << 1) + 588;
                v45 = *(uint16_u *)v44;
                v46 = *(ptr_u *)(((char *)(v28)) + ((uint32_t)v45 << 4) + 8);
                if (v46 == NULL) {
                    v47 = v45;
                } else {
                    VCALL(v46, 0)(v46, 1);
                    v47 = *(uint16_u *)v44;
                }
                v48 = (int64_t)(int32_t)this->f0x28c_32 - 1;
                if ((int32_t)v48 > (int32_t)v39) {
                    v49 = (int32_t)v39;
                    do {
                        v50 = ((char *)((void *)this)) + (v49 << 1);
                        v49 = v49 + 1;
                        *(uint16_u *)(((char *)(v50)) + 588) = *(uint16_u *)(((char *)(v50)) + 590);
                    } while (v48 != v49);
                }
                this->f0x28c_32 = v48;
                *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v47 << 1) + 522) = this->f0x208_16;
                this->f0x208_16 = v47;
            }
        L_b64:
            if (this->f0x28c_32 == 32) {
                return NULL;
            }
        }
    }
L_b65:
    if (a3 == 0) {
        a2 = (struct s_1426ab300_1 *)VCALL(a2, 1)(a2);
        if (a2 == NULL) {
            return NULL;
        }
    }
    v51 = this->f0x208_16;
    if (v51 == 32) {
        v52 = 0xffffffff;
    } else {
        this->f0x208_16 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v51 << 1) + 522);
        v52 = v51;
    }
    sub_141436af0(((struct s_141436af0_0 *)(((char *)((void *)this)) + ((int64_t)v52 << 4) + 8)), ((struct s_140032130_34 *)(a2)));
    v53 = this->f0x28c_32;
    this->f0x28c_32 = v53 + 1;
    *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v53 << 1) + 588) = v52;
    return (void *)a2;
}

uint64_t class_1462095a0::vf2()
{
    int32_t v1, v4;
    void *v2, *v5;
    int64_t v3;
    v256_t v6, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x28c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 588) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x28c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = *(v256_t *)&g_14615c000;
    v7 = *(v256_t *)&g_146161720;
    this->f0x28c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v6;
    *(v256_u *)(((char *)((void *)this)) + 552) = v7;
    this->f0x248_16 = 32;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)))));
}

struct class_1462b05e0 *class_1462b05e0::deleting_dtor(uint32_t a2)
{
    int32_t v1, v4;
    void *v2, *v5, *v9;
    int64_t v3;
    v256_t v6, v7;
    uint64_t v8;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1462b05e0_vtbl *)((void *)&g_1462b05e0));
    v1 = this->f0x28c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 588) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x28c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = *(v256_t *)&g_14615c000;
    v7 = *(v256_t *)&g_146161720;
    this->f0x28c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v6;
    *(v256_u *)(((char *)((void *)this)) + 552) = v7;
    this->f0x248_16 = 32;
    v8 = 512;
    do {
        v9 = ((char *)((void *)this)) + v8;
        v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
        if (v10 != NULL) {
            sub_1452e2b10(v10, *(uint16_u *)(((char *)(v9)) - 8));
        }
        *(uint64_u *)v9 = 0;
        v8 = v8 - 16;
    } while (v8 != 0);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
