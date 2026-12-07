#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ffff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_140803e20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_1410a4240.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/task/ai_142239c30.h"
#include "americas/src/sub_story/game/control/control_1422db770.h"
#include "americas/src/sub_story/game/peds/peds_143097360.h"
#include "americas/src/sub_story/game/task/ai_1436a5480.h"
#include "americas/src/sub_story/game/task/ai_1436a54f0.h"
#include "americas/src/sub_story/game/task/ai_1436ffd70.h"
#include "americas/src/sub_story/game/camera/camera_14383b2d0.h"
#include "americas/src/sub_story/game/peds/peds_1446ec5b0.h"
#include "americas/src/sub_story/game/peds/peds_1446f3d60.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"

uint64_t class_1464d67f0__vf58(uint64_t a1, void *a2)
{
    return sub_143700a90(a2);
}

void class_1464d67f0__vf59(uint64_t a1, void *a2)
{
    sub_143700a60(*(uint32_u *)(*(uint64_u *)a2 + 156)); return;
}

uint64_t class_1464d67f0__vf61(void)
{
    struct s_143700010_32 *v1;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v1 = (struct s_143700010_32 *)sub_144da6540(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 4248)));
            if (v1 != NULL) {
                *(uint8_t *)(((char *)((void *)v1)) + 1062) = 1;
            }
        }
    }
    return (uint64_t)v1;
}

void class_1464d67f0::vf62(struct s_140001440_32 *a2)
{
    int32_t v1, v12, v18, v19, v20, v22, v24;
    struct s_143700050_32 *v2;
    struct s_143700050_33 *v3;
    void *v4, *v14, *v15;
    struct s_143700050_34 *v5;
    struct s_143700050_35 *v6;
    uint64_t v7, v8, v9, v10, v13, v21, v23, v25;
    bool v11, v26;
    struct class_146216120 *v16;
    struct s_143700050_36 *v17;
    struct s_143700050_37 *v27;
    uint8_t local_68[64];

    if (__builtin_expect(!!(this->f0x78_32 != 1), 0)) {
        this->vt->vf61(this, this->f0x1f0_64); return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_143700050_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143700050_33 *)v2->f0x1098_64;
    if (v3 == NULL) {
        return;
    }
    v4 = ((char *)((void *)v3)) + 320;
    if ((uint8_t)sub_140563400(((struct s_140003c80_0 *)(v4))) == 0) {
        return;
    }
    v5 = (struct s_143700050_34 *)sub_144dd7540(v1);
    if (v5 != NULL && (v5->f0x3a_8 & 4) == 0) {
        v3->f0x426_8 = 0;
        if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v7 = v6->f0x20_64;
            for (;;) {
                if ((uint32_t)v7 == 0x1fffe) break;
                v8 = (uint64_t)(uint32_t)v7 << 2;
                v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
                v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
                v11 = v7 == v10;
                if (__builtin_expect(!!(v7 == v10), 0)) {
                    v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                    v13 = v6->f0x28_64 + v8;
                    *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                    v14 = (void *)v6->f0x0_64;
                    if (v14 == NULL) break;
                    v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
                    if (v6->f0x18_64 != 0) {
                        sub_14004c030(v6, v15);
                    }
                    ((struct class_1466699e0 *)((struct class_1466699e0 *)v15))->ctor(((struct s_140003c80_0 *)(v4)));
                    v16 = (struct class_146216120 *)sub_140871a00();
                    if (__builtin_expect(!!(v16 != NULL), 0)) {
                        sub_145ca3af0(((struct s_1403315c0_1 *)(local_68)));
                        ((struct class_146216120 *)(v16))->ctor(3, ((struct s_1400016d0_33 *)(v15)), 0, 405, ((uint64_t)(local_68)), 0, 0, 0);
                        sub_140871790(a2->f0x9c_32, v16);
                        goto L_b20;
                    }
                    sub_1446f3d60(((struct class_1466699e0 *)(v15)));
                    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v18 = ((uint64_t)v15 - v17->f0x0_64) / v17->f0x8_32;
                    v19 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
                    v20 = v19 < 0xfffe0000 ? v19 + 0x20000 : (v18 & 0x1ffff) | 0x20000;
                    v21 = v17->f0x20_64;
                    v22 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                    v23 = v20 & 0x1ffff;
                    v24 = v20 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v17->f0x28_64 + (v23 << 2)) = ((uint32_t)v21 & 0x1ffff) | v24;
                        v25 = atomic_cas64((uint64_t)&v17->f0x20_64, v21, (v21 & 0xffffffff00000000) + v23 + 0x100000000);
                        v26 = v21 == v25;
                        if (v21 != v25) {
                            v21 = v26 ? v21 : v25;
                        } else {
                            break;
                        }
                    }
                    if (v17->f0x18_64 == 0) goto L_b20;
                    sub_140189080(v17, v15);
                    goto L_b20;
                }
                v7 = v11 ? v7 : v10;
            }
            __trap("bp");
        }
    }
