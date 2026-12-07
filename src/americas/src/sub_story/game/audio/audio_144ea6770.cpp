#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/audio/audio_140063850.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"
#include "americas/src/sub_story/game/audio/audio_14062f2a0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/audio/audio_1419b0b30.h"
#include "americas/src/sub_story/game/audio/audio_1423dc1f0.h"
#include "americas/src/sub_story/game/animation/animation_1423dcf80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144ea6770(void *a1, struct s_144ea6770_1 *a2, uint64_t a3, struct s_144ea6770_3 *a4)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v15, v16, v28, v29;
    bool v9;
    struct s_144ea6770_39 *v10;
    struct s_144ea6770_40 *v11;
    void *v12, *v13, *v22, *v25, *v26, *v30, *v37;
    struct s_144ea6770_32 *v14;
    struct s_144ea6770_33 *v17;
    uint32_t v18, v32, v38;
    uint64_t v19, v20, v21, v33, v34, v36, v39;
    struct s_144ea6770_44 *v23;
    struct s_144ea6770_45 *v24;
    struct s_144ea6770_34 *v27;
    struct s_144ea6770_35 *v31;
    struct s_144ea6770_42 *v35;
    uint64_t local_56e8;
    uint64_t local_56e0;
    uint128_t local_56d8;
    uint128_t local_56c8;
    uint8_t local_56b8[48];
    uint8_t local_5688[52];
    uint8_t local_55b8[16];
    uint128_t local_55a8;
    uint128_t local_5598;
    uint8_t local_5588[16];
    uint8_t local_5578[40];
    uint8_t local_4548[8];
    uint8_t local_4538[264];
    uint64_t local_4430;
    uint8_t local_43a8[4136];
    uint8_t local_3378[13058];

    __chkstk();
    v1 = a2->f0x150_8;
    if (v1 != 1) {
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 208);
        v3 = (uint128_t)as_u32(a2->f0x10c_f32 * 0.5f);
        v4 = v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0x45fa0000, 0, 1, 4, 3);
        v5 = v_fsub32x4(v2, v4);
        v6 = v_fadd32x4(v4, v2);
    } else {
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 304);
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 320);
    }
    local_56e8 = a3;
    v7 = v_fsub32x4(v6, v5);
    v8 = v_fmul32x4(v_fmul32x4(v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3)), v_shuffle64x2(v7, v7, 1, 2));
    v9 = ((uint8_t)movemask32x4(v_fcmp_ole32x4(v5, v6)) & 7) != 7;
    if (!v9) {
        if (!(0.0f >= as_f32((uint32_t)v8))) {
            *(uint64_u *)local_4548 = 16;
            *(uint64_u *)&local_4538[256] = 32;
            sub_144ea6f40(((struct s_140063850_0 *)(local_43a8)));
            *(uint16_u *)&local_3378[13056] = 0;
            *(ptr_u *)local_55b8 = a2;
            if (v1 == 0) {
                v10 = ((struct s_144ea6770_39 *)(*(ptr_u *)&g_149276cf8));
                if (v10 != NULL) {
                    v11 = (struct s_144ea6770_40 *)v10->f0x28_64;
                    if (v11 != NULL) {
                        v12 = (void *)v11->f0x18_64;
                        *(ptr_u *)&local_55b8[8] = v12;
                        local_55a8 = v5;
                        local_5598 = v6;
                        if (v12 == NULL) goto L_144ea6866;
                        VCALL(v12, 12)(v12, &local_55a8, &local_5598);
                        v13 = *(ptr_u *)&local_55b8[8];
                        VCALL(v13, 13)(v13, local_5588, local_5578);
                        goto L_144ea6866;
                    }
                }
            }
            *(uint64_u *)&local_55b8[8] = 0;
            local_55a8 = v5;
            local_5598 = v6;
        L_144ea6866:
            *(uint32_u *)&local_5578[24] = 0x3f000000;
            *(uint64_u *)&local_5578[28] = 0x3e4ccccd3e99999a;
            *(uint32_u *)&local_5578[36] = 0x3f000000;
            *(uint64_u *)&local_43a8[4128] = 0;
            memcpy(local_3378, &g_14926ea00, 0x3310);
            sub_144ea6f20(((struct s_144ea6f20_0 *)(local_43a8)));
            v14 = ((struct s_1408bffc0_41 *)(*(ptr_u *)&g_14a952360));
            *(uint64_u *)&local_5578[16] = 0x3ba3d70a;
            if (v14 != NULL) {
                *(uint64_u *)&local_5578[16] = v14->f0xc_64;
            }
            v15 = v_fmin_x86_32x4(v5, local_55a8);
            v16 = v_fmax_x86_32x4(v6, local_5598);
            ((struct class_1465283f0 *)((struct class_1465283f0 *)local_5688))->ctor_5();
            *(uint32_u *)&local_5688[32] = 1;
            *(uint64_u *)&local_5688[40] = 0;
            *(uint32_u *)&local_5688[48] = 0;
            *(uint8_t *)&local_5688[36] = 1;
            *(ptr_u *)local_5688 = (void *)&g_1466dfc30;
            local_56c8 = v_fsub32x4(v16, v15);
            local_56d8 = v_fmul32x4(v_fadd32x4(v16, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint64_u *)local_56b8 = 0x3f800000;
            *(uint64_u *)&local_56b8[8] = 0;
            *(uint64_u *)&local_56b8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_56b8[24] = 0;
            *(uint64_u *)&local_56b8[32] = 0;
            *(uint64_u *)&local_56b8[40] = 0x3f800000;
            sub_144ea6fe0(((struct class_1466d3c90 *)(local_5688)), &local_56d8, local_56b8, &local_56c8);
            sub_144e95ce0(((struct s_140059f30_0 *)(local_56b8)));
            *(ptr_u *)&local_56b8[8] = local_5688;
            *(ptr_u *)local_56b8 = (void *)sub_144ea7a90;
            *(ptr_u *)&local_56b8[16] = local_55b8;
            sub_144ea72a0(a1, ((struct s_144ea72a0_1 *)(local_56b8)));
            v17 = (struct s_144ea6770_33 *)local_56e8;
            sub_144ea7210(((struct s_144ea6770_36 *)(local_43a8)), v17);
            v17->f0x1014_32 = 0;
            v18 = *(uint32_u *)&local_4538[260];
            if (v18 != 0) {
                v19 = (uint64_t)v18 << 2;
                if (v17->f0x1010_32 < v18) {
                    v20 = v17->f0x1018_64;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    v17->f0x1018_64 = 0;
                    v17->f0x1010_32 = 0;
                    v21 = sub_144d9c140(4, v19);
                    v17->f0x1018_64 = v21;
                    if (v21 == 0) {
                        __trap("bp");
                    }
                    v17->f0x1010_32 = v18;
                }
                v22 = (void *)v17->f0x1018_64;
                if (v18 == 2) {
                    *(uint64_u *)v22 = local_4430;
                } else {
                    memcpy(v22, &local_4430, v19);
                }
                v17->f0x1014_32 = v18;
            }
            if ((void *)local_4548 != a4) goto L_b14;
            ((struct class_146719690 *)((struct class_146719690 *)local_5688))->dtor();
            return;
        }
    }
    local_56e0 = (uint64_t)a1;
    if (v9) {
        return;
    }
    if (0.0f >= as_f32((uint32_t)v8)) {
        return;
    }
    *(uint64_u *)local_4548 = 16;
    *(uint64_u *)&local_4538[256] = 32;
    sub_144ea6f40(((struct s_140063850_0 *)(local_43a8)));
    *(uint16_u *)&local_3378[13056] = 0;
    *(ptr_u *)local_55b8 = a2;
    if (v1 == 0) {
        v23 = ((struct s_144ea6770_44 *)(*(ptr_u *)&g_149276cf8));
        if (v23 != NULL) {
            v24 = (struct s_144ea6770_45 *)v23->f0x28_64;
            if (v24 != NULL) {
                v25 = (void *)v24->f0x18_64;
                *(ptr_u *)&local_55b8[8] = v25;
                local_55a8 = v5;
                local_5598 = v6;
                if (v25 == NULL) goto L_144ea6b8a;
                VCALL(v25, 12)(v25, &local_55a8, &local_5598);
                v26 = *(ptr_u *)&local_55b8[8];
                VCALL(v26, 13)(v26, local_5588, local_5578);
                goto L_144ea6b8a;
            }
        }
    }
    *(uint64_u *)&local_55b8[8] = 0;
    local_55a8 = v5;
    local_5598 = v6;
L_144ea6b8a:
    *(uint32_u *)&local_5578[24] = 0x3f000000;
    *(uint64_u *)&local_5578[28] = 0x3e4ccccd3e99999a;
    *(uint32_u *)&local_5578[36] = 0x3f000000;
    *(uint64_u *)&local_43a8[4128] = 0;
    memcpy(local_3378, &g_14926ea00, 0x3310);
    sub_144ea6f20(((struct s_144ea6f20_0 *)(local_43a8)));
    v27 = ((struct s_1408bffc0_41 *)(*(ptr_u *)&g_14a952360));
    *(uint64_u *)&local_5578[16] = 0x3ba3d70a;
    if (v27 != NULL) {
        *(uint64_u *)&local_5578[16] = v27->f0xc_64;
    }
    v28 = v_fmin_x86_32x4(v5, local_55a8);
    v29 = v_fmax_x86_32x4(v6, local_5598);
    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_5688))->ctor_5();
    *(uint32_u *)&local_5688[32] = 1;
    *(uint64_u *)&local_5688[40] = 0;
    *(uint32_u *)&local_5688[48] = 0;
    *(uint8_t *)&local_5688[36] = 1;
    *(ptr_u *)local_5688 = (void *)&g_1466dfc30;
    local_56c8 = v_fsub32x4(v29, v28);
    local_56d8 = v_fmul32x4(v_fadd32x4(v29, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint64_u *)local_56b8 = 0x3f800000;
    *(uint64_u *)&local_56b8[8] = 0;
    *(uint64_u *)&local_56b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_56b8[24] = 0;
    *(uint64_u *)&local_56b8[32] = 0;
    *(uint64_u *)&local_56b8[40] = 0x3f800000;
    sub_144ea6fe0(((struct class_1466d3c90 *)(local_5688)), &local_56d8, local_56b8, &local_56c8);
    sub_144e95ce0(((struct s_140059f30_0 *)(local_56b8)));
    v30 = (void *)local_56e0;
    *(ptr_u *)&local_56b8[8] = local_5688;
    *(ptr_u *)local_56b8 = (void *)sub_144ea7a90;
    *(ptr_u *)&local_56b8[16] = local_55b8;
    sub_144ea72a0(v30, ((struct s_144ea72a0_1 *)(local_56b8)));
    v31 = (struct s_144ea6770_35 *)local_56e8;
    sub_144ea7210(((struct s_144ea6770_36 *)(local_43a8)), v31);
    v31->f0x1014_32 = 0;
    v32 = *(uint32_u *)&local_4538[260];
    if (v32 != 0) {
        v33 = (uint64_t)v32 << 2;
        if (*(uint32_u *)(local_56e8 + 4112) < v32) {
            v34 = *(uint64_u *)(local_56e8 + 4120);
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            v35 = (struct s_144ea6770_42 *)local_56e8;
            v35->f0x1018_64 = 0;
            v35->f0x1010_32 = 0;
            v36 = sub_144d9c140(4, v33);
            v35->f0x1018_64 = v36;
            if (v36 == 0) {
                __trap("bp");
            }
            *(uint32_u *)(local_56e8 + 4112) = v32;
        }
        v37 = *(ptr_u *)(local_56e8 + 4120);
        if (v32 == 2) {
            *(uint64_u *)v37 = local_4430;
        } else {
            memcpy(v37, &local_4430, v33);
        }
        *(uint32_u *)(local_56e8 + 4116) = v32;
    }
    if ((void *)local_4548 == a4) {
        ((struct class_146719690 *)((struct class_146719690 *)local_5688))->dtor();
        return;
    }
L_b14:
    if (a4 == NULL || a2->f0x150_8 == 0) {
        ((struct class_146719690 *)((struct class_146719690 *)local_5688))->dtor();
        return;
    }
    a4->f0x4_32 = 0;
    v38 = *(uint32_u *)&local_4548[4];
    if (v38 == 0) {
        ((struct class_146719690 *)((struct class_146719690 *)local_5688))->dtor();
        return;
    }
    v39 = (uint64_t)v38 << 4;
    if (a4->f0x0_32 < v38) {
        a4->f0x0_32 = v38;
    }
    memcpy(((char *)((void *)a4)) + 16, local_4538, v39);
    a4->f0x4_32 = v38;
    ((struct class_146719690 *)((struct class_146719690 *)local_5688))->dtor();
    return;
}

