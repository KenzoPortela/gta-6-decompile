#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd6680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f50.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/system/system_141c08e10.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd2130.h"
#include "americas/src/sub_story/game/task/ai_142cd6620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void class_14635f9d0::vf19(struct s_142cd6680_1 *a2)
{
    uint32_t v1, v4, v5, v9, v10, v11, v12, v13, v14;
    struct s_141743130_3 *v2, *v23;
    struct s_142cd6680_33 *v3;
    struct s_141743130_1 *v6;
    uint64_t v7, v16, v18, v20, v24;
    struct s_142cd68b0_0 *v8;
    void *v15, *v19, *v21, *v22;
    int32_t v17;
    struct s_142cd6680_34 *v25;
    struct s_142cd6680_35 *v26;
    uint8_t local_58[16];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141743130_3 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_141743130_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    v7 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0xc_32)));
    if (((v7 == 0) | ((v6 == NULL) | (v2 == NULL))) != 0) {
        return;
    }
    sub_142cc3ee0(a2->f0x80_64);
    v8 = ((struct s_140bf32c0_0 *)(*(ptr_u *)(a2->f0x108_64 + 4128)));
    if (v8 == NULL) {
        return;
    }
    *(uint128_t *)local_58 = 0;
    sub_142cd68b0(v8, ((struct s_140003fc0_0 *)(local_58)), this->f0x14_32, v7);
    v9 = *(uint32_u *)&local_58[4];
    v10 = this->f0x1c_8;
    v11 = v9 - v10;
    if (v9 <= v10) {
        v12 = 0;
        v13 = v9;
    } else {
        v14 = v10 < v11 ? v10 : v11;
        if (v14 != 0) {
            v16 = *(uint64_u *)&g_146df5b88;
            v15 = *(ptr_u *)&local_58[8];
            v17 = v9;
            v18 = 0;
            do {
                v19 = ((char *)(v15)) + (v18 << 3);
                v20 = *(uint64_u *)v19;
                v16 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
                v21 = ((char *)(v15)) + ((uint64_t)(f32_to_i32_trunc((float)v17 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v16 & 0x7fff)) + (uint32_t)v18) << 3);
                *(uint64_u *)v19 = *(uint64_u *)v21;
                v18 = v18 + 1;
                *(uint64_u *)v21 = v20;
                v17 = v17 - 1;
            } while (v14 != v18);
            *(uint64_u *)&g_146df5b88 = v16;
        }
        v13 = v11 >= v10 ? v14 : v9;
        v12 = v11 < v10 ? v14 : 0;
    }
    v22 = *(ptr_u *)&local_58[8];
    v23 = this->f0x1d_8 != 0 ? v2 : NULL;
    if (v12 >= v13) {
        if (v22 == NULL) {
            return;
        }
    } else {
        v24 = v12;
        do {
            v25 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v22)) + (v24 << 3))));
            if (v25 == NULL) goto continue_b19;
            if ((uint8_t)sub_14506d5a0(v25->f0x9c_32) == 0) goto continue_b19;
            v26 = (struct s_142cd6680_35 *)sub_140871a00();
            if (v26 != NULL) {
                ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v26))->ctor(v6, this->f0x10_32, v23, 0, 0xffffffff);
                v26->f0xc4_32 = this->f0x18_32;
                sub_140871790(v25->f0x9c_32, v26);
            }
        continue_b19:
            v24 = v24 + 1;
        } while (v13 != (uint32_t)v24);
    }
    sub_144d9c130(((uint64_t)(v22)));
    return;
}

