#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426ac1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401b3190.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/script/script_140aebe50.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/scene/scene_141331fb0.h"
#include "americas/src/sub_story/game/scene/scene_141332230.h"
#include "americas/src/sub_story/game/peds/peds_1414367b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/stats/stats_145eb9190.h"

struct class_1462b0840 *class_1462b0840::deleting_dtor(uint32_t a2)
{
    int32_t v1, v4, v20, v23;
    void *v2, *v5, *v11, *v21, *v24, *v30;
    int64_t v3, v22;
    v256_t v6, v7, v8, v9, v25, v26, v27, v28;
    uint64_t v10, v14, v18, v19, v29;
    struct s_1452e2b10_0 *v12;
    uint32_t v13, v15;
    struct s_1426ac1b0_32 *v16, *v17;
    struct s_1452e2b10_0 *v31;

    this->vt = ((struct class_1462b0840_vtbl *)((void *)&g_1462b0840));
    this->f0x528_64 = (uint64_t)&g_1462b0890;
    v1 = this->f0xa34_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 1328;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 2484) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0xa34_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = *(v256_t *)&g_14615c000;
    v7 = *(v256_t *)&g_146161720;
    this->f0xa34_32 = 0;
    v8 = *(v256_t *)&g_1461617c0;
    *(v256_u *)(((char *)((void *)this)) + 2352) = v6;
    *(v256_u *)(((char *)((void *)this)) + 2384) = v7;
    v9 = *(v256_t *)&g_1461617e0;
    *(v256_u *)(((char *)((void *)this)) + 2416) = v8;
    *(v256_u *)(((char *)((void *)this)) + 2448) = v9;
    this->f0x9b0_16 = 64;
    v10 = 2344;
    do {
        v11 = ((char *)((void *)this)) + v10;
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
        if (v12 != NULL) {
            sub_1452e2b10(v12, *(uint16_u *)(((char *)(v11)) - 8));
        }
        *(uint64_u *)v11 = 0;
        v10 = v10 - 16;
    } while (v10 != 1320);
    v13 = this->f0x518_32;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_1426ac1b0_32 *)(*(ptr_u *)(this->f0x510_64 + (v14 << 3))));
            if (v16 == NULL) goto continue_b17;
            do {
                v17 = (struct s_1426ac1b0_32 *)v16->f0x18_64;
                if (v16->f0x12_16 == 0) goto continue_b15;
                v18 = v16->f0x8_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            continue_b15:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 32);
                v16 = v17;
            } while (v16 != NULL);
            v15 = this->f0x518_32;
        continue_b17:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v19 = this->f0x510_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x510_64 = 0;
    this->f0x520_32 = 0;
    this->f0x518_32 = 0;
    this->vt = ((struct class_1462b0840_vtbl *)((void *)&g_1462b0890));
    v20 = this->f0x50c_32;
    if (v20 >= 1) {
        v21 = ((char *)((void *)this)) + 8;
        v22 = 0;
        v23 = v20;
        do {
            v24 = *(ptr_u *)(((char *)(v21)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v22 << 1) + 1164) << 4) + 8);
            if (v24 != NULL) {
                VCALL(v24, 0)(v24, 1);
                v23 = this->f0x50c_32;
            }
            v22 = v22 + 1;
        } while (v22 < v23);
    }
    v25 = *(v256_t *)&g_14615c000;
    v26 = *(v256_t *)&g_146161720;
    this->f0x50c_32 = 0;
    v27 = *(v256_t *)&g_1461617c0;
    *(v256_u *)(((char *)((void *)this)) + 1032) = v25;
    *(v256_u *)(((char *)((void *)this)) + 1064) = v26;
    v28 = *(v256_t *)&g_1461617e0;
    *(v256_u *)(((char *)((void *)this)) + 1096) = v27;
    *(v256_u *)(((char *)((void *)this)) + 1128) = v28;
    this->f0x488_16 = 64;
    v29 = 1024;
    do {
        v30 = ((char *)((void *)this)) + v29;
        v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)v30));
        if (v31 != NULL) {
            sub_1452e2b10(v31, *(uint16_u *)(((char *)(v30)) - 8));
        }
        *(uint64_u *)v30 = 0;
        v29 = v29 - 16;
    } while (v29 != 0);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t class_1462b0840::vf2()
{
    void *v1;

    sub_145eb9190(this);
    v1 = ((char *)((void *)this)) + 2616;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_145eb9190(((struct class_1462b0840 *)(((char *)((void *)this)) + 1320)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

uint64_t class_1462b0840::vf5(float a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1426ac460_32 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x50c_32;
    if (v1 < 1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)))));
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    do {
        v4 = ((struct s_140257190_3 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 1164) << 4) + 8)));
        if (v4 != NULL) {
            v4->f0x14_f32 = a2 + v4->f0x14_f32;
            v4->f0x18_f32 = a2;
        }
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)))));
}

