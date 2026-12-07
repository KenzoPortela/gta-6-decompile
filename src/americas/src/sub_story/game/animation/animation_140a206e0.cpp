#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14025cec0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_140a20530.h"
#include "americas/src/sub_story/game/animation/animation_140a213a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_140d39250.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/animation/animation_141745bf0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/animation/animation_1418d9e50.h"
#include "americas/src/sub_story/game/animation/animation_1418d9ea0.h"
#include "americas/src/sub_story/game/animation/animation_142703ca0.h"
#include "americas/src/sub_story/game/animation/animation_142bed770.h"
#include "americas/src/sub_story/game/animation/animation_142bedf70.h"
#include "americas/src/sub_story/game/animation/animation_142bf1080.h"
#include "americas/src/sub_story/game/animation/animation_142bf1190.h"
#include "americas/src/sub_story/game/animation/animation_143707580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_140a206e0(struct class_14633e6b0 *a1)
{
    uint32_t v1, v3, v4, v7;
    struct s_140a206e0_32 *v2;
    void *v5;
    uint64_t v6;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = a1->f0x90_32;
    if (v1 == 0x1ffff) {
        sub_140a208b0(a1, 1); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_140a208b0(a1, 1); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_140a208b0(a1, 1); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        sub_140a208b0(a1, 1); return;
    }
    v6 = v3 * v2->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_140a207e0(a1) == 0), 1)) {
        return;
    }
    v7 = *(uint32_u *)(a1->f0x48_64 + 164);
    if (v7 != 0) {
        local_68 = 0;
        sub_1400ff690(((struct s_1400ff690_0 *)(local_58)), ((struct s_1400016d0_33 *)(((char *)(v5)) + v6)), v7, &local_68);
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) == 0) {
            return;
        }
        sub_140a20ff0(((struct s_140c86290_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct s_1401013c0_1 *)(local_58)), a1->f0x40_64);
    }
    a1->f0xfc_64 = 3;
    sub_140a20a70(a1, 3, 0xffffffff, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    sub_140a208b0(a1, 3);
    return;
}

int32_t sub_140a207e0(struct class_14633e6b0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v8;
    struct s_140a207e0_32 *v2;
    void *v5, *v6;
    struct s_140a207e0_33 *v7;
    struct s_141745bf0_0 *v9;

    v1 = a1->f0x90_32;
    if (v1 == 0x1ffff) {
    L_b6:
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    if (a1->f0xee_8 != 0) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_140a207e0_33 *)sub_144e258f0(((struct s_1400016d0_33 *)(v6)));
    if (v7 == NULL) {
        return 0;
    }
    if (v7->f0x10_32 == 0) {
        return 0;
    }
    v8 = (rdi & 0xffffffffffffff00) | 1;
    if (a1->f0xf2_8 != 1) {
        return v8;
    }
    v9 = (struct s_141745bf0_0 *)sub_140d23460(*(uint32_u *)(((char *)(v6)) + 156));
    if (v9 == NULL) {
        if (1.0f > a1->f0x10_f32) goto L_b6;
    } else if ((uint8_t)sub_141745bf0(v9) != 0) goto L_b6;
    a1->f0xf2_8 = 0;
    return v8;
}

void sub_140a208b0(struct class_14633e6b0 *a1, uint32_t a2)
{
    struct class_1462b03e0 *v1;
    uint32_t v2, v5, v6, v8;
    uint64_t v3;
    struct s_140a208b0_32 *v4;
    void *v7;
    uint32_t local_fc;
    uint8_t local_f8[208];

    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), a2);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v2 = a1->f0x90_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = ((char *)((void *)a1)) + 180;
    sub_142bf1190(a1->f0x8_32, &local_fc);
    v8 = a1->f0xa0_32;
    ((struct class_1462449f0 *)((struct class_1462449f0 *)local_f8))->ctor(*(uint32_u *)a1->f0x40_64, f32_to_i64_trunc(a1->f0xb8_f32), v8, local_fc, ((uint64_t)(v7)), v3);
    v1->vt->vf1(v1, local_f8, 0, v8);
    ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
    return;
}

