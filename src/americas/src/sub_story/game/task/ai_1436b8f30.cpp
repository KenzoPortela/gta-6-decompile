#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436b8f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141323420.h"
#include "americas/src/sub_story/game/control/control_14139c7b0.h"
#include "americas/src/sub_story/game/network/network_141513d90.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18710.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/task/ai_142de6dc0.h"
#include "americas/src/sub_story/game/audio/audio_1430a9330.h"
#include "americas/src/sub_story/game/audio/audio_1430a93f0.h"
#include "americas/src/sub_story/game/audio/audio_1430a9ae0.h"
#include "americas/src/sub_story/game/task/ai_1430bd6e0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_1436a6290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1464a4f80::vf24(struct s_140001440_32 *a2)
{
    struct s_1436b8f30_33 *v1;
    uint32_t v2, v7, v13;
    struct class_1463c9130 *v3;
    bool v4, v12;
    uint64_t v5, v8, v9, v10, v11, v14;
    struct s_1436b8f30_35 *v6;
    void *v15, *v16;
    uint8_t local_35;
    uint32_t local_34;

    v1 = (struct s_1436b8f30_33 *)sub_1436b9b10(this);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        local_35 = 0;
        v3 = (struct class_1463c9130 *)sub_1436b9be0(this, a2, v1, &local_35);
        v4 = v3 == NULL;
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)v4;
        if (v4) {
            v5 = local_35;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v7 = (v5 << 1) + 512;
            v8 = v6->f0x20_64;
            for (;;) {
                if ((uint32_t)v8 == 0x1fffe) break;
                v9 = (uint64_t)(uint32_t)v8 << 2;
                v10 = (*(uint32_u *)(v6->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
                v11 = atomic_cas64((uint64_t)&v6->f0x20_64, v8, v10);
                v12 = v8 == v11;
                if (__builtin_expect(!!(v8 == v11), 0)) {
                    v13 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                    v14 = v6->f0x28_64 + v9;
                    *(uint32_u *)v14 = *(uint32_u *)v14 | v6->f0x30_32;
                    v15 = (void *)v6->f0x0_64;
                    if (v15 == NULL) break;
                    v3 = ((struct class_1463c9130 *)(((char *)(v15)) + v6->f0x8_32 * (uint32_t)v8));
                    if (v6->f0x18_64 != 0) {
                        sub_14004c030(v6, v3);
                    }
                    local_34 = 2;
                    ((struct class_1463c9130 *)(v3))->ctor(v1, ((void *)(VCALL(v1, 1)(v1))), &local_34, v7);
                    v16 = ((char *)((void *)this)) + 144;
                    sub_1452dfc40(v16, ((struct class_1463ca1c0 *)(v3)));
                    return v2;
                }
                v8 = v12 ? v8 : v11;
            }
            __trap("bp");
        }
        v16 = ((char *)((void *)this)) + 144;
        sub_1452dfc40(v16, ((struct class_1463ca1c0 *)(v3)));
    }
    return v2;
}

int8_t class_1464a4f80::vf25()
{
    struct s_1436b9080_32 *v1;

    v1 = (struct s_1436b9080_32 *)this->f0x90_64;
    if (__builtin_expect(!!(v1 == NULL || this->f0x980_64 == 0 || (v1->f0xd0_32 & 0x7ff) != 356 || (v1->f0x4f8_8 & 4) == 0), 0)) {
        return 1;
    }
    return 0;
}

