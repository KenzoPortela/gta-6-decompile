#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_140435db0.h"
#include "americas/src/sub_story/game/physics/physics_1406c2710.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_14526bfc0.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"
#include "americas/src/sub_story/game/physics/physics_145376d00.h"
#include "americas/src/sub_story/game/audio/audio_145376d30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1406c2730(struct s_145376d00_0 *a1, void *a2, struct class_14651ccc0 *a3, struct class_14651ccc0 *a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t rbp;
    bool v1, v14;
    uint32_t v2, v3, v18, v20, v22, v25, v26, v31, v33, v36, v37;
    uint64_t v4, v6, v7, v8, v9, v16, v17, v24, v32, v34, v35, v40, v41, v45, v48, v49, v50, v52;
    uint8_t v5, v11, v42, v51;
    struct s_1406c2730_33 *v10;
    uint128_t v12, v27, v28, v38, v39;
    uint16_t v13, v15, v19, v21, v23, v29, v30;
    void *v43, *v46, *v47;
    struct class_14651ccc0 *v44;
    uint64_t local_198;
    uint8_t local_190;
    uint8_t local_188;
    uint8_t local_180;
    uint16_t local_16c;
    uint8_t local_16a[8];
    uint8_t local_162[26];
    uint8_t local_148[32];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    if ((v_fcmp_une32x4(0, *(uint128_u *)a7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v1 = a3 == NULL;
    if (((a5 ^ 1) | v1) != 0) {
        v2 = 0;
    } else {
        if (a4 == NULL) {
            v2 = ((uint32_t (*)(FD_ANYARGS))a3->vt->vf31)(a3, 0xffffffff);
            v3 = 0;
            *(uint32_u *)&local_16a[2] = 0;
            goto L_b14;
        }
        if (((uint8_t (*)(FD_ANYARGS))a4->vt->vf36)(a4)   == 0) {
            v2 = 0;
        } else {
            v4 = sub_14526c340(((struct class_14651c380 *)(sub_1402c4ea0(((struct s_14002cd70_0 *)(a4))))));
            v2 = ((uint32_t (*)(FD_ANYARGS))a3->vt->vf31)(a3, (uint32_t)v4);
        }
    }
    v5 = a4 != NULL;
    if ((a6 & v5) != 1) {
        v3 = (rbp & 0xffffffffffffff00) | v5;
        *(uint32_u *)&local_16a[2] = 0;
    } else if (v1) {
        v6 = a4->vt->vf31(a4, 0xffffffff);
        v3 = (rbp & 0xffffffffffffff00) | 1;
        *(uint32_u *)&local_16a[2] = v6;
    } else {
        v7 = a3->vt->vf36(a3);
        v3 = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v7 == 0) {
            *(uint32_u *)&local_16a[2] = 0;
        } else {
            v8 = sub_14526c340(((struct class_14651c380 *)(sub_1402c4ea0(((struct s_14002cd70_0 *)(a3))))));
            v9 = a4->vt->vf31(a4, (uint32_t)v8);
            *(uint32_u *)&local_16a[2] = v9;
        }
    }
L_b14:
    if (__builtin_expect(!!((uint8_t)v2 == 0 && *(uint8_t *)&local_16a[2] == 0), 1)) {
        return 0;
    }
    v10 = ((struct s_140435ef0_33 *)(*(ptr_u *)a2));
    *(uint32_u *)&local_162[10] = v2;
    *(uint32_u *)&local_162[14] = v3;
    *(ptr_u *)&local_148[24] = a2;
    *(ptr_u *)&local_162[2] = a3;
    if (v10 != NULL) {
        v11 = (uint8_t)*(uint32_u *)&local_162[10] ^ 1;
        *(ptr_u *)&local_162[18] = a1;
        *(uint8_t *)&local_16a[7] = v11;
        do {
            if (v10->f0x4c_8 != 0 || v10->f0x8b_8 == 0) goto continue_b38;
            local_b8 = u128(0x3a83126f3a83126f, 0x3a83126f3a83126f);
            if ((uint8_t)sub_14526bfc0(v10, &local_b8, local_148, &local_98, ((uint64_t)(&local_a8)), ((uint64_t)(local_88)), ((uint64_t)(&local_128)), ((uint64_t)(local_162)), ((uint64_t)(local_16a))) == 0) goto continue_b38;
            v12 = v_fmul32x4(*(uint128_t *)local_148, *(uint128_u *)a7);
            *(uint128_t *)local_148 = v12;
            v13 = v10->f0x50_16;
            v14 = v13 == 0xfffe;
            if ((v14 | *(uint8_t *)&local_16a[7]) == 0) {
                v15 = v10->f0x52_16;
                if (v13 < (uint16_t)((struct class_14651ccc0 *)(a3))->vf126()) {
                    v16 = *(uint16_u *)local_162;
                    v17 = sub_1401c0010(a3, v13);
                    v18 = a3->f0x10_32;
                    v19 = 0xffff;
                    v20 = v18 + (v18 == 0);
                    if (v15 != 0xfffe) {
                        local_16c = v17;
                        if (v15 >= (uint16_t)((struct class_14651ccc0 *)(a4))->vf126()) {
                            v21 = 0xffff;
                            v22 = 0;
                            v23 = local_16c;
                        } else {
                            v21 = *(uint16_u *)local_16a;
                            v24 = sub_1401c0010(a4, v15);
                            v25 = a4->f0x10_32;
                            v19 = v24;
                            v22 = v25 + (v25 == 0);
                            v23 = local_16c;
                        }
                    } else {
                        v21 = 0xffff;
                        v22 = 0;
                        v23 = v17;
                    }
                    v26 = v10->f0x64_32;
                    v27 = local_98;
                    v28 = *(uint128_t *)local_148;
                    a1 = ((struct class_1461ecb50 *)(*(ptr_u *)&local_162[18]));
                    local_c8 = local_128;
                    local_d8 = v27;
                    local_e8 = v28;
                    sub_1406c3540(a1, v20 | (((uint64_t)v23 << 32) | (v16 << 48)), v22 | (((uint64_t)v19 << 32) | ((uint64_t)v21 << 48)), ((struct s_14002cd70_0 *)(a4)), ((uint64_t)(&local_e8)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)), v26);
                    a3 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_162[2]));
                }
            }
            if (*(uint8_t *)&local_16a[2] == 0) goto continue_b38;
            v29 = v10->f0x52_16;
            if (v29 == 0xfffe) goto continue_b38;
            if (v29 >= (uint16_t)((struct class_14651ccc0 *)(a4))->vf126()) goto continue_b38;
            local_16c = 0xffff;
            if (v14) {
                v30 = 0xffff;
                v31 = 0;
            } else if (v13 >= (uint16_t)((struct class_14651ccc0 *)(a3))->vf126()) {
                v30 = 0xffff;
                v31 = 0;
            } else {
                v30 = *(uint16_u *)local_162;
                v32 = sub_1401c0010(a3, v13);
                v33 = a3->f0x10_32;
                local_16c = v32;
                v31 = v33 + (v33 == 0);
            }
            v34 = *(uint16_u *)local_16a;
            v35 = sub_1401c0010(a4, v29);
            v36 = a4->f0x10_32;
            v37 = v10->f0x64_32;
            v39 = local_a8;
            v38 = local_128;
            v40 = local_16c;
            local_118 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
            a1 = ((struct class_1461ecb50 *)(*(ptr_u *)&local_162[18]));
            local_f8 = v38;
            local_108 = v39;
            sub_1406c3540(a1, (v36 + (v36 == 0)) | (((uint64_t)(uint16_t)v35 << 32) | (v34 << 48)), v31 | ((v40 << 32) | ((uint64_t)v30 << 48)), ((struct s_14002cd70_0 *)(a3)), ((uint64_t)(&local_118)), ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), v37);
        continue_b38:
            v10 = (struct s_1406c2730_33 *)v10->f0x20_64;
        } while (v10 != NULL);
    }
    v41 = *(uint64_u *)&local_148[24];
    v42 = *(uint32_u *)&local_162[14];
    if (*(uint8_t *)&local_162[10] != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v43 = (void *)*(uint64_t __seg_gs *)0x58;
        v44 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_162[2]));
        v45 = *(uint64_u *)v43 + 5028;
        *(uint16_u *)v45 = *(uint16_u *)v45 + 1;
        v46 = (void *)(uint64_t)v44->vt;
        local_180 = 0;
        local_188 = 0;
        local_190 = 0;
        local_198 = (uint64_t)a1;
        ((struct class_14651ccc0_vtbl *)v46)->vf116(v44, 0, v41);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v43)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v45 = *(uint16_u *)v45 - 1;
        a3 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_162[2]));
    }
    if (*(uint8_t *)&local_16a[2] != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v47 = (void *)*(uint64_t __seg_gs *)0x58;
        v48 = *(uint64_u *)&local_162[2];
        v49 = *(uint64_u *)v47 + 5028;
        *(uint16_u *)v49 = *(uint16_u *)v49 + 1;
        a4->vt->vf116(a4, 1, v41, v48, a1, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v47)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v49 = *(uint16_u *)v49 - 1;
        a3 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_162[2]));
    }
    if (a3 == NULL) {
        if (v42 == 0) {
            return 0;
        }
    } else {
        v50 = ((uint64_t)(sub_145376d00(a1, a3->f0x10_32)));
        v51 = v50 != 0;
        if (((v42 ^ 1) | v51) != 0) {
            return v51;
        }
    }
    v52 = ((uint64_t)(sub_145376d00(a1, a4->f0x10_32)));
    return v52 != 0;
}