L_b20:
    v27 = (struct s_143700050_37 *)this->f0x1f0_64;
    if (v27 != NULL) {
        sub_1422dc2b0(((struct s_14042d0f0_0 *)(v27->f0xc40_64)), this->f0x7a0_32);
        sub_1422dc2f0(((struct s_14042d0f0_0 *)(*(uint64_u *)(this->f0x1f0_64 + 3136))), this->f0x7a4_32);
    }
    return;
}

uint64_t class_1464d67f0__vf63(uint64_t a1, struct s_143700300_1 *a2)
{
    struct s_143700300_32 *v1;

    v1 = (struct s_143700300_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_143700300_32 *)v1->f0x1098_64;
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 1060) = 1;
        }
    }
    return (uint64_t)v1;
}

uint64_t class_1464d67f0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_143700330_33 *v1;
    struct s_143700330_34 *v2;
    uint32_t v3, v7, v8, v9, v12, v16, v17;
    uint64_t v4, v11, v13;
    struct s_140970080_1 *v5;
    struct s_143700330_35 *v6;
    uint128_t v10, v18, v19, v20;
    struct s_14096b6e0_1 *v14;
    struct s_143700330_36 *v15;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = (struct s_143700330_33 *)this->vt->vf43(this);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143700330_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_143700330_34 *)v1->f0x1098_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143700330_33 *)sub_140563400(((struct s_140003c80_0 *)(((char *)((void *)v2)) + 320)));
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v3 = v2->f0x180_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_140970080_1 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    v9 = v2->f0x1f8_32;
    if (v9 == -1) {
        local_c8 = u128(0x3f80000000000000, 0x0);
        local_88 = 0;
        sub_14383b2d0(v5, &local_88, &local_c8, v2->f0x1e0_32);
        local_a8 = local_c8;
        v10 = local_88;
        local_98 = v10;
        sub_140970570(&local_78, v5, ((struct s_140005a50_0 *)(&local_98)), ((struct s_140006c10_32 *)(&local_a8)));
        v11 = (uint64_t)&local_78;
    } else {
        sub_14096f920(&local_78, v5, v9);
        v11 = (uint64_t)&local_78;
    }
    local_d8 = *(uint128_t *)(v11 + 48);
    v12 = this->f0x58_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        v14 = NULL;
    } else {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v14 = NULL;
        } else {
            v16 = v15->f0x30_32;
            v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
            v14 = (struct s_14096b6e0_1 *)((((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0);
        }
    }
    sub_14096b6e0(((struct s_1400ff690_0 *)(a2)), v14, &local_d8, 1);
    a2->f0xaf_8 = (uint8_t)sub_1437008c0(((struct s_1400016d0_33 *)(*(uint64_u *)a3)));
    sub_144fa06b0(((struct s_1401013c0_1 *)(a2)), ((uint64_t)(&local_78)));
    v1 = ((struct s_143700330_33 *)(*(ptr_u *)a3));
    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_b8, &local_c8);
    v18 = v_fsub32x4(local_c8, local_78);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    this->f0x988_32 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    return (uint64_t)v1;
}

int32_t class_1464d67f0::vf74(void *a2)
{
    struct s_1437005b0_33 *v1;
    float v2;
    struct s_1437005b0_34 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5;
    struct s_1437005b0_35 *v6;
    void *v9, *v10;

    if (this->f0x981_8 != 1) {
        return 1;
    }
    v1 = (struct s_1437005b0_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        v2 = 100.0f;
        return this->f0x988_f32 > v2 ? (uint32_t)16 : 1;
    }
    v3 = (struct s_1437005b0_34 *)v1->f0x1098_64;
    if (v3 == NULL) {
        v2 = 100.0f;
        return this->f0x988_f32 > v2 ? (uint32_t)16 : 1;
    }
    v4 = v3->f0x180_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v2 = 100.0f;
        return this->f0x988_f32 > v2 ? (uint32_t)16 : 1;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        v2 = 100.0f;
        return this->f0x988_f32 > v2 ? (uint32_t)16 : 1;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        v2 = 100.0f;
        return this->f0x988_f32 > v2 ? (uint32_t)16 : 1;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        v2 = 100.0f;
    } else {
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) {
            v2 = 100.0f;
        } else {
            v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
            if (*(uint8_t *)(((char *)(v10)) + 48) != 2) {
                v2 = 100.0f;
            } else {
                v2 = *(float_u *)(g_146172f00 + ((uint64_t)((uint8_t)(*(uint8_t *)(((char *)(v10)) + 250) - 9) < 3) << 2));
            }
        }
    }
    return this->f0x988_f32 > v2 ? (uint32_t)16 : 1;
}