void sub_144ea6f20(struct s_144ea6f20_0 *a1)
{
    a1->f0x4_64 = 0;
    a1->f0x2_8 = 0;
    a1->f0x0_16 = 0;
    a1->f0x1010_32 = 0;
    return;
}

struct s_144ea6f40_0 *sub_144ea6f40(struct s_144ea6f40_0 *a1)
{
    uint64_t v1;

    v1 = 40;
    do {
        *(uint32_u *)(((char *)((void *)a1)) + v1) = 0xffffffff;
        v1 = v1 + 32;
    } while (v1 != 4136);
    a1->f0x1010_32 = 0;
    a1->f0x1_8 = 0;
    return a1;
}

void class_146719690::dtor(uint64_t x1)
{
    struct s_1423dc1f0_0 *v1;

    this->vt = ((struct class_146719690_vtbl *)((void *)&g_146719690));
    v1 = (struct s_1423dc1f0_0 *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1423dc1f0(v1, this);
    }
    this->sub_144ea6fd0();
    this->vt = ((struct class_146719690_vtbl *)((void *)&g_1465283f0));
    sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void class_146719690::sub_144ea6fd0()
{
    sub_140063820(((struct s_14134f990_0 *)(*(uint64_u *)&g_14999abd0)), this); return;
}

uint64_t sub_144ea6fe0(struct s_144ea6fe0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;

    *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)(((char *)(a3)) + 16);
    *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)(((char *)(a3)) + 32);
    *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = *(uint128_t *)a4;
    sub_144ea7050(a1);
    ((uint128_t (*)(FD_ANYARGS))sub_144ea70d0)(a1,   &v1);
    a1->f0x20_8 = 1;
    return v1;
}