int32_t class_1464a4f80::vf56(void *a2)
{
    void *v1;
    uint32_t v2;
    struct s_140c848e0_1 *v3;
    uint64_t v4, v11, v12;
    struct s_1436b90c0_32 *v5;
    uint128_t v6, v7, v8, v10;
    uint8_t v9;
    struct s_1452e2b10_0 *v13;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[42];
    uint8_t local_168[269];

    v1 = (void *)this->f0x980_64;
    if (v1 == NULL) {
        v2 = 71;
    } else {
        local_1a8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
        if ((uint8_t)sub_141323420(this, &local_1a8) != 0) {
            return 1;
        }
        sub_141124640(&local_1c8, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
        v3 = (struct s_140c848e0_1 *)VCALL(v1, 1)(v1);
        v4 = sub_141514160(((void *)(this->f0x980_64)), ((void *)(*(uint64_u *)a2)));
        v5 = (struct s_1436b90c0_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xc66965bf);
        if (v5 != NULL) {
            if ((uint8_t)sub_144f9fed0(v5) != 0 || v5->f0x70_32 - 2 <= 4) {
                if ((uint8_t)v4 != 0) {
                    return 323;
                }
                local_1b8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_1b8, local_168);
                v6 = local_1c8;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, *(uint128_u *)local_168)) & 7) == 0) {
                    return 323;
                }
                local_1d8 = 0;
                sub_140c848e0(((struct s_140014c20_0 *)(local_198)), v3, &local_1c8, 0, 1, 0, __unset(stack_38), __unset(stack_40));
                v7 = v_fsub32x4(v6, *(uint128_u *)local_198);
                v8 = v_fmul32x4(v7, v7);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 9.0f) {
                    return 323;
                }
            }
        }
        *(uint32_u *)&local_168[40] = 0;
        *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_168 = (void *)&g_1466e4b68;
        *(v256_u *)&local_168[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_168[96] = 0x1ffff;
        *(uint128_u *)&local_168[100] = 0;
        *(uint128_u *)&local_168[112] = 0;
        *(uint32_u *)&local_168[128] = 0xffffff;
        *(uint8_t *)&local_168[268] = 0;
        *(uint128_u *)&local_168[136] = 0;
        *(uint32_u *)&local_168[152] = 0;
        *(uint128_t *)&local_168[160] = 0;
        *(uint8_t *)&local_168[176] = 0;
        *(uint128_u *)&local_168[184] = 0;
        *(uint8_t *)&local_168[200] = 0;
        *(uint32_u *)&local_168[224] = 0;
        *(uint128_t *)&local_168[208] = 0;
        *(uint128_t *)&local_168[240] = 0;
        *(uint64_u *)&local_168[256] = 0;
        sub_144fdb460(((struct s_1400028d0_0 *)(local_168)));
        if ((uint32_t)sub_1436a6440(((struct s_1400028d0_0 *)(local_168)), ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((struct class_146488ca0 *)(this))) != 1) {
            v2 = 323;
            v9 = 1;
        } else {
            v10 = local_1c8;
            *(uint64_u *)local_198 = *(uint64_u *)a2;
            *(ptr_u *)&local_198[32] = v1;
            *(uint8_t *)&local_198[40] = 0;
            *(uint128_t *)&local_198[16] = v10;
            *(uint8_t *)&local_198[41] = v4;
            v11 = sub_1436b9580(((struct s_1436b9580_0 *)(local_198)));
            v2 = (uint8_t)v11 != 0 ? (uint32_t)285 : 323;
            v9 = (uint8_t)v11 ^ 1;
        }
        *(ptr_u *)local_168 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_168[252] = 0;
        v12 = *(uint64_u *)&local_168[256];
        if (v12 != 0) {
            sub_144d9c130(v12);
            v2 = v2;
        }
        *(uint32_u *)&local_168[248] = 0;
        *(uint64_u *)&local_168[256] = 0;
        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[240]));
        if (v13 != NULL) {
            sub_1452e2b10(v13, *(uint16_u *)&local_168[232]);
            v2 = v2;
        }
        if (v9 == 0) {
            return v2;
        }
        v2 = 1;
    }
    return v2;
}