void sub_140a20990(struct class_14633e6b0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140a20990_33 *v2;
    void *v5;
    struct s_140a20990_34 *v6;

    a1->f0x9c_8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140065eb0(*(uint32_u *)(a1->f0x40_64 + 100)) != 0), 0)) {
        v1 = a1->f0x90_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    v5 = (void *)v2->f0x0_64;
                    if (v5 != NULL) {
                        v6 = (struct s_140a20990_34 *)sub_144e29d60(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                        if (v6 != NULL) {
                            v6->f0x78_8 = v6->f0x78_8 & 0xf7;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140a20a40(a1) != 0), 0)) {
        sub_142bedc70(((struct s_1401af5d0_0 *)(a1)), 1); return;
    }
    return;
}

int32_t sub_140a20a40(struct class_14633e6b0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x48_64 + 100) == 1), 0)) {
        if ((*(uint8_t *)(a1->f0x40_64 + 100) & 0x40) == 0 && a1->f0xf4_8 == 0) {
            return sub_142bef540(a1, 1);
        }
    }
    return 0;
}

void sub_140a20a70(struct class_14633e6b0 *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    uint8_t v1, v17;
    uint32_t v2, v4, v5, v7, v10, v15, v16, v20, v28;
    struct s_140a20a70_32 *v3;
    void *v6, *v14, *v18, *v24, *v29;
    struct s_140a20a70_33 *v8, *v21;
    struct s_140a20a70_34 *v9;
    uint64_t v11, v13, v19, v22, v23, v30;
    struct s_140a20a70_35 *v12;
    struct s_140a20a70_36 *v25;
    struct s_140a20a70_37 *v26;
    struct s_140a20a70_38 *v27;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0xef_8;
    if (v1 == 1) {
        a1->f0xef_8 = 0;
    }
    a1->f0xf8_32 = a2;
    v2 = a1->f0x90_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    local_5c = 0xffffffff;
                    local_58 = a2;
                    if ((int32_t)a3 < 0) {
                        v7 = 0xffffffff;
                    } else {
                        v8 = (struct s_140a20a70_33 *)a1->f0x40_64;
                        if (v8->f0x70_16 <= (uint32_t)a3) {
                            v7 = 0xffffffff;
                        } else {
                            v7 = *(uint32_u *)(v8->f0x68_64 + ((uint64_t)(uint32_t)a3 << 7) + 108);
                            local_5c = v7;
                        }
                    }
                    v9 = (struct s_140a20a70_34 *)a1->f0x48_64;
                    local_54 = a3;
                    local_50 = (uint64_t)a1;
                    v10 = v9->f0x14_32;
                    if (v10 != 0) {
                        v11 = v4 * v3->f0x8_32;
                        v12 = (struct s_140a20a70_35 *)v9->f0x18_64;
                        v13 = (uint64_t)v10 * 96 + (uint64_t)v12;
                        local_48 = v13;
                        v14 = ((char *)(v6)) + v11;
                        v15 = 0;
                        do {
                            v16 = v12->f0x4_32;
                            if (v16 == 0) goto continue_b14;
                            v18 = (void *)v12->f0x8_64;
                            v17 = ((v7 & ((uint32_t)1 << ((uint8_t)v15 & 0x1f))) != 0) & (a2 == 2);
                            v19 = ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3);
                            do {
                                sub_142bf06b0(((struct s_1400016d0_33 *)(v14)), v17, a4, v18, v1);
                                v18 = ((char *)(v18)) + 12;
                                v19 = v19 - 12;
                            } while (v19 != 0);
                        continue_b14:
                            v12 = ((struct s_140a20a70_35 *)(((char *)((void *)v12)) + 96));
                            v15 = v15 + 1;
                        } while ((uint64_t)v12 != v13);
                    }
                    a3 = (uint32_t)a3;
                    if (a4 != 0) {
                        if (a2 == 2) {
                            v20 = 0x3f800000;
                        } else {
                            v20 = 0;
                        }
                        a1->f0x100_32 = v20;
                        a1->f0xfc_32 = a1->f0xf8_32;
                    }
                }
            }
        }
    }
    v21 = (struct s_140a20a70_33 *)a1->f0x40_64;
    if (__builtin_expect(!!(v21->f0x70_16 == 0), 0)) {
        return;
    }
    v22 = 0;
    do {
        v23 = v21->f0x68_64 + (v22 << 7);
        v24 = (void *)(v23 + 112);
        v25 = ((struct s_1400095e0_32 *)(*(ptr_u *)v24));
        if (v25 == NULL) goto continue_b31;
        if (v25->f0x4_32 == 0) goto continue_b31;
        v26 = (struct s_140a20a70_37 *)sub_140d39360(*(uint64_u *)(v23 + 64));
        if (v26 == NULL) goto continue_b31;
        v27 = (struct s_140a20a70_38 *)sub_144dd11e0(v26->f0x9c_32);
        if (v27 != NULL) {
            v27->f0x304_32 = v27->f0x304_32 | 0x40100c;
            if (v26->f0x30_8 == 4) {
                sub_145218c30(v26);
                v25 = ((struct s_1400095e0_32 *)(*(ptr_u *)v24));
            }
        }
        v28 = v25->f0x4_32;
        if (v28 == 0) goto continue_b31;
        v29 = (void *)v25->f0x8_64;
        v30 = ((uint64_t)v28 << 2) + ((uint64_t)v28 << 3);
        do {
            sub_142bf06b0(v26, v22 == (uint32_t)a3, a4, v29, v1);
            v29 = ((char *)(v29)) + 12;
            v30 = v30 - 12;
        } while (v30 != 0);
    continue_b31:
        v21 = (struct s_140a20a70_33 *)a1->f0x40_64;
        v22 = v22 + 1;
    } while (v22 < v21->f0x70_16);
    return;
}