float class_1464d67f0::vf96()
{
    if (__builtin_expect(!!(this->f0x981_8 != 0 || this->f0x982_8 == 1), 1)) {
        return -1.0f;
    }
    return 10.0f;
}

float class_1464d67f0::vf97()
{
    if (__builtin_expect(!!(this->f0x981_8 != 0 || this->f0x982_8 == 1), 1)) {
        return -1.0f;
    }
    return 4.0f;
}

int8_t class_1464d67f0::vf146(struct s_140001440_32 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143700700_32 *v1;
    uint8_t v2, v11;
    struct s_143700700_33 *v3;
    uint32_t v4, v7, v8, v13, v16, v17, v18;
    uint64_t v5;
    struct s_143700700_34 *v6;
    void *v9;
    struct s_144fbd2b0_0 *v10;
    uint128_t v12;
    bool v14;
    struct s_143700700_36 *v15;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = (struct s_143700700_32 *)sub_144da6540(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        v3 = (struct s_143700700_33 *)v1->f0x1098_64;
        if (v3 == NULL) {
            v2 = 0;
        } else if ((uint8_t)sub_140563400(((struct s_140003c80_0 *)(((char *)((void *)v3)) + 320))) == 0) {
            v2 = 0;
        } else {
            v4 = v3->f0x1c8_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v6 == NULL) {
                    v2 = 0;
                } else {
                    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
                        return 0;
                    }
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) != v8) {
                        return 0;
                    }
                    v9 = (void *)v6->f0x0_64;
                    if (v9 == NULL) {
                        return 0;
                    }
                    if (*(uint8_t *)(((char *)(v9)) + v6->f0x8_32 * (uint32_t)v5 + 48) != 2) {
                        v2 = 0;
                    } else {
                        v10 = (struct s_144fbd2b0_0 *)this->f0x1f0_64;
                        v11 = *(uint8_t *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32 + 250) - 5;
                        if (v10 == NULL) {
                            v12 = 0;
                        } else {
                            v12 = *(uint32_u *)(((char *)(sub_144fbd2b0(v10))) + 20);
                        }
                        v13 = v3->f0x180_32;
                        v14 = v11 < 2;
                        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                        v16 = v13 & 0x1ffff;
                        v17 = v15->f0x30_32;
                        v18 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                        sub_14096c770(local_88, ((struct s_1400016d0_33 *)((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) != 0 ? 0 : v16 * v15->f0x8_32 + v15->f0x0_64)), v3->f0x1e0_32, 0, 0);
                        local_98 = *(uint128_t *)&local_88[48];
                        sub_1436a55a0(a2, &local_98, v14, v12, a3, a4);
                        v2 = 1;
                    }
                }
            } else {
                v2 = 0;
            }
        }
    }
    return v2;
}