void class_1464a4f80::vf63(struct s_140001440_32 *a2)
{
    struct s_1436b93a0_32 *v1;
    void *v2;
    struct s_1436b93a0_33 *v3;
    struct s_1436b93a0_34 *v4;
    uint32_t v5, v6;

    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_1436b93a0_32 *)sub_140871a00();
    if (v1 == NULL) {
        return;
    }
    ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v1))->ctor(0, 108, ((struct s_1400016d0_33 *)(sub_14139c7b0(this->f0x58_32))), 0, 0xffffffff);
    v2 = (void *)this->f0x980_64;
    if (v2 == NULL) {
        v1->f0xec_8 = 1;
        sub_140871790(a2->f0x9c_32, v1); return;
    }
    v3 = (struct s_1436b93a0_33 *)VCALL(v2, 1)(v2);
    if (v3 == NULL) {
        v1->f0xec_8 = 1;
        sub_140871790(a2->f0x9c_32, v1); return;
    }
    if ((uint8_t)sub_142de7b30(v3) == 0) {
        v1->f0xec_8 = 1;
        sub_140871790(a2->f0x9c_32, v1); return;
    }
    v4 = (struct s_1436b93a0_34 *)sub_144fbbe70(v3->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0x48cdddfb;
        v1->f0xc4_32 = v5;
    } else {
        if ((uint8_t)sub_142c17f00(*(uint32_u *)(v4->f0x40_64 + 52)) != 0) {
            v6 = 0xd1344895;
        } else {
            v6 = 0x48cdddfb;
        }
        v1->f0xc4_32 = v6;
    }
    v1->f0xec_8 = 1;
    sub_140871790(a2->f0x9c_32, v1); return;
}

int32_t class_1464a4f80::vf75(void *a2)
{
    uint32_t v1;
    uint128_t local_18;

    if (this->f0x980_64 == 0) {
        v1 = 71;
    } else if (this->f0x9d0_8 == 0) {
        local_18 = *(uint128_t *)(*(uint64_u *)a2 + 112);
        v1 = (uint8_t)sub_1436b9510(this, &local_18) != 0 ? (uint32_t)1 : 16;
    } else {
        v1 = 484;
    }
    return v1;
}

uint64_t class_1464a4f80::vf141()
{
    void *v1;

    v1 = (void *)this->f0x980_64;
    if (__builtin_expect(!!(v1 == NULL || this->f0x9d0_8 != 0), 1)) {
        return 0;
    }
    return VCALL(v1, 22)(v1, 0);
}

int8_t class_1464a4f80::vf143()
{
    return this->f0x9d0_8 ^ 1;
}

int8_t sub_1436b9510(struct class_1464a4f80 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)a2;
    sub_144dc3790(&local_48, &local_28);
    v1 = ((char *)((void *)a1)) + 2448;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_38);
    v2 = v_fsub32x4(local_38, local_28);
    v3 = v_fmul32x4(v2, v2);
    return 4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
}