void sub_140a20cd0(struct class_14633e6b0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v5, v10;
    void *v2, *v6, *v13;
    struct s_140a20cd0_32 *v3;
    uint64_t v7;
    struct s_140a20cd0_35 *v8;
    float v9, v11;
    struct class_1462b03e0 *v12;
    struct s_140a20cd0_33 *v14;
    int32_t v15;
    struct s_140a20cd0_34 *v16;
    struct s_1418d9ea0_3 *v17;
    uint8_t local_e8[200];

    a1->f0xdc_32 = 0;
    sub_140a20a70(a1, 3, 0xffffffff, (a4 & 0xffffffffffffff00) | 1);
    sub_140a20e70(a1);
    sub_140a211b0(a1);
    v1 = a1->f0x90_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v6 = (void *)v3->f0x0_64;
            v2 = ((char *)(v6)) + v4 * v3->f0x8_32;
            v7 = sub_140065eb0(*(uint32_u *)(a1->f0x40_64 + 100));
            if (v6 != NULL && (uint8_t)v7 != 0) {
                v8 = (struct s_140a20cd0_35 *)sub_144e29d60(*(uint32_u *)(((char *)(v2)) + 156));
                if (v8 != NULL) {
                    v8->f0x78_8 = v8->f0x78_8 | 8;
                }
            }
        }
    }
    v9 = a1->f0xb8_f32;
    v10 = a1->f0xa0_32;
    if (v10 != (uint32_t)f32_to_i64_trunc(v9)) {
        v11 = v9;
    } else {
        v12 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v13 = ((char *)((void *)a1)) + 180;
        ((struct class_146244110 *)((struct class_146244110 *)local_e8))->ctor(*(uint32_u *)a1->f0x40_64, v10, v13, ((uint64_t)(v2)));
        v12->vt->vf1(v12, local_e8, 0, v13);
        ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
        v11 = a1->f0xb8_f32;
    }
    v14 = (struct s_140a20cd0_33 *)a1->f0x40_64;
    v15 = f32_to_i32_trunc(v11);
    if (__builtin_expect(!!(*(uint16_u *)(v14->f0x68_64 + ((uint64_t)(uint32_t)v15 << 7) + 32) > 2047), 0)) {
        v16 = (struct s_140a20cd0_34 *)sub_1418d9e50(v14->f0x18_32);
        if (v16 != NULL) {
            v17 = (struct s_1418d9ea0_3 *)sub_1400bf810(v16->f0x8_64, 0, 0);
            if (v17 != NULL) {
                sub_1418d9ea0(v14, (uint32_t)v15, ((struct s_14004af20_35 *)(v16)), v17);
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140a20ed0(a1) != 0), 0)) {
        sub_142bedc70(((struct s_1401af5d0_0 *)(a1)), 1);
    }
    return;
}

