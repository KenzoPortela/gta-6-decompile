#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426ae6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1401b3190.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/scene/scene_141331c80.h"
#include "americas/src/sub_story/game/scene/scene_141dd2aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_14540ffc0.h"

struct class_1462b03e0 *class_1462b03e0::deleting_dtor(uint32_t a2)
{
    int32_t v1, v4, v24, v27;
    void *v2, *v5, *v15, *v25, *v28, *v38;
    int64_t v3, v26;
    v256_t v6, v7, v8, v9, v10, v11, v12, v13, v29, v30, v31, v32, v33, v34, v35, v36;
    uint64_t v14, v18, v22, v23, v37;
    struct s_1452e2b10_0 *v16;
    uint32_t v17, v19;
    struct s_1426ae6f0_32 *v20, *v21;
    struct s_1452e2b10_0 *v39;

    this->vt = ((struct class_1462b03e0_vtbl *)((void *)&g_1462b03e0));
    this->f0xa28_64 = (uint64_t)&g_1462b0430;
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
            v20 = ((struct s_1426ae6f0_32 *)(*(ptr_u *)(this->f0xa10_64 + (v18 << 3))));
            if (v20 == NULL) goto continue_b17;
            do {
                v21 = (struct s_1426ae6f0_32 *)v20->f0x18_64;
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
    this->vt = ((struct class_1462b03e0_vtbl *)((void *)&g_1462b0430));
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

uint64_t class_1462b03e0::vf5(float a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1426ae9e0_32 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0xa0c_32;
    if (v1 < 1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)))));
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    do {
        v4 = ((struct s_140257190_3 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 2316) << 4) + 8)));
        if (v4 != NULL) {
            v4->f0x14_f32 = a2 + v4->f0x14_f32;
            v4->f0x18_f32 = a2;
        }
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)))));
}

uint64_t class_1462b03e0::vf6(struct s_1401b3190_35 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = ((uint64_t)(((struct class_1462b0430 *)((struct class_1462b0430 *)this))->vf1(a2, a4)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    *(uint32_u *)a3 = v1 == 0 ? (uint32_t)11 : 1;
    return v1;
}

uint64_t class_1462b03e0::vf8()
{
    uint32_t v1;
    void *v2, *v8, *v11, *v12, *v13, *v15;
    uint32_t v3;
    uint64_t v4, v5, v10;
    struct s_1426aeac0_32 *v6;
    uint16_t v7, v9;
    int64_t v14;
    v256_t v16, v17, v18, v19, v20, v21, v22, v23;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0xa0c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = (uint32_t)v1;
        do {
            v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 2316;
            v6 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8)));
            if (v6 != NULL) {
                if ((v6->f0x20_8 & 2) == 0) {
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6)   != 0), 0)) {
                        v7 = *(uint16_u *)v5;
                        v8 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v7 << 4) + 8);
                        if (v8 == NULL) {
                            v9 = v7;
                        } else {
                            VCALL(v8, 0)(v8, 1);
                            v9 = *(uint16_u *)v5;
                        }
                        v4 = (int64_t)(int32_t)this->f0xa0c_32 - 1;
                        if ((int32_t)v4 > (int32_t)v3) {
                            v10 = (int32_t)v3;
                            do {
                                v11 = ((char *)((void *)this)) + (v10 << 1);
                                v10 = v10 + 1;
                                *(uint16_u *)(((char *)(v11)) + 2316) = *(uint16_u *)(((char *)(v11)) + 2318);
                            } while (v4 != v10);
                        }
                        this->f0xa0c_32 = v4;
                        *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 2058) = this->f0x808_16;
                        this->f0x808_16 = v9;
                        continue;
                    }
                    v4 = this->f0xa0c_32;
                }
            }
            v3 = v3 + 1;
        } while ((int32_t)v3 < (int32_t)v4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v12 = ((char *)((void *)this)) + 5176;
    sub_140004b40(((struct s_140004b40_0 *)(v12)));
    if (__builtin_expect(!!((int32_t)this->f0x1434_32 > 0), 0)) {
        v13 = ((char *)((void *)this)) + 2608;
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)(((char *)(v13)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v14 << 1) + 4916) << 4) + 8);
            if (v15 != NULL) {
                if (__builtin_expect(!!(this->vt->vf1(this, v15, 1)   != (uint64_t)v15), 0)) {
                    VCALL(v15, 0)(v15, 1);
                }
            }
            v14 = v14 + 1;
            if (v14 >= (int32_t)this->f0x1434_32) break;
        }
    }
    v16 = *(v256_t *)&g_14615b500;
    v17 = *(v256_t *)&g_14615b520;
    this->f0x1434_32 = 0;
    this->f0x1230_16 = 0;
    v18 = *(v256_t *)&g_14615e320;
    *(v256_u *)(((char *)((void *)this)) + 4658) = v16;
    *(v256_u *)(((char *)((void *)this)) + 4690) = v17;
    v19 = *(v256_t *)&g_14615e340;
    *(v256_u *)(((char *)((void *)this)) + 4722) = v18;
    v20 = *(v256_t *)&g_146161740;
    *(v256_u *)(((char *)((void *)this)) + 4754) = v19;
    v21 = *(v256_t *)&g_146161760;
    *(v256_u *)(((char *)((void *)this)) + 4786) = v20;
    v22 = *(v256_t *)&g_146161780;
    *(v256_u *)(((char *)((void *)this)) + 4818) = v21;
    v23 = *(v256_t *)&g_1461617a0;
    *(v256_u *)(((char *)((void *)this)) + 4850) = v22;
    *(v256_u *)(((char *)((void *)this)) + 4882) = v23;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v12)))));
}