void sub_142cd68b0(struct s_142cd68b0_0 *a1, struct s_142cd68b0_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_142cd68b0_35 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v14, v15, v17, v19, v20, v23, v25, v26, v29, v30, v33, v34;
    uint64_t v3, v9, v10, v12, v16, v18, v21, v27, v28, v31, v36;
    struct s_142cd68b0_36 *v6;
    void *v13, *v22, *v32, *v35;
    struct s_142cd68b0_33 *v24;
    uint64_t local_58;
    uint8_t local_4c[12];

    a2->f0x4_32 = 0;
    if (a3 != 0) {
        if (*(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248) != a3) {
            v1 = (struct s_142cd68b0_35 *)sub_141c08e10(a1->f0x10_32, ((void *)(a1->f0x18_64)), a3);
            if (v1 == NULL) {
                return;
            }
            v2 = v1->f0x4_32;
            if (v2 == 0) {
                return;
            }
            v3 = 0;
            v4 = v2;
            do {
                v5 = *(uint32_u *)(v1->f0x8_64 + (v3 << 2));
                if (v5 == 0x1ffff) goto continue_b35;
                v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) != 0) goto continue_b35;
                if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b35;
                v9 = v6->f0x0_64;
                if (v9 == 0) goto continue_b35;
                v10 = v9 + v7 * v6->f0x8_32;
                if (v10 == a4) goto continue_b35;
                v11 = a2->f0x4_32;
                if (v11 != a2->f0x0_32) {
                    v12 = v11;
                    v13 = (void *)a2->f0x8_64;
                } else {
                    v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                    v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                    v15 = a2->f0x4_32;
                    if (__builtin_expect(!!(v15 != 0), 0)) {
                        memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v15 << 3);
                    }
                    v16 = a2->f0x8_64;
                    if (__builtin_expect(!!(v16 != 0), 0)) {
                        sub_144d9c130(v16);
                    }
                    a2->f0x8_64 = (uint64_t)v13;
                    a2->f0x0_32 = v14;
                    v12 = a2->f0x4_32;
                }
                a2->f0x4_32 = v12 + 1;
                *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
                v4 = v1->f0x4_32;
            continue_b35:
                v3 = v3 + 1;
            } while (v3 < v4);
            return;
        }
    }
    v17 = a1->f0x24_32;
    if (v17 == 0) {
        return;
    }
    *(ptr_u *)&local_4c[4] = a2;
    v18 = 0;
    v19 = a3;
    v20 = v17;
    v21 = 0;
    do {
        v22 = (void *)a1->f0x28_64;
        v23 = *(uint32_u *)(((char *)(v22)) + v18);
        if (v23 == 0x1ffff) goto continue_b17;
        v24 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v25 = v23 & 0x1ffff;
        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
        if ((~v26 & v24->f0x30_32) != 0) goto continue_b17;
        if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) goto continue_b17;
        v27 = v24->f0x0_64;
        if (v27 == 0) goto continue_b17;
        v28 = v27 + v25 * v24->f0x8_32;
        if (v28 == a4) goto continue_b17;
        if (v19 != 0) {
            v29 = *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248);
            sub_1400b1f50(v20, v22, local_4c, ((void *)(v28)));
            v19 = v19;
            a2 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_4c[4]));
            if (v29 != *(uint32_u *)local_4c) goto continue_b17;
        }
        v30 = a2->f0x4_32;
        if (v30 != a2->f0x0_32) {
            v31 = v30;
            v32 = (void *)a2->f0x8_64;
        } else {
            v33 = (v30 < 2 ? 1 : v30 >> 1) + v30;
            v32 = (void *)sub_144d9c140(8, (uint64_t)v33 << 3);
            v34 = a2->f0x4_32;
            if (__builtin_expect(!!(v34 != 0), 0)) {
                v35 = (void *)a2->f0x8_64;
                local_58 = (uint64_t)v32;
                memcpy(v32, v35, (uint64_t)v34 << 3);
                v32 = (void *)local_58;
            }
            v36 = a2->f0x8_64;
            if (__builtin_expect(!!(v36 != 0), 0)) {
                local_58 = (uint64_t)v32;
                sub_144d9c130(v36);
                v32 = (void *)local_58;
            }
            a2->f0x8_64 = (uint64_t)v32;
            a2->f0x0_32 = v33;
            v31 = a2->f0x4_32;
        }
        a2->f0x4_32 = v31 + 1;
        *(uint64_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v31 << 3)) = v28;
        v20 = a1->f0x24_32;
    continue_b17:
        v21 = v21 + 1;
        v18 = v18 + 16;
    } while (v21 < v20);
    return;
}

struct class_14635f920 *sub_142cd6b70(void)
{
    struct class_14635f920 *v1;

    v1 = (struct class_14635f920 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14635f920_vtbl *)((void *)&g_14635f920));
        v1->f0x14_64 = 0;
    }
    return v1;
}

int8_t class_14635f920__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xfadbc31d) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xdf38b9ba) | (a2 == 0xcda8d738);
    }
    return v1;
}

void *class_14635f920__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xfadbc31d;
    return a2;
}

struct class_14659e650 *class_14635f920__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469fa6f0));
}