uint64_t class_1462b0840::vf6(struct s_1401b3190_35 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = ((uint64_t)(((struct class_1462b0890 *)((struct class_1462b0890 *)this))->vf1(a2, a4)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    *(uint32_u *)a3 = v1 == 0 ? (uint32_t)11 : 1;
    return v1;
}

uint64_t class_1462b0840::vf8()
{
    uint32_t v1;
    void *v2, *v8, *v11, *v12, *v13, *v15;
    uint32_t v3;
    uint64_t v4, v5, v10;
    struct s_1426ac540_32 *v6;
    uint16_t v7, v9;
    int64_t v14;
    v256_t v16, v17, v18, v19;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x50c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = (uint32_t)v1;
        do {
            v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 1164;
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
                        v4 = (int64_t)(int32_t)this->f0x50c_32 - 1;
                        if ((int32_t)v4 > (int32_t)v3) {
                            v10 = (int32_t)v3;
                            do {
                                v11 = ((char *)((void *)this)) + (v10 << 1);
                                v10 = v10 + 1;
                                *(uint16_u *)(((char *)(v11)) + 1164) = *(uint16_u *)(((char *)(v11)) + 1166);
                            } while (v4 != v10);
                        }
                        this->f0x50c_32 = v4;
                        *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 1034) = this->f0x408_16;
                        this->f0x408_16 = v9;
                        continue;
                    }
                    v4 = this->f0x50c_32;
                }
            }
            v3 = v3 + 1;
        } while ((int32_t)v3 < (int32_t)v4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v12 = ((char *)((void *)this)) + 2616;
    sub_140004b40(((struct s_140004b40_0 *)(v12)));
    if ((int32_t)this->f0xa34_32 >= 1) {
        v13 = ((char *)((void *)this)) + 1328;
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)(((char *)(v13)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v14 << 1) + 2484) << 4) + 8);
            if (v15 != NULL) {
                if (__builtin_expect(!!(this->vt->vf1(this, v15, 1)   != (uint64_t)v15), 0)) {
                    VCALL(v15, 0)(v15, 1);
                }
            }
            v14 = v14 + 1;
            if (v14 >= (int32_t)this->f0xa34_32) break;
        }
    }
    v16 = *(v256_t *)&g_14615c000;
    v17 = *(v256_t *)&g_146161720;
    this->f0xa34_32 = 0;
    v18 = *(v256_t *)&g_1461617c0;
    *(v256_u *)(((char *)((void *)this)) + 2352) = v16;
    *(v256_u *)(((char *)((void *)this)) + 2384) = v17;
    v19 = *(v256_t *)&g_1461617e0;
    *(v256_u *)(((char *)((void *)this)) + 2416) = v18;
    *(v256_u *)(((char *)((void *)this)) + 2448) = v19;
    this->f0x9b0_16 = 64;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v12)))));
}

void class_1462b0890::sub_1426ac710(int32_t a2)
{
    uint64_t v1, v5, v6;
    uint16_t v2, v4;
    void *v3, *v7;

    v1 = (uint64_t)this + ((uint64_t)(uint32_t)a2 << 1) + 1164;
    v2 = *(uint16_u *)v1;
    v3 = *(ptr_u *)(((char *)((void *)this)) + ((uint32_t)v2 << 4) + 16);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        VCALL(v3, 0)(v3, 1);
        v4 = *(uint16_u *)v1;
    }
    v5 = (int64_t)(int32_t)this->f0x50c_32 - 1;
    if ((int32_t)v5 > a2) {
        v6 = a2;
        do {
            v7 = ((char *)((void *)this)) + (v6 << 1);
            v6 = v6 + 1;
            *(uint16_u *)(((char *)(v7)) + 1164) = *(uint16_u *)(((char *)(v7)) + 1166);
        } while (v5 != v6);
    }
    this->f0x50c_32 = v5;
    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 1) + 1034) = this->f0x408_16;
    this->f0x408_16 = v4;
    return;
}