int32_t sub_1436b9580(struct s_1436b9580_0 *a1)
{
    struct s_1436b9580_32 *v1;
    void *v2, *v11, *v13, *v14;
    uint64_t v3, v15, v16;
    uint8_t v4, v12, v17;
    struct s_1436b9580_33 *v5;
    uint32_t v6, v7, v9, v10;
    struct s_1436b9580_34 *v8;
    uint128_t v18, v19, v22;
    float v20;
    struct s_1436b9940_1 *v21;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (struct s_1436b9580_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = VCALL(v2, 1)(v2);
    v4 = a1->f0x28_8;
    v5 = (struct s_1436b9580_33 *)sub_144eda700(v1->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0xfb0_32;
    if ((uint8_t)sub_14501bbd0(v6, v5->f0x1000_8) == 0) {
        return 0;
    }
    v7 = v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 == 0x1ffff), 1)) {
        return 0;
    }
    local_150 = v3;
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0x30_32;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v7 << 2));
    v11 = (void *)((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) != 0 ? 0 : v7 * v8->f0x8_32 + v8->f0x0_64);
    if (((v11 == v1) | (v11 == NULL)) != 0) {
        return 0;
    }
    v12 = *(uint8_t *)(((char *)(v11)) + 48);
    if (v12 != 3 && v4 != 0) {
        return 0;
    }
    v13 = ((char *)((void *)v5)) + 3920;
    sub_141159b80(((struct s_1400028d0_0 *)(v13)), ((struct s_140005a50_0 *)(local_68)));
    v14 = ((char *)((void *)v1)) + 112;
    local_108 = *(uint128_t *)v14;
    sub_144dc3790(&local_108, local_78);
    if ((uint8_t)sub_1430a93f0(v2, local_78, local_68) != 0) {
        return 0;
    }
    if ((uint32_t)sub_141811db0(v1, ((struct s_1400016d0_33 *)(v11)), 0) != 0) {
        return 0;
    }
    if (a1->f0x29_8 != 0) {
        return 1;
    }
    v15 = sub_141514020(v2);
    v16 = *(uint64_u *)v2;
    v17 = (uint8_t)v15 ^ 1;
    VTCALL(v16, 18)(v2, &local_148, v17);
    if (v12 == 3) {
        if ((uint8_t)sub_1453d8230(*(uint32_u *)(((char *)(v11)) + 156)) == 0) {
            local_88 = local_148;
            local_118 = *(uint128_t *)v14;
            sub_144dc3790(&local_118, local_98);
            ((void (*)(FD_ANYARGS))sub_1436b9880)(v1, local_150, local_98, &local_88, v17,   &v18);
            sub_141159b80(((struct s_1400028d0_0 *)(v13)), ((struct s_140005a50_0 *)(local_c8)));
            local_128 = *(uint128_t *)v14;
            sub_144dc3790(&local_128, local_d8);
            ((void (*)(FD_ANYARGS))sub_1436b9880)(v1, v11, local_d8, local_c8, v17,   &v19);
            v20 = as_f32((uint32_t)v18);
        L_b18:
            return (v16 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v19) > v20);
        }
    }
    v21 = (struct s_1436b9940_1 *)local_150;
    local_a8 = local_148;
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    ((void (*)(FD_ANYARGS))sub_1436b9940)(v1, v21, &local_b8, &local_a8, v17,   &v22);
    sub_141159b80(((struct s_1400028d0_0 *)(v13)), ((struct s_140005a50_0 *)(local_e8)));
    local_138 = *(uint128_t *)v14;
    sub_144dc3790(&local_138, local_f8);
    ((void (*)(FD_ANYARGS))sub_1436b9940)(v1, v11, local_f8, local_e8, v17,   &v19);
    v20 = as_f32((uint32_t)v22);
    goto L_b18;
}