__regs_t class_14668af90::vf7()
{
    uint64_t rax;
    int32_t v1;
    void *v2, *v5;
    struct s_1406c2d90_32 *v3;
    float v4, v9;
    uint32_t v6;
    uint64_t v7;
    uint128_t v8, v10;

    v1 = this->f0x24_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x28_64;
        v3 = (struct s_1406c2d90_32 *)sub_145033d30();
        v4 = this->f0x4c_f32;
        v5 = (void *)v3->f0x8_64;
        v6 = v3->f0x14_32;
        v7 = 0;
        v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        for (;;) {
            v9 = *(float_u *)(((char *)(v5)) + *(uint16_u *)(((char *)(v2)) + (v7 << 1)) * v6 + 64);
            if (__builtin_expect(!!(v9 > 0.0f && v4 > v9), 0)) {
                v10 = (uint128_t)as_u32(v9 * (1.0f / v4));
                v8 = v_fmin_x86_32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0));
            }
            v7 = v7 + 1;
            if ((uint64_t)v1 == v7) {
                rax = v6;
                return __regs(  rax,   v8);
            }
        }
    }
    return __regs(  rax,   u128(0x3f8000003f800000, 0x3f8000003f800000));
}

float class_14668a9f0::vf7()
{
    uint128_t v1;
    float v2;

    v1 = *(uint128_u *)(((char *)((void *)this)) + 160) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v2 = f32_min_x86(1.0f, as_f32((uint32_t)sub_1406c2710(this->f0x2c_32, f32_max_x86(f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 5, 5))), as_f32((uint32_t)v_shuffle32x4(v1, v1, 2, 2, 6, 6))))));
    return v2;
}