void class_14635f920::vf19(struct s_142cd6be0_1 *a2)
{
    uint32_t v1, v4, v5, v9, v11, v17, v18;
    struct s_141743130_3 *v2, *v14;
    struct s_142cd6be0_33 *v3;
    struct s_141743130_1 *v6;
    void *v7, *v13;
    struct s_142cd68b0_0 *v8;
    int32_t v10, v15, v16;
    uint8_t v12;
    uint64_t v19;
    struct s_142cd6be0_34 *v20;
    struct s_142cd6be0_35 *v21;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141743130_3 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_141743130_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    v7 = (void *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0xc_32);
    if (((v7 == NULL) | ((v6 == NULL) | (v2 == NULL))) != 0) {
        return;
    }
    sub_142cc3ee0(a2->f0x80_64);
    v8 = ((struct s_140bf32c0_0 *)(*(ptr_u *)(a2->f0x108_64 + 4128)));
    if (v8 == NULL) {
        return;
    }
    v9 = this->f0x14_32;
    *(uint128_t *)local_58 = 0;
    local_78 = *(uint128_t *)(((char *)(v7)) + 112);
    sub_144dc3790(&local_78, local_68);
    sub_142cd6dc0(v8, ((struct s_140003fc0_0 *)(local_58)), local_68, v9, ((uint64_t)(v7)));
    v10 = this->f0x1c_32;
    v11 = *(uint32_u *)&local_58[4];
    v12 = this->f0x20_8;
    v13 = *(ptr_u *)&local_58[8];
    v14 = this->f0x21_8 != 0 ? v2 : NULL;
    v15 = ((v10 >> 31) & v11) + v10;
    v16 = ~(v15 >> 31) & v15;
    v17 = (uint32_t)v16 + (uint64_t)v12;
    v18 = v12 == 0 ? v11 : (v17 >= v11 ? v11 : v17);
    if (v16 >= (int32_t)v18) {
        if (v13 == NULL) {
            return;
        }
    } else {
        v19 = (uint32_t)v16;
        do {
            v20 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v13)) + (v19 << 3))));
            if (v20 == NULL) goto continue_b13;
            if ((uint8_t)sub_14506d5a0(v20->f0x9c_32) == 0) goto continue_b13;
            v21 = (struct s_142cd6be0_35 *)sub_140871a00();
            if (v21 != NULL) {
                ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v21))->ctor(v6, this->f0x10_32, v14, 0, 0xffffffff);
                v21->f0xc4_32 = this->f0x18_32;
                sub_140871790(v20->f0x9c_32, v21);
            }
        continue_b13:
            v19 = v19 + 1;
        } while (v18 != v19);
    }
    sub_144d9c130(((uint64_t)(v13)));
    return;
}

void sub_142cd6dc0(struct s_142cd68b0_0 *a1, struct s_142cd6dc0_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    int64_t v2;

    sub_142cd68b0(a1, a2, a4, a5);
    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    sub_142cd2540(v1, ((char *)(v1)) + (v2 << 3), v2, a3); return;
}

struct class_14635f870 *sub_142cd6e00(void)
{
    struct class_14635f870 *v1;

    v1 = (struct class_14635f870 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14635f870_vtbl *)((void *)&g_14635f870));
        v1->f0x14_64 = 0;
    }
    return v1;
}

int8_t class_14635f870__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x77e82f56) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xdf38b9ba) | (a2 == 0xcda8d738);
    }
    return v1;
}

void *class_14635f870__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x77e82f56;
    return a2;
}

struct class_14659e650 *class_14635f870__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469fa528));
}

void class_14635f870::vf19(struct s_142cd6e70_1 *a2)
{
    uint32_t v1, v4, v5, v9, v10;
    struct s_141743130_3 *v2;
    struct s_142cd6e70_33 *v3;
    struct s_141743130_1 *v6;
    void *v7;
    struct s_142cd68b0_0 *v8;
    struct s_142cd6e70_34 *v11;
    uint8_t v12;
    struct s_142cd6e70_35 *v13;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141743130_3 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_141743130_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    v7 = (void *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0xc_32);
    if (__builtin_expect(!!(((v7 == NULL) | ((v6 == NULL) | (v2 == NULL))) != 0), 0)) {
        return;
    }
    sub_142cc3ee0(a2->f0x80_64);
    v8 = ((struct s_140bf32c0_0 *)(*(ptr_u *)(a2->f0x108_64 + 4128)));
    if (v8 == NULL) {
        return;
    }
    v9 = this->f0x14_32;
    v10 = this->f0x1c_32;
    local_68 = *(uint128_t *)(((char *)(v7)) + 112);
    sub_144dc3790(&local_68, local_58);
    v11 = (struct s_142cd6e70_34 *)sub_142cd7000(v8, local_58, v9, v7, v10);
    if (v11 != NULL) {
        if ((uint8_t)sub_14506d5a0(v11->f0x9c_32) != 0) {
            v12 = this->f0x20_8;
            v13 = (struct s_142cd6e70_35 *)sub_140871a00();
            if (v13 != NULL) {
                ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v13))->ctor(v6, this->f0x10_32, ((struct s_1400016d0_33 *)(v12 != 0 ? (uint64_t)v2 : 0)), 0, 0xffffffff);
                v13->f0xc4_32 = this->f0x18_32;
                sub_140871790(v11->f0x9c_32, v13); return;
            }
        }
    }
    return;
}

void *sub_142cd7000(struct s_142cd68b0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a2;
    return (void *)sub_142cd7030(a1, &local_18, a3, a4, v1);
}

uint64_t sub_142cd7030(struct s_142cd68b0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2, v4;
    void *v3;
    uint64_t v5;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = a5;
    *(uint128_t *)local_28 = 0;
    local_38 = *(uint128_t *)a2;
    sub_142cd6dc0(a1, ((struct s_140003fc0_0 *)(local_28)), &local_38, a3, ((uint64_t)(a4)));
    v2 = *(uint32_u *)&local_28[4];
    v3 = *(ptr_u *)&local_28[8];
    v4 = ((v1 >> 31) & v2) + v1;
    if (v4 >= v2) {
        if (v3 == NULL) {
            return 0;
        }
        v5 = 0;
    } else {
        v5 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v4 << 3));
    }
    sub_144d9c130(((uint64_t)(v3)));
    return v5;
}