void sub_1436b9880(struct s_141083330_1 *a1, struct s_1436b9880_1 *a2, void *a3, void *a4, uint8_t a5)
{
    v256_t v1;
    uint8_t v2;
    uint8_t local_88[112];
    uint128_t local_18;

    v1 = *(v256_t *)&g_146172d40;
    v2 = a5;
    *(uint32_u *)&local_88[48] = 0;
    *(uint8_t *)&local_88[54] = 1;
    *(uint64_u *)&local_88[64] = 0;
    *(uint128_t *)&local_88[80] = 0;
    *(uint64_u *)&local_88[32] = 0x3f6666663dcccccd;
    *(uint64_u *)&local_88[40] = 0x3e8000003f800000;
    *(v256_u *)local_88 = v1;
    *(uint16_u *)&local_88[52] = 1;
    if (a2 != NULL && ((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        *(ptr_u *)&local_88[64] = a2;
    }
    *(ptr_u *)&local_88[56] = a1;
    *(uint128_t *)&local_88[96] = *(uint128_t *)a3;
    local_18 = *(uint128_t *)a4;
    sub_1436b9a00(local_88, a1, ((struct s_140051d40_34 *)(a2)), &local_18, v2);
    return;
}

void sub_1436b9940(struct s_141083330_1 *a1, struct s_1436b9940_1 *a2, void *a3, void *a4, uint8_t a5)
{
    v256_t v1;
    uint8_t v2;
    uint8_t local_88[112];
    uint128_t local_18;

    v1 = *(v256_t *)&g_146172d80;
    v2 = a5;
    *(uint32_u *)&local_88[48] = 0;
    *(uint8_t *)&local_88[54] = 1;
    *(uint64_u *)&local_88[64] = 0;
    *(uint128_t *)&local_88[80] = 0;
    *(uint64_u *)&local_88[32] = 0x3f3333333e4ccccd;
    *(uint64_u *)&local_88[40] = 0x3e8000003f800000;
    *(v256_u *)local_88 = v1;
    *(uint16_u *)&local_88[52] = 257;
    if (a2 != NULL && ((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        *(ptr_u *)&local_88[64] = a2;
    }
    *(ptr_u *)&local_88[56] = a1;
    *(uint128_t *)&local_88[96] = *(uint128_t *)a3;
    local_18 = *(uint128_t *)a4;
    sub_1436b9a00(local_88, a1, ((struct s_140051d40_34 *)(a2)), &local_18, v2);
    return;
}

void sub_1436b9a00(void *a1, struct s_141083330_1 *a2, struct s_1436b9a00_2 *a3, void *a4, uint8_t a5)
{
    v256_t v1, v2, v3;
    uint32_t v4;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[161];

    v1 = *(v256_u *)(((char *)(a1)) + 32);
    v2 = *(v256_u *)(((char *)(a1)) + 64);
    v3 = *(v256_u *)(((char *)(a1)) + 80);
    *(v256_u *)&local_d8[48] = *(v256_u *)a1;
    *(v256_u *)&local_d8[128] = v3;
    *(v256_u *)&local_d8[112] = v2;
    *(v256_u *)&local_d8[80] = v1;
    *(uint8_t *)&local_d8[160] = 0;
    *(uint64_u *)&local_d8[32] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_d8[36] = 9;
    local_e8 = *(uint128_t *)a4;
    local_f8 = 0;
    sub_144fa6750(((struct s_144fa6750_0 *)(local_d8)), 0, a2, &local_e8, 0x3e800000, 0x40f00000, __unset(stack_38), __unset(stack_40));
    sub_144fa6290(((struct s_144fa5c10_1 *)(local_d8)));
    if (a3 == NULL) {
        return;
    }
    v4 = a3->f0x9c_32;
    if (a3->f0x30_8 != 3) {
        (void)((uint8_t)sub_1430a9bb0(v4) == 0);
    } else {
        (void)((uint8_t)sub_1453d8230(v4) != 0);
    }
    return;
}

void *sub_1436b9b10(struct class_1464a4f80 *a1)
{
    void *v1, *v7, *v8;
    uint32_t v2, v5, v6;
    uint64_t v3, v9;
    struct s_1436b9b10_32 *v4;

    v1 = (void *)a1->f0x980_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return v1;
    }
    v2 = a1->f0x58_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return NULL;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return NULL;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return NULL;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return NULL;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return NULL;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    if (*(uint8_t *)(((char *)(v8)) + 48) == 4) {
        v9 = ((uint64_t)(sub_14106b3a0(*(uint32_u *)(((char *)(v8)) + 156))));
        if (v9 != 0) {
            sub_14106b6a0(((char *)((void *)a1)) + 2432, ((struct s_1400016d0_33 *)(v9 + 16)));
            return (void *)a1->f0x980_64;
        }
    }
    return NULL;
}

void *sub_1436b9be0(struct class_1464a4f80 *a1, struct s_1436b9be0_1 *a2, void *a3, void *a4)
{
    struct s_1430bda70_0 *v1;
    uint32_t local_24;

    *(uint8_t *)a4 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1430bda70_0 *)a1->f0x90_64;
    if (v1 == NULL) {
        v1 = (struct s_1430bda70_0 *)sub_1430a9330(a2->f0x9c_32);
        if (v1 == NULL) {
            return NULL;
        }
    }
    local_24 = 2;
    if ((uint8_t)sub_1430bda70(v1, &local_24, ((uint64_t)(a3))) != 0) {
        return (void *)v1;
    }
    *(uint8_t *)a4 = 1;
    return NULL;
}