void sub_144ea7050(struct s_144ea7050_0 *a1)
{
    uint128_t v1, v2;
    bool v3, v5, v7;
    float v4, v6;

    v1 = *(uint128_t *)&a1->f0xc0_32;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(0, v1)) & 7) == 0), 1)) {
        return;
    }
    v2 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = f32_unordered(as_f32((uint32_t)v2), 0.0f);
    *(uint128_t *)&a1->f0xc0_32 = v2;
    if (!f32_lessgreater(as_f32((uint32_t)v2), 0.0f) && !v3) {
        a1->f0xc0_32 = 0x3f800000;
    }
    v4 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 7, 7));
    v5 = f32_unordered(v4, 0.0f);
    if (!f32_lessgreater(v4, 0.0f) && !v5) {
        a1->f0xc4_32 = 0x3f800000;
    }
    v6 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 2, 3, 4, 5));
    v7 = f32_unordered(v6, 0.0f);
    if (!f32_lessgreater(v6, 0.0f) && !v7) {
        a1->f0xc8_32 = 0x3f800000;
    }
    return;
}

uint128_t sub_144ea70d0(struct s_144ea70d0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26;
    struct s_1419b0b30_0 *v27;
    uint8_t local_78[60];

    sub_144ea79f0(a1, local_78);
    v1 = *(uint128_t *)local_78;
    v2 = *(uint128_t *)&local_78[16];
    v3 = *(uint128_t *)&local_78[32];
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v_fneg32x4(v7), v6, v_fmul32x4(v4, v5));
    v11 = v_fmuladd32x4(v_fneg32x4(v4), v9, v_fmul32x4(v6, v8));
    v12 = v_fmuladd32x4(v_fneg32x4(v8), v5, v_fmul32x4(v7, v9));
    v13 = v_shuffle32x4(v_fmul32x4(v10, v3), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rcpps(v15);
    v17 = v_shuffle32x4(v12, v10, 0, 4, 1, 5);
    v18 = *(uint32_u *)&local_78[56];
    v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16);
    v20 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
    v21 = *(uint32_u *)&local_78[48];
    v22 = v_shuffle32x4(v_shuffle32x4(v12, v10, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v23 = v_shuffle32x4(v17, v20, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v17, v20, 2, 6, 3, 7);
    v25 = *(uint32_u *)&local_78[52];
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmul32x4(v23, v19);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fmul32x4(v24, v19);
    v26 = v_fmul32x4(v22, v19);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v26;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v21, v21, 0, 0, 0, 0))))), v19);
    v27 = (struct s_1419b0b30_0 *)a1->f0x28_64;
    if (v27 != NULL) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1419b0b30)(v27)));
    }
    return v26;
}