uint64_t class_146208640::vf43(struct s_1406c2fa0_0 *a2)
{
    uint64_t v1;

    v1 = sub_145376d30(((struct s_140aecac0_34 *)(this->f0x170_64)), ((struct s_140734ce0_34 *)(this->f0x1a8_64)));
    return sub_1406c2eb0(a2, this, (uint16_t)v1);
}

uint64_t sub_1406c2eb0(struct s_1406c2fa0_0 *a1, struct class_146208640 *a2, int16_t a3)
{
    uint64_t v1, v3;
    struct s_1406c2eb0_32 *v2;
    void *v4;

    v1 = a3;
    v2 = (struct s_1406c2eb0_32 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(a1, v1 * 5 + 96, 16);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = v1 << 2;
    v4 = ((char *)((void *)v2)) + v3 + 96;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)v2)) + 32) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)v2)) + 40) = 0xffffffff00000000;
    v2->f0x30_64 = 0;
    v2->f0x38_16 = 256;
    v2->f0x40_32 = 0;
    v2->f0x50_64 = 0;
    v2->f0x58_32 = 0x100ffff;
    v2->f0x5c_16 = a3;
    if (a3 == 2) {
        v2->f0x60_64 = 0;
        *(uint16_u *)v4 = 0;
    } else if (a3 != 1) {
        memset(((char *)((void *)v2)) + 96, 0, v3);
        memset(v4, 0, v1);
    } else {
        v2->f0x60_32 = 0;
        *(uint8_t *)v4 = 0;
    }
    return sub_1406c2fa0(a1, ((struct class_14651ccc0 *)(a2)), v2);
}