void class_1462b0430::sub_1426aecd0(int32_t a2)
{
    uint64_t v1, v5, v6;
    uint16_t v2, v4;
    void *v3, *v7;

    v1 = (uint64_t)this + ((uint64_t)(uint32_t)a2 << 1) + 2316;
    v2 = *(uint16_u *)v1;
    v3 = *(ptr_u *)(((char *)((void *)this)) + ((uint32_t)v2 << 4) + 16);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        VCALL(v3, 0)(v3, 1);
        v4 = *(uint16_u *)v1;
    }
    v5 = (int64_t)(int32_t)this->f0xa0c_32 - 1;
    if ((int32_t)v5 > a2) {
        v6 = a2;
        do {
            v7 = ((char *)((void *)this)) + (v6 << 1);
            v6 = v6 + 1;
            *(uint16_u *)(((char *)(v7)) + 2316) = *(uint16_u *)(((char *)(v7)) + 2318);
        } while (v5 != v6);
    }
    this->f0xa0c_32 = v5;
    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 1) + 2058) = this->f0x808_16;
    this->f0x808_16 = v4;
    return;
}

void class_1462b0430::sub_1426aed60(void *a2)
{
    uint32_t v1;
    void *v2, *v8, *v11;
    uint32_t v3;
    uint64_t v4, v5, v6, v10;
    uint16_t v7, v9;

    v1 = this->f0xa0c_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 2316;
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
                v4 = (int64_t)(int32_t)this->f0xa0c_32 - 1;
                if ((int32_t)v4 > (int32_t)v3) {
                    v10 = (int32_t)v3;
                    do {
                        v11 = ((char *)((void *)this)) + (v10 << 1);
                        v10 = v10 + 1;
                        *(uint16_u *)(((char *)(v11)) + 2316) = *(uint16_u *)(((char *)(v11)) + 2318);
                    } while (v4 != v10);
                }
                this->f0xa0c_32 = v4;
                *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 2058) = this->f0x808_16;
                this->f0x808_16 = v9;
                continue;
            }
            v4 = this->f0xa0c_32;
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < (int32_t)v4);
    return;
}

struct class_1462b0430 *class_1462b0430::deleting_dtor(uint32_t a2)
{
    int32_t v1, v4;
    void *v2, *v5, *v15;
    int64_t v3;
    v256_t v6, v7, v8, v9, v10, v11, v12, v13;
    uint64_t v14;
    struct s_1452e2b10_0 *v16;

    this->vt = ((struct class_1462b0430_vtbl *)((void *)&g_1462b0430));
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