void class_1462b0890::sub_1426ac7a0(void *a2)
{
    uint32_t v1;
    void *v2, *v8, *v11;
    uint32_t v3;
    uint64_t v4, v5, v6, v10;
    uint16_t v7, v9;

    v1 = this->f0x50c_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 1164;
        v6 = *(uint64_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8);
        if (v6 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 11))(a2, v6)   != 0) {
                v7 = *(uint16_u *)v5;
                v8 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v7 << 4) + 8);
                if (v8 == NULL) {
                    v9 = v7;
                } else {
                    VCALL(v8, 0)(v8, 1);
                    v9 = *(uint16_u *)v5;
                }
                v4 = (int64_t)(int32_t)this->f0x50c_32 - 1;
                if ((int32_t)v4 > (int32_t)v3) {
                    v10 = (int32_t)v3;
                    do {
                        v11 = ((char *)((void *)this)) + (v10 << 1);
                        v10 = v10 + 1;
                        *(uint16_u *)(((char *)(v11)) + 1164) = *(uint16_u *)(((char *)(v11)) + 1166);
                    } while (v4 != v10);
                }
                this->f0x50c_32 = v4;
                *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 1034) = this->f0x408_16;
                this->f0x408_16 = v9;
                continue;
            }
            v4 = this->f0x50c_32;
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < (int32_t)v4);
    return;
}

void class_1462b0890::sub_1426ac890()
{
    uint32_t v1;
    void *v2, *v8, *v11;
    uint32_t v3;
    uint64_t v4, v5, v10;
    struct s_1426ac890_32 *v6;
    uint16_t v7, v9;

    v1 = this->f0x50c_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 1164;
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
                    v4 = (int64_t)(int32_t)this->f0x50c_32 - 1;
                    if ((int32_t)v4 > (int32_t)v3) {
                        v10 = (int32_t)v3;
                        do {
                            v11 = ((char *)((void *)this)) + (v10 << 1);
                            v10 = v10 + 1;
                            *(uint16_u *)(((char *)(v11)) + 1164) = *(uint16_u *)(((char *)(v11)) + 1166);
                        } while (v4 != v10);
                    }
                    this->f0x50c_32 = v4;
                    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 1034) = this->f0x408_16;
                    this->f0x408_16 = v9;
                    continue;
                }
                v4 = this->f0x50c_32;
            }
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < (int32_t)v4);
    return;
}

struct class_1462b0890 *class_1462b0890::deleting_dtor(uint32_t a2)
{
    int32_t v1, v4;
    void *v2, *v5, *v11;
    int64_t v3;
    v256_t v6, v7, v8, v9;
    uint64_t v10;
    struct s_1452e2b10_0 *v12;

    this->vt = ((struct class_1462b0890_vtbl *)((void *)&g_1462b0890));
    v1 = this->f0x50c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 1164) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x50c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = *(v256_t *)&g_14615c000;
    v7 = *(v256_t *)&g_146161720;
    this->f0x50c_32 = 0;
    v8 = *(v256_t *)&g_1461617c0;
    *(v256_u *)(((char *)((void *)this)) + 1032) = v6;
    *(v256_u *)(((char *)((void *)this)) + 1064) = v7;
    v9 = *(v256_t *)&g_1461617e0;
    *(v256_u *)(((char *)((void *)this)) + 1096) = v8;
    *(v256_u *)(((char *)((void *)this)) + 1128) = v9;
    this->f0x488_16 = 64;
    v10 = 1024;
    do {
        v11 = ((char *)((void *)this)) + v10;
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
        if (v12 != NULL) {
            sub_1452e2b10(v12, *(uint16_u *)(((char *)(v11)) - 8));
        }
        *(uint64_u *)v11 = 0;
        v10 = v10 - 16;
    } while (v10 != 0);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