uint64_t sub_1406c2fa0(struct s_1406c2fa0_0 *a1, struct class_14651ccc0 *a2, void *a3)
{
    struct s_1406c2fa0_32 *v1;
    uint32_t v2, v5, v7;
    uint64_t v3, v6, v9;
    uint16_t v4, v10;
    bool v8;

    v1 = (struct s_1406c2fa0_32 *)a1->f0x40_64;
    if (a2->f0x10_16 >= (uint16_t)v1->f0x4_32) {
        a3 = NULL;
        return (uint64_t)a3;
    }
    v2 = a2->f0x10_32;
    v3 = v1->f0x8_64 + ((uint64_t)(uint16_t)v2 << 1);
    v4 = *(uint16_u *)v3;
    if (v4 >= (uint16_t)v1->f0x14_32 || *(uint32_u *)(v1->f0x18_64 + ((uint64_t)v4 << 2)) != v2) {
        v5 = v1->f0x10_32;
        if ((uint16_t)v1->f0x14_32 >= (uint16_t)v5) {
            a3 = NULL;
            return (uint64_t)a3;
        }
        *(uint16_u *)v3 = v1->f0x14_32;
        v6 = v1->f0x14_32;
        for (;;) {
            if ((uint32_t)v6 == v5) break;
            v7 = atomic_cas32((uint64_t)&v1->f0x14_32, (uint32_t)v6, (uint32_t)(v6 + 1));
            v8 = (uint32_t)v6 == v7;
            v9 = v8 ? v6 : (uint64_t)v7;
            if ((uint32_t)v6 == v7) {
                *(uint32_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v9 << 2)) = v2;
                break;
            }
            v6 = v9;
        }
    }
    v10 = *(uint16_u *)v3;
    if (v10 != 0xffff) {
        *(ptr_u *)(v1->f0x30_64 + ((uint64_t)v10 << 3)) = a3;
        return (uint64_t)a3;
    }
    a3 = NULL;
    return (uint64_t)a3;
}