int8_t sub_1437008c0(struct s_1437008c0_0 *a1)
{
    uint32_t v1, v7, v10, v11, v12, v14, v16, v17, v18;
    struct s_1437008c0_32 *v2;
    uint8_t v3;
    struct s_1437008c0_33 *v4;
    struct s_1437008c0_34 *v5;
    struct s_1437008c0_35 *v6;
    uint64_t v8, v13, v19, v20;
    struct s_1437008c0_36 *v9;
    struct s_1437008c0_37 *v15;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1437008c0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1437008c0_33 *)v2->f0x1098_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_1437008c0_34 *)sub_144dd7540(v1);
            if (v5 != NULL) {
                if ((v5->f0x3a_8 & 4) != 0) {
                    return 1;
                }
            }
            v6 = (struct s_1437008c0_35 *)sub_140563400(((struct s_140003c80_0 *)(((char *)((void *)v4)) + 320)));
            if ((uint8_t)(uint64_t)v6 != 0) {
                if (v4->f0x1f8_32 == -1) {
                    return 1;
                }
                v7 = v4->f0x180_32;
                v8 = ((uint64_t)((v7 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)v8));
                v10 = v7 & 0x1ffff;
                v11 = v7 >> 22;
                v12 = v9->f0x30_32;
                v13 = (uint64_t)v10 << 2;
                v14 = *(uint32_u *)(v9->f0x28_64 + v13);
                if (*(uint8_t *)((((v11 ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v12) ^ v12)) != 0 ? 0 : v9->f0x8_32 * v10 + v9->f0x0_64) + 48) != 2) {
                    return 0;
                }
                if (__builtin_expect(!!(v10 == 0x1ffff), 1)) {
                    v6 = NULL;
                } else {
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)v8));
                    if (v15 == NULL) {
                        v6 = NULL;
                    } else {
                        v16 = v15->f0x30_32;
                        v17 = *(uint32_u *)(v15->f0x28_64 + v13);
                        v6 = (struct s_1437008c0_35 *)(((v11 ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v10 * v15->f0x8_32 + v15->f0x0_64 : 0);
                    }
                }
                if ((v6->f0xfa_8 & 0xfe) == 12) {
                    return 1;
                }
                v18 = v6->f0x9c_32;
                v6 = (struct s_1437008c0_35 *)sub_14506c670(((struct s_14006bfa0_0 *)(v6->f0x20_64)), v18);
                if ((uint8_t)(uint64_t)v6 != 0) {
                    return 1;
                }
                v6 = (struct s_1437008c0_35 *)sub_144eb3780(v18);
                if (v6 == NULL) {
                    return 0;
                }
                if ((int8_t)v6->f0x12_8 < 0) {
                    return 1;
                }
                v19 = ((uint64_t)(sub_144eb37f0(((char *)((void *)v6)) + 64)));
                if (v19 == 0) {
                    return 0;
                }
                v20 = sub_1450a0e20(a1, ((void *)(v19)));
                if ((uint8_t)v20 != 0) {
                    return 1;
                }
                return 0;
            }
            v3 = 0;
        }
    }
    return v3;
}

void sub_143700a60(uint32_t a1)
{
    sub_14541a710(a1, ((void *)(*(uint64_u *)(((char *)(sub_144da6540(a1))) + 4200) + 256)), 0); return;
}

uint64_t sub_143700a90(void *a1)
{
    struct s_143700a90_33 *v1;
    struct s_143700a90_34 *v2;
    uint32_t v3, v6, v7, v8;
    uint64_t v4;
    struct s_143700a90_35 *v5;
    void *v9, *v13;
    uint128_t v10, v11, v12, v14, v15, v16;
    struct s_143700a90_32 *v17;
    uint128_t local_448;
    uint8_t local_438[148];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[216];

    v1 = (struct s_143700a90_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_143700a90_34 *)v1->f0x1098_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v2->f0x180_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v3;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return v3;
    }
    v6 = v3 >> 22;
    v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v7 >> 17) & 0x3ff) != v6) {
        return v6;
    }
    v8 = v5->f0x30_32;
    if ((v7 & v8) != v8) {
        return v8;
    }
    v9 = (void *)v5->f0x0_64;
    if (v9 == NULL) {
        return v8;
    }
    v1 = (struct s_143700a90_33 *)sub_144eb3780(*(uint32_u *)(((char *)(v9)) + v5->f0x8_32 * (uint32_t)v4 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143700a90_33 *)sub_1410a4240(*(uint64_u *)(((char *)((void *)v1)) + 8), *(uint32_u *)(((char *)((void *)v1)) + 3904), v2->f0x1e0_32);
    if (v1 != NULL) {
        if (*(uint8_t *)(((char *)(v9)) + v5->f0x8_32 * (uint32_t)v4 + 48) != 2) {
            v10 = 0;
        } else {
            v11 = *(uint32_u *)(((char *)((void *)v1)) + 32);
            v12 = *(uint32_u *)(((char *)((void *)v1)) + 40);
            v13 = ((char *)(v9)) + (uint32_t)v4 * v5->f0x8_32;
            v14 = *(uint128_t *)(((char *)(v13)) + 112);
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = *(uint32_u *)(((char *)((void *)v1)) + 36);
            v10 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)(v13)) + 96), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)(v13)) + 80), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(v13)) + 64), v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14))));
        }
        sub_1452a2590(((struct s_1452a2590_0 *)(local_438)));
        *(uint32_u *)&local_438[144] = 0x687b2bd4;
        local_448 = v10;
        sub_145338810(((struct s_1401013c0_1 *)(local_438)), &local_448);
        sub_140908a10(((struct s_140908a10_0 *)(local_298)), 0, 75, 300, ((uint64_t)(local_438)), 1, 1);
        v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
        sub_1452a2530(v17, ((void *)(*(uint64_u *)(((char *)(sub_144da6540(v17->f0x9c_32))) + 4200) + 256)), ((struct s_1401013c0_1 *)(local_298)), 1);
        sub_1452a2430(local_110);
        v1 = (struct s_143700a90_33 *)sub_1452a2430(local_2b0);
    }
    return (uint64_t)v1;
}