void sub_144ea7210(struct s_144ea7210_0 *a1, void *a2)
{
    void *v1, *v2, *v5;
    uint32_t v3, v6;
    int64_t v4, v8;
    uint32_t v7;

    *(uint64_u *)a2 = 0xffffffff00000000;
    if (__builtin_expect(!!((int32_t)a1->f0x1010_32 > 0), 0)) {
        v1 = ((char *)(a2)) + 16;
        v2 = ((char *)((void *)a1)) + 44;
        v3 = 0;
        v4 = 1;
        for (;;) {
            v5 = ((char *)(v1)) + ((int64_t)v3 << 5);
            *(uint128_t *)v5 = *(uint128_t *)(((char *)(v2)) - 28);
            *(uint32_u *)(((char *)(v5)) + 20) = *(uint32_u *)(((char *)(v2)) - 8);
            *(uint32_u *)(((char *)(v5)) + 16) = *(uint32_u *)(((char *)(v2)) - 4);
            v6 = *(uint32_u *)a2;
            v7 = v6 + 1;
            *(uint32_u *)(((char *)(v1)) + ((int64_t)v6 << 5) + 24) = *(uint32_u *)v2;
            *(uint32_u *)a2 = v7;
            v8 = v4 + 1;
            v2 = ((char *)(v2)) + 32;
            if (((v4 < (int32_t)a1->f0x1010_32) & (v6 < 127)) == 0) break;
            v3 = v7;
            v4 = v8;
        }
    }
    return;
}