int32_t sub_1406c3030(struct class_1461ecb50 *a1, struct s_1406c3030_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v8, v11, v17, v18, v21, v23, v26, v31, v33, v34, v36, v39, v40, v43, v50,
        v51, v52, v53, v57;
    uint8_t v6, v12, v14;
    struct s_1406c3030_32 *v7, *v19, *v41;
    struct s_1406c3030_33 *v9;
    void *v10, *v22, *v44;
    float v13;
    uint128_t v15, v16, v35, v37, v54, v55;
    struct s_1406c3030_34 *v20;
    uint32_t v24, v25, v29, v47;
    struct s_1402c4ea0_0 *v27;
    struct s_1406c3030_35 *v28;
    struct s_1406c3030_36 *v30;
    struct s_1406c3030_37 *v32;
    struct class_1461ecb50 *v38;
    struct s_1406c3030_38 *v42;
    struct s_1406c3030_39 *v45;
    struct s_1406c3030_40 *v46;
    struct s_1402c4ea0_0 *v48;
    struct s_1406c3030_41 *v49;
    struct class_1461ecb50 *v56;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a2->f0x24_32;
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = ((uint64_t)(uint32_t)v1 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)&local_c8 - v3;
    if (v1 < 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = (struct s_1406c3030_32 *)a2->f0x28_64;
        v8 = v4 - 32;
        v9 = (struct s_1406c3030_33 *)sub_145033d30();
        v10 = (void *)sub_14507deb0(*(uint64_u *)(v9->f0x8_64 + *(uint16_u *)(((char *)((void *)v7)) + (v5 << 1)) * v9->f0x14_32 + 56));
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = VCALL(v10, 31)(v10, 0xffffffff);
        }
        *(uint8_t *)(v4 + v5) = v11;
        v12 = v6 | (uint8_t)v11;
        v5 = v5 + 1;
        v6 = v12;
    } while ((uint32_t)v1 != v5);
    if (__builtin_expect(!!((v12 & 1) == 0), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v13 = a2->f0x3c_f32;
    v14 = *(uint8_t *)v4;
    *(ptr_u *)&local_98[8] = a1;
    *(uint64_u *)&local_98[48] = v4;
    v15 = (uint128_t)as_u32(f32_max_x86(0.0f, v13 - a2->f0x38_f32) / (float)v1);
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    if (v14 != 1) {
        v17 = (uint32_t)v1;
        v18 = v4;
        v2 = 0;
    } else {
        v19 = (struct s_1406c3030_32 *)a2->f0x28_64;
        *(uint64_u *)&local_98[56] = (uint32_t)v1;
        v20 = (struct s_1406c3030_34 *)sub_145033d30();
        v21 = v20->f0x8_64 + v19->f0x0_16 * v20->f0x14_32;
        v22 = (void *)(v21 + 56);
        v23 = ((uint64_t)(sub_14507deb0(*(uint64_u *)v22)));
        if (v23 != 0) {
            *(uint64_u *)&local_98[24] = v23;
            v24 = *(uint32_u *)&local_98[56];
            if (__builtin_expect(!!(v24 == 1), 0)) {
                *(uint64_u *)&local_98[40] = 0xffff000000000000;
                *(uint64_u *)&local_98[32] = 0;
                v25 = 0xffffffff;
                v26 = 0xffff00000000;
                v27 = NULL;
            } else {
                v28 = (struct s_1406c3030_35 *)sub_145033d30();
                v29 = v19->f0x2_16;
                v27 = (struct s_1402c4ea0_0 *)sub_14507deb0(*(uint64_u *)(v28->f0x8_64 + v28->f0x14_32 * v29 + 56));
                v30 = (struct s_1406c3030_36 *)sub_145033d30();
                v26 = *(uint64_u *)(v30->f0x8_64 + v29 * v30->f0x14_32 + 56);
                *(uint64_u *)&local_98[40] = v26 & 0xffff000000000000;
                if (v27 == NULL) {
                    v25 = 0xffffffff;
                    v27 = NULL;
                } else {
                    ((int32_t (*)(FD_ANYARGS))sub_14526c340)(sub_1402c4ea0(v27),   &v31);
                    v25 = v31;
                }
                *(uint64_u *)&local_98[32] = v26;
            }
            v32 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_98[24]));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 31))(v32, v25)   != 0) {
                v33 = *(uint64_u *)v22;
                if (__builtin_expect(!!((v33 & 0xffff00000000) == 0xfffe00000000), 0)) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1451986d0)(v32, local_98, 0xffff00000000);
                    v33 = *(uint64_u *)local_98;
                    v34 = *(uint64_u *)&local_98[40];
                } else {
                    v34 = *(uint64_u *)&local_98[40];
                }
                v35 = a2->f0x48_32;
                v36 = *(uint32_u *)&local_98[32];
                v37 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)(v21 + 32));
                local_c8 = v16;
                local_b8 = *(uint128_t *)v21;
                local_a8 = v37;
                v38 = ((struct class_1461ecb50 *)(*(ptr_u *)&local_98[8]));
                *(ptr_u *)(v4 - 24) = &local_b8;
                *(ptr_u *)v8 = &local_a8;
                *(ptr_u *)(v4 - 16) = &local_c8;
                *(uint32_u *)(v4 - 8) = 0;
                sub_1406c3540(v38, v33, v36 | ((v26 & 0xffff00000000) | v34), v27, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                v2 = ((uint64_t)v32 & 0xffffffffffffff00) | (uint8_t)(sub_145376d00(v38, v32->f0x10_32) != 0);
                goto L_b16;
            }
        }
        v2 = 0;
    L_b16:
        v17 = *(uint64_u *)&local_98[56];
        v18 = *(uint64_u *)&local_98[48];
    }
    if ((uint32_t)v17 == 1) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v39 = v17 - 1;
    *(ptr_u *)&local_98[16] = a2;
    *(uint64_u *)&local_98[56] = v39;
    v40 = 0;
    for (;;) {
        if (*(uint8_t *)(v18 + v40 + 1) != 1) goto continue_b28;
        v41 = (struct s_1406c3030_32 *)a2->f0x28_64;
        v42 = (struct s_1406c3030_38 *)sub_145033d30();
        v43 = v42->f0x8_64 + *(uint16_u *)(((char *)((void *)v41)) + (v40 << 1) + 2) * v42->f0x14_32;
        v44 = (void *)(v43 + 56);
        v45 = (struct s_1406c3030_39 *)sub_14507deb0(*(uint64_u *)v44);
        if (v45 == NULL) {
            a2 = ((struct s_1406c3030_1 *)(*(ptr_u *)&local_98[16]));
        } else {
            v46 = (struct s_1406c3030_40 *)sub_145033d30();
            v47 = *(uint16_u *)(((char *)((void *)v41)) + ((uint64_t)(uint32_t)v40 << 1));
            v48 = (struct s_1402c4ea0_0 *)sub_14507deb0(*(uint64_u *)(v46->f0x8_64 + v46->f0x14_32 * v47 + 56));
            v49 = (struct s_1406c3030_41 *)sub_145033d30();
            *(uint64_u *)&local_98[40] = *(uint64_u *)(v49->f0x8_64 + v47 * v49->f0x14_32 + 56);
            if (__builtin_expect(!!(v48 == NULL), 0)) {
                v50 = 0xffffffff;
            } else {
                ((int32_t (*)(FD_ANYARGS))sub_14526c340)(sub_1402c4ea0(v48),   &v51);
                v50 = (uint32_t)v51;
            }
            v52 = VCALL(v45, 31)(v45, v50);
            a2 = ((struct s_1406c3030_1 *)(*(ptr_u *)&local_98[16]));
            if (__builtin_expect(!!((uint8_t)v52 != 0), 0)) {
                v53 = *(uint64_u *)v44;
                if (__builtin_expect(!!((v53 & 0xffff00000000) == 0xfffe00000000), 1)) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1451986d0)(v45, local_98, 0xfffe00000000);
                    v53 = *(uint64_u *)local_98;
                }
                v54 = a2->f0x48_32;
                v55 = v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)(v43 + 32));
                local_c8 = v16;
                local_b8 = *(uint128_t *)v43;
                local_a8 = v55;
                v56 = ((struct class_1461ecb50 *)(*(ptr_u *)&local_98[8]));
                v57 = *(uint64_u *)&local_98[40];
                *(uint32_u *)(v4 - 8) = 0;
                *(ptr_u *)(v4 - 16) = &local_c8;
                *(ptr_u *)(v4 - 24) = &local_b8;
                *(ptr_u *)v8 = &local_a8;
                sub_1406c3540(v56, v53, v57, v48, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                if (((uint8_t)v2 & 1) != 0) {
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                } else {
                    v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(sub_145376d00(v56, v45->f0x10_32) != 0);
                }
            }
        }
        v39 = *(uint64_u *)&local_98[56];
        v18 = *(uint64_u *)&local_98[48];
    continue_b28:
        v40 = v40 + 1;
        if (v39 == v40) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
}