void sub_140a20e70(struct class_14633e6b0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 2452) = *(uint128_u *)&g_149890ef4;
    sub_140a20e90(a1); return;
}

void sub_140a20e90(struct class_14633e6b0 *a1)
{
    uint32_t v1;
    struct s_141397680_0 *v2;

    v1 = a1->f0x990_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_141397680_0 *)sub_1413975d0(v1);
        if (v2 != NULL) {
            sub_1413975b0(v2);
        }
    }
    a1->f0x990_32 = 0;
    return;
}

int8_t sub_140a20ed0(struct class_14633e6b0 *a1)
{
    struct s_140a20ed0_34 *v1;
    uint8_t v2, v5;
    struct s_145113050_2 *v3;
    uint64_t v4;

    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x48_64 + 100) == 1 && (*(uint8_t *)(a1->f0x40_64 + 100) & 0x40) == 0), 0)) {
        v1 = (struct s_140a20ed0_34 *)sub_145112f30(a1->f0x90_32);
        v2 = 1;
        if (v1 != NULL) {
            v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            if (v3 != NULL) {
                v2 = (uint8_t)sub_145113050(v1->f0x1c_32, ((void *)(v1->f0x20_64)), v3);
            }
        }
        v4 = sub_142bef540(a1, v2);
        v5 = (uint8_t)v4 & v2;
    } else {
        v5 = 0;
    }
    return v5;
}

struct class_146244110 *class_146244110::ctor(uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_140a20f30_32 *v3;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0xa8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 176) = 0;
    this->f0x10_32 = 411;
    this->vt = ((struct class_146244110_vtbl *)((void *)&g_146244110));
    this->f0xc0_32 = 0x1ffff;
    this->f0xa0_32 = a2;
    this->f0xa4_32 = a3;
    this->f0xa8_32 = *(uint32_u *)a4;
    this->f0xac_8 = 0;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0xc0_32 = v2;
    return this;
}