void sub_1406c3540(struct s_145376d00_0 *a1, uint64_t a2, uint64_t a3, struct s_144e43940_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v5, v13, v15;
    struct s_1406c3540_34 *v2;
    void *v3, *v4, *v12, *v14;
    uint128_t v6, v7, v8, v9, v10, v11;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        v2 = NULL;
    } else {
        v2 = ((struct s_1400189b0_35 *)(*(ptr_u *)v1));
    }
    if ((a2 & 0xffff00000000) == 0xfffe00000000) {
        return;
    }
    v3 = (void *)a7;
    v4 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
    *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
    local_78 = *(uint128_t *)v3;
    v6 = *(uint128_t *)v4;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    local_88 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
    VCALL(v2, 115)(v2, &local_68, a2, a3, &local_88, a4, &local_78, 1, 0);
    if (!(0.0001f > as_f32(local_68))) {
        v11 = a8;
        local_98 = 0;
        v12 = (void *)v2->f0x0_64;
        VTCALL(v12, 42)(v2, v12, v11, a1, a2, 0xffffffff00000000, &local_98, 0, 1);
        v13 = ((uint64_t)(sub_145376d00(a1, v2->f0x10_32)));
        if (v13 != 0) {
            v14 = (void *)a6;
            if (a4 == NULL) {
                local_c0 = 0xffffffff00000000;
            } else {
                sub_144e43930(a4, ((struct s_14016a100_0 *)(&local_c0)));
            }
            v15 = local_c0;
            local_a8 = *(uint128_t *)v14;
            local_b8 = *(uint128_t *)v4;
            VCALL(v2, 39)(v2, v13, a2, &local_b8, &local_a8, v15, 0);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)v5 = *(uint16_u *)v5 - 1;
    return;
}

uint64_t class_14651ccc0::vf43(struct s_1406c2fa0_0 *a2)
{
    return sub_1406c38d0(a2, this);
}

float class_14668ae50::vf7()
{
    void *v1;
    float v2, v8, v9, v10;
    uint128_t v3, v4, v5, v6, v7;

    v1 = (void *)this->f0x178_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1));
    } else {
        v2 = 1.0f;
    }
    v3 = this->f0x2c_32;
    v4 = *(uint128_u *)(((char *)((void *)this)) + 176) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = sub_1406c2710(v3, f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 5, 5))));
    v6 = *(uint128_t *)(((char *)((void *)this)) + 160);
    v7 = v_fmul32x4(v6, v6);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = f32_min_x86(f32_min_x86(1.0f, v2), f32_min_x86(as_f32((uint32_t)sub_1406c2710(v3, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32))), as_f32((uint32_t)v5)));
    return v10;
}

uint64_t sub_1406c38d0(struct s_1406c2fa0_0 *a1, struct class_14651ccc0 *a2)
{
    struct s_1406c38d0_32 *v1;

    v1 = (struct s_1406c38d0_32 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(a1, 80, 16);
    if (v1 == NULL) {
        return 0;
    }
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)v1)) + 32) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)v1)) + 40) = 0xffffffff00000000;
    v1->f0x30_64 = 0;
    v1->f0x38_16 = 256;
    v1->f0x40_32 = 0;
    return sub_1406c2fa0(a1, a2, v1);
}