void sub_140a20ff0(struct s_140c86290_0 *a1, struct s_140c86290_2 *a2, uint64_t a3)
{
    void *v1, *v3, *v12, *v13, *v14, *v17, *v20;
    struct s_140a20ff0_32 *v2;
    struct s_140a20ff0_33 *v4;
    uint64_t v5, v6, v7, v8, v11, v16;
    bool v9;
    uint32_t v10, v15, v18, v19;
    uint64_t local_40;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_40 = 0;
    v2 = (struct s_140a20ff0_32 *)sub_140c86290(a1, 0x74c3e53, a2, &local_40);
    if (v2 == NULL || local_40 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (void *)sub_140c84880(0x74c3e53);
    if (v3 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140c832e0)(83)   != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149aa4180));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (__builtin_expect(!!(v5 == v8), 0)) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1464eb790 *)((struct class_1464eb790 *)v13))->ctor(v3, ((struct s_1404e9720_34 *)(a2)), a3);
            v14 = ((char *)(v13)) + 328;
            *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
            sub_140c86430(((struct s_1402af490_44 *)(v13)));
            v15 = v2->f0x4_32;
            if (__builtin_expect(!!(v15 != v2->f0x0_32), 0)) {
                v16 = v15;
                v17 = (void *)v2->f0x8_64;
            } else {
                v18 = (v15 > 1 ? v15 >> 1 : 1) + v15;
                if (v18 < 5) {
                    v19 = v15;
                    v17 = ((char *)((void *)v2)) + 16;
                } else {
                    v17 = (void *)sub_144d9c140(8, (uint64_t)v18 << 3);
                    v19 = v2->f0x4_32;
                }
                if (v19 != 0) {
                    memcpy(v17, ((void *)(v2->f0x8_64)), (uint64_t)v19 << 3);
                }
                v20 = (void *)v2->f0x8_64;
                if (((v20 == NULL) | ((uint64_t)v2 + 16 == (uint64_t)v20)) == 0) {
                    sub_144d9c130(((uint64_t)(v20)));
                }
                v2->f0x8_64 = (uint64_t)v17;
                v2->f0x0_32 = v18;
                v16 = v2->f0x4_32;
            }
            v2->f0x4_32 = v16 + 1;
            *(ptr_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 3)) = v13;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_140a211b0(struct class_14633e6b0 *a1)
{
    uint32_t v1, v3, v6, v9, v13, v14, v17, v18, v21, v24, v25;
    struct s_140a211b0_32 *v2;
    struct s_140a211b0_33 *v4;
    void *v5, *v7, *v10, *v19, *v26;
    uint64_t v8, v11, v12, v15, v20, v22;
    struct s_140a211b0_34 *v16;
    struct s_140a211b0_35 *v23;

    sub_140a213a0(a1);
    v1 = a1->f0x90_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if (__builtin_expect(!!((v3 & 0x7fe0000) != (v1 & 0xfffe0000)), 1)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v4 = (struct s_140a211b0_33 *)sub_145112f30(v1);
    if (v4 != NULL) {
        v5 = ((char *)((void *)a1)) + 272;
        if ((uint64_t)v4 + 24 != (uint64_t)v5) {
            a1->f0x114_32 = 0;
            v6 = v4->f0x1c_32;
            if (v6 != 0) {
                v8 = (uint64_t)v6 << 2;
                v7 = (void *)v4->f0x20_64;
                sub_1418d8b20(((struct s_1409cd730_32 *)(v5)), v6);
                memcpy(((void *)(a1->f0x118_64)), v7, v8);
                a1->f0x114_32 = v6;
            }
        }
    }
    v9 = a1->f0x114_32;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)a1->f0x118_64;
    v11 = (uint64_t)v9 << 2;
    v12 = 0;
    v13 = 0;
    for (;;) {
        v14 = *(uint32_u *)(((char *)(v10)) + v12);
        v15 = (uint64_t)v14 & 0x1ffff;
        if (__builtin_expect(!!(v15 != 0x1ffff), 0)) {
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
            if (v16 != NULL) {
                v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                if (((v17 >> 17) & 0x3ff) == v14 >> 22 && (v18 = v16->f0x30_32, (v17 & v18) == v18)) {
                    v19 = (void *)v16->f0x0_64;
                    if (v19 != NULL) {
                        v13 = v13 + (*(uint8_t *)(((char *)(v19)) + (uint32_t)v15 * v16->f0x8_32 + 48) == 3);
                    }
                }
            }
        }
        v12 = v12 + 4;
        if (v11 != v12) continue;
        v20 = 0;
        for (;;) {
            v21 = *(uint32_u *)(((char *)(v10)) + v20);
            v22 = (uint64_t)v21 & 0x1ffff;
            if (__builtin_expect(!!(v22 != 0x1ffff), 0)) {
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                if (v23 != NULL) {
                    v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                    if (((v24 >> 17) & 0x3ff) == v21 >> 22 && (v25 = v23->f0x30_32, (v24 & v25) == v25)) {
                        v26 = (void *)v23->f0x0_64;
                        if (v26 != NULL) {
                            sub_142bf1080(a1, ((struct s_140051d40_34 *)(((char *)(v26)) + (uint32_t)v22 * v23->f0x8_32)), v13);
                        }
                    }
                }
            }
            v20 = v20 + 4;
            if (__builtin_expect(!!(v11 == v20), 1)) {
                return;
            }
        }
    }
}
