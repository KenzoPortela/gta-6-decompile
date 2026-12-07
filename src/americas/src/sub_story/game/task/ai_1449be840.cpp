#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449be840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140955ba0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/script/script_140c25b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/scene/scene_141fde980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/network/network_142f534e0.h"
#include "americas/src/sub_story/game/network/network_142f534f0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/task/ai_143c70880.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/task/ai_1449b2f90.h"
#include "americas/src/sub_story/game/task/ai_1449be690.h"
#include "americas/src/sub_story/game/task/ai_1449be700.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_14515da50.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_14524fbf0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1466ae430::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1449c0ad0_0 *v2;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 > 5), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                ((struct class_1466c6240 *)((struct class_1466c6240 *)this))->vf141();
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1449bedd0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449becd0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1449bf130(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1449bee60(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1449bfbc0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449bee60(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v2 = (struct s_1449c0ad0_0 *)this->f0x20_64;
                sub_1449c0ad0(v2, this->f0x68_32);
                return 0;
            }
            if (a3 == 1) {
                sub_1449c08f0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449c06c0(this);
            return 0;
        case 5:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1466ae430::vf28()
{
    struct s_1449be950_33 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 624))) == 0), 0)) {
        return 1;
    }
    v1 = (struct s_1449be950_33 *)sub_144eb37f0(((void *)(sub_144eb3780(*(uint32_u *)(this->f0x10_64 + 156)) + 64)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(v1->f0x9c_32))), 2) != 0) {
            ((void (*)(FD_ANYARGS))sub_1449be9c0)(this, 2);
        }
        v2 = 0;
    }
    return v2;
}

void sub_1449be9c0(struct class_1466ae430 *a1)
{
    struct s_1449be9c0_32 *v1;
    struct s_1449be9c0_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v31;
    float v28, v29, v30, v32;
    struct s_1449be9c0_34 *v33;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        a1->f0x2f4_32 = 0;
        return;
    }
    if (!(a1->f0xd4_f32 > 10.0f)) {
        a1->f0x2f4_32 = 0;
        return;
    }
    v1 = (struct s_1449be9c0_32 *)sub_1449bec80(a1);
    if (v1 == NULL) {
        a1->f0x2f4_32 = 0;
        return;
    }
    if (v1->f0xfa_8 != 1) {
        a1->f0x2f4_32 = 0;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   == 0) {
        a1->f0x2f4_32 = 0;
        return;
    }
    v2 = (struct s_1449be9c0_33 *)a1->f0x10_64;
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_68);
    local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_58, &local_78);
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_fmul32x4(v9, v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13))), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v16 = v_fsub32x4(local_78, local_68);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20)), v9), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_88);
            v23 = local_88;
            v24 = v_fmul32x4(v23, v23);
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), &local_88);
            v25 = local_88;
            v26 = v_fmul32x4(v25, v25);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v29 = as_f32(rsqrtss(as_u32(v28)));
            v30 = as_f32(rsqrtss((uint32_t)v27));
            v31 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27)), 0, 32) & insert128(v27, as_u32(f32_fma(f32_fma(-0.5f, v30 * v30 * as_f32((uint32_t)v27), 0.5f), v30, v30) * as_f32((uint32_t)v27)), 0, 32);
            v32 = as_f32((uint32_t)v31) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * v28, 0.5f), v29, v29) * v28));
            if (__builtin_expect(!!(20.0f > f32_max_x86(as_f32((uint32_t)(insert128(v31, as_u32(v32), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v32)), 0)) {
                v33 = (struct s_1449be9c0_34 *)sub_144da0df0(v2->f0x9c_32);
                a1->f0x2f4_f32 = a1->f0x2f4_f32 + v33->f0x68_f32;
                return;
            }
        }
    }
    a1->f0x2f4_32 = 0;
    return;
}

void *sub_1449bec80(struct class_1466ae430 *a1)
{
    struct s_1449bec80_32 *v1;
    void *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_1449bec80_32 *)sub_1449be700(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = v1->f0x30_8;
        if (v3 != 3) {
            v4 = 0;
        } else {
            v4 = sub_144dd7510(v1->f0x9c_32);
        }
        v2 = (void *)(v3 == 2 ? (uint64_t)v1 : v4);
    }
    return v2;
}

void sub_1449becd0(struct class_1466ae430 *a1)
{
    struct s_1449becd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct s_1449becd0_33 *v11;
    struct s_1449becd0_34 *v12;
    struct s_1449becd0_35 *v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466bacc0 *)((struct class_1466bacc0 *)v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), -1.0f, 20, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            v11 = (struct s_1449becd0_33 *)a1->f0x10_64;
            if (v11 != NULL) {
                v12 = (struct s_1449becd0_34 *)sub_144eb3750(v11->f0x9c_32);
                if (v12 != NULL) {
                    v13 = (struct s_1449becd0_35 *)sub_141460980(v12->f0x9c_32);
                    if (v13 != NULL) {
                        sub_14195f600(v13->f0x14_32, 125, 0); return;
                    }
                }
            }
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449bedd0(struct class_1466ae430 *a1)
{
    float v1, v2;

    if ((uint8_t)sub_1449c1570(a1) != 0) {
        v1 = 10.0f;
    } else {
        v1 = 50.0f;
    }
    v2 = a1->f0x2f0_f32;
    if (v2 >= as_f32((uint32_t)sub_142e1a9e0(*(uint32_u *)(a1->f0x10_64 + 156))) - v1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)((int32_t)a1->f0xd0_32 >> 25)); return;
    }
    return;
}

void sub_1449bee60(struct class_1466ae430 *a1)
{
    struct s_1449bee60_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v13;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v14;
    struct s_1449bee60_34 *v12;
    uint8_t local_1c8[305];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[29];

    *(uint32_u *)&local_1c8[40] = 0;
    *(v256_u *)&local_1c8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1c8 = (void *)&g_146714218;
    *(uint128_t *)&local_1c8[48] = 0;
    *(uint32_u *)&local_1c8[64] = 0x104083;
    *(uint128_u *)&local_1c8[72] = 0;
    *(uint32_u *)&local_1c8[88] = 0;
    *(uint64_u *)&local_1c8[92] = 0xbf800000;
    *(uint8_t *)&local_1c8[100] = 0;
    *(v256_u *)&local_1c8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1c8[168] = 0;
    *(uint8_t *)&local_1c8[184] = 0;
    *(uint128_t *)&local_1c8[192] = 0;
    *(uint32_u *)&local_1c8[208] = 0;
    *(uint64_u *)&local_1c8[212] = 0x42700000;
    *(uint8_t *)&local_1c8[220] = 0;
    *(uint128_t *)&local_1c8[224] = 0;
    *(uint32_u *)&local_1c8[244] = 0;
    *(v256_u *)&local_1c8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1c8[92] = 0x40800000;
    *(uint32_u *)&local_1c8[212] = 0x42700000;
    *(uint32_u *)&local_1c8[240] = 0x1ffff;
    local_88 = 0;
    local_78 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_78, &local_88) == 0) {
        *(uint32_u *)&local_1c8[244] = 0;
    }
    *(uint128_t *)&local_1c8[272] = 0;
    *(uint128_t *)&local_1c8[128] = 0;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_1c8)), ((struct s_1400016d0_33 *)(sub_1449be700(a1))));
    sub_1449c0cc0(a1, local_68, 0.0, 0.0, 0);
    sub_1452fe1a0(local_1c8, local_68);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_1c8[64] = 0x60000;
    *(uint32_u *)&local_1c8[92] = 0;
    *(uint32_u *)&local_1c8[212] = 0x41a00000;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v10))->ctor(((struct s_140fdecc0_1 *)(local_1c8)), 256, 0.0);
            *(uint32_u *)(((char *)(v10)) + 996) = 0x41200000;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            v11 = a1->f0x10_64 + 156;
            v12 = (struct s_1449bee60_34 *)sub_145299740(*(uint32_u *)v11);
            if (v12 != NULL) {
                v12->f0x22c_32 = 50;
            }
            *(uint128_t *)(((char *)((void *)a1)) + 592) = *(uint128_t *)&local_1c8[272];
            v13 = ((uint64_t)(sub_144ec2d10(*(uint32_u *)v11)));
            if (v13 != 0) {
                v14 = (void *)(v13 + 120);
                *(uint128_u *)&local_58[13] = 0;
                *(uint128_t *)local_58 = 0;
                sub_14515da50(((struct s_140647fe0_0 *)(v14)), ((struct s_14515da80_0 *)(local_58)));
                *(uint32_u *)local_58 = 0;
                *(uint32_u *)&local_58[20] = 0;
                sub_1410488a0(((struct s_140647fe0_0 *)(v14)), local_58);
            }
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449bf130(struct class_1466ae430 *a1)
{
    struct s_1449bf130_32 *v1;
    uint8_t v2, v4, v9, v11, v23;
    uint32_t v3, v15, v18, v28, v44;
    struct s_1449bf130_36 *v5;
    bool v6, v86;
    struct s_142f53680_1 *v7;
    struct s_1449bf130_37 *v8;
    uint64_t v10, v12, v22, v57;
    int32_t v13;
    struct s_1449bf130_34 *v14, *v20;
    struct s_1449bf130_42 *v16;
    struct s_1449bf130_43 *v17;
    struct s_1449bf130_33 *v19;
    struct s_1449bf130_35 *v21;
    uint128_t v24, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v48, v49, v50,
        v51, v52, v53, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v94, v96, v97, v98, v99, v100, v102,
        v103, v107;
    void *v25, *v26, *v93;
    float v41, v43, v45, v46, v47, v54, v84, v85, v87, v88, v89, v90, v91, v92, v95, v101, v104, v105,
        v106, v108;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint8_t local_2cc[36];
    uint32_t local_29c;
    uint8_t local_298[64];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1449bf130_32 *)sub_1449be700(a1);
    v2 = 1;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v4 = v1->f0x30_8;
        if (v4 == 3) {
            v5 = (struct s_1449bf130_36 *)sub_144dd7510(v1->f0x9c_32);
            v6 = v5 == NULL;
            if (!v6) {
                VCALL(v5, 144)(v5, 1);
            }
            v7 = (struct s_142f53680_1 *)sub_145234970(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0);
            v8 = (struct s_1449bf130_37 *)sub_140955ba0(v7);
            if (v8 == NULL) {
                v3 = 0;
            } else {
                if (v6) {
                    v9 = 0;
                } else {
                    v10 = *(uint64_u *)(((char *)(sub_144e929d0(*(uint32_u *)(v5->f0x20_64 + 92)))) + 96);
                    v11 = v10 == 0x6c0088be0b1440a1;
                    a1->f0x2f9_8 = v11;
                    v9 = v11 | (v10 == 0x833f7939ecb6a4e3);
                }
                sub_142f53680(v8, v7);
                v12 = sub_142f534e0(v8->f0xacac_32);
                v3 = ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 | v9);
                if (a1->f0x2fc_32 == 0) {
                    v13 = v8->f0x2c_32;
                    if (v13 < 1) {
                        v2 = 0;
                    } else {
                        v14 = (struct s_1449bf130_34 *)a1->f0x10_64;
                        v15 = 0;
                        do {
                            v16 = (struct s_1449bf130_42 *)sub_1409a68c0((uint32_t)v13, ((void *)(v8->f0x30_64)), v15);
                            if (v16 == NULL) goto continue_b49;
                            v17 = (struct s_1449bf130_43 *)sub_141637000(v16->f0x10_32);
                            if (v17 != NULL && (((void *)v17 == v14) | (v17->f0xfa_8 != 1)) == 0) {
                                a1->f0x2fc_32 = 2 - (uint32_t)((uint64_t)v17 < (uint64_t)v14);
                            }
                        continue_b49:
                            v18 = v15 + 1;
                            v15 = v18;
                        } while ((uint32_t)v13 != v15);
                        v2 = 0;
                    }
                } else {
                    v2 = 0;
                }
            }
        } else if (v4 != 2) {
            v3 = 0;
        } else {
            VCALL(v1, 144)(v1, 1);
            v3 = 0;
        }
    }
    v19 = (struct s_1449bf130_33 *)a1->f0x20_64;
    v20 = (struct s_1449bf130_34 *)a1->f0x10_64;
    if (((v19 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        local_29c = 0;
        *(uint32_u *)local_2cc = 0;
        local_2d0 = 0;
        local_2d4 = 0;
        sub_1452d4d40(v20, local_2cc, &local_29c);
        v21 = (struct s_1449bf130_35 *)sub_1449be700(a1);
        if (v21 == NULL) {
            v22 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v22);
            return;
        }
        v23 = v21->f0x30_8;
        if (v23 != 2) {
            if (v23 != 3) {
                v22 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v22);
                return;
            }
            v21 = (struct s_1449bf130_35 *)sub_144dd7510(v21->f0x9c_32);
            if (__builtin_expect(!!(v21 == NULL), 0)) {
                v22 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v22);
                return;
            }
        }
        local_2d8 = v3;
        sub_1452d4d40(v21, &local_2d4, &local_2d0);
        v24 = insert128(0x40000000, as_u32(f32_fma(as_f32(local_2d4), 2.0f, 8.0f) + *(float_u *)local_2cc), 0, 32);
        if (a1->f0x2fc_32 == 1) {
            v24 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        sub_1449c0cc0(a1, &local_238, v24, 80.0f, 0);
        sub_1449c0ed0(a1, local_298, v24, 80.0f, 0);
        sub_1449be690(a1, &local_248);
        v25 = ((char *)((void *)v20)) + 112;
        local_188 = *(uint128_t *)v25;
        sub_144dc3790(&local_188, &local_f8);
        v26 = ((char *)((void *)v20)) + 80;
        v27 = local_f8;
        v28 = v20->f0x9c_32;
        *(uint128_t *)&local_2cc[20] = *(uint128_t *)v26;
        v29 = v_fsub32x4(local_238, v27);
        v30 = v_fmul32x4(v29, v29);
        v31 = v_shuffle32x4(v30, 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v33, v_fmul32x4(v34, v34)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v29);
        v36 = local_248;
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v28))), &local_108);
        v41 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39));
        v42 = local_108;
        v43 = f32_fma(a1->f0x2f0_f32, 0.9f, v41 * 0.1f);
        a1->f0x2f0_f32 = v43;
        v44 = v20->f0x9c_32;
        v45 = as_f32((uint32_t)sub_142e1a9e0(v44)) + -50.0f;
        v46 = a1->f0x15c_f32;
        *(uint128_t *)&local_298[32] = v35;
        *(uint128_t *)&local_298[48] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v43 < v45), (uint128_t)as_u32(v46 * 0.5f), u128(0x4296000042960000, 0x4296000042960000));
        if (!(v45 > v43)) {
            v47 = a1->f0x2c4_f32;
            v48 = sub_142e1a9e0(v44);
            v49 = local_248;
            *(uint128_t *)&local_2cc[4] = (uint128_t)as_u32(f32_max_x86(v47, as_f32((uint32_t)v48)));
            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = rsqrtps(v52);
            v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49);
        } else {
            *(uint128_t *)&local_2cc[4] = insert128(0x41f00000, as_u32(f32_max_x86(30.0f, as_f32((uint32_t)sub_142e1a9e0(v44)))), 0, 32);
        }
        v54 = v19->f0x3e8_f32;
        v55 = sub_142e1aae0(v19->f0x3d8_32, v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v54), 0, 32), (uint128_t)as_u32(v54), (uint128_t)*(uint32_u *)&g_149feff60));
        if (!(as_f32((uint32_t)v33) > 8100.0f)) {
            v56 = *(uint128_t *)local_298;
            v57 = (uint64_t)local_158;
            v58 = *(uint128_t *)&local_2cc[20];
        } else {
            v59 = v_fmul32x4(v35, v35);
            v60 = (uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
            v62 = rsqrtps(v61);
            if (((v_fcmp_ole32x4(0, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v61)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v61)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v58 = *(uint128_t *)&local_2cc[20];
                goto L_b29;
            }
            local_118 = v35;
            v63 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = (uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
            v67 = rsqrtps(v66);
            v68 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v69 = rsqrtps(v68);
            v70 = *(uint128_t *)&local_2cc[4];
            v71 = *(uint128_t *)local_298;
            *(uint128_t *)&local_298[16] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v66);
            local_128 = v71;
            sub_142e1ad30(&local_238, v20, &local_128, ((struct s_140005030_32 *)(&local_118)), (uint32_t)v70, (uint32_t)v55);
            v72 = local_238;
            v73 = v_fsub32x4(v72, v27);
            v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = rsqrtps(v76);
            v78 = *(uint128_t *)v26;
            local_1a8 = *(uint128_t *)v25;
            local_198 = v78;
            local_1b8 = v72;
            v79 = sub_141fde980(&local_198, &local_1a8, &local_1b8, 0.0f);
            v80 = sub_142e1ab50(v44, v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v55);
            v58 = *(uint128_t *)&local_2cc[20];
            local_1d8 = v58;
            local_1c8 = *(uint128_t *)&local_298[32];
            v81 = sub_1449c1400(&local_1c8, &local_1d8);
            local_1f8 = v58;
            local_1e8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v73);
            v82 = sub_1449c1400(&local_1e8, &local_1f8);
            local_138 = v72;
            v83 = *(uint128_t *)(((char *)((void *)v20)) + 64);
            v84 = as_f32((uint32_t)v81) * 1.0038198f * as_f32((uint32_t)v82);
            local_218 = *(uint128_t *)v25;
            local_208 = v83;
            v85 = f32_min_x86(1.0f, v84);
            v86 = v84 < 0.0f;
            v87 = as_f32((uint32_t)sub_1449c1430(&local_208, &local_218, &local_138, v79, as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v68)) - v41));
            v88 = v87 * 0.125f;
            v89 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)v86 & as_u32(v85)), as_f32((uint32_t)v80) - as_f32((uint32_t)v70), as_f32((uint32_t)v70));
            v90 = f32_min_x86(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v88 < 0.0f) & as_u32(f32_min_x86(1.0f, v88))), v89 - v41, v41), v89);
            v91 = as_f32((uint32_t)*(uint128_t *)&local_298[16]);
            *(uint128_t *)&local_2cc[4] = v_select32x4(insert128(v80, (uint32_t)-(int32_t)(v90 < as_f32((uint32_t)v70)), 0, 32), v70, (uint128_t)as_u32(f32_min_x86(a1->f0x2e4_f32, v90)));
            if (v91 > 8.0f && v87 > 8.0f) {
                *(uint8_t *)(((char *)(sub_145299740(v20->f0x9c_32))) + 705) = 0;
            }
            v92 = *(float_u *)(((char *)(sub_144da0df0(v20->f0x9c_32))) + 104);
            v93 = ((char *)((void *)a1)) + 592;
            v94 = *(uint128_t *)v93;
            v95 = v92 + v92;
            v96 = (uint32_t)~(int32_t)-(int32_t)(v95 < 0.0f) & as_u32(f32_min_x86(1.0f, v95));
            *(uint128_t *)v93 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v72, v94), v_shuffle32x4(v96, v96, 0, 0, 0, 0), v94), u128(0xc7000000c4d48000, 0xc7000000c7000000)), u128(0x470000004528c000, 0x4700000047000000));
            v56 = *(uint128_t *)v93;
            v57 = (uint64_t)local_148;
        }
        *(uint128_t *)v57 = v56;
        sub_1452fe170(v19, ((void *)(v57)));
        v43 = a1->f0x2f0_f32;
    L_b29:
        local_228 = *(uint128_t *)(((char *)((void *)v21)) + 112);
        sub_144dc3790(&local_228, &local_258);
        class_1461f7650__vf138((struct class_1461f7650 *)v20, &local_168, 0);
        v97 = v_fsub32x4(local_258, local_168);
        VCALL(v21, 138)(v21, &local_258, 0);
        class_1461f7650__vf138((struct class_1461f7650 *)v20, &local_178, 0);
        v98 = v_shuffle32x4(v_fmul32x4(v58, v_fsub32x4(local_258, local_178)), 0, 0, 1, 2, 7);
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v100 = insert128(0xc0a00000, as_u32(-5.0f + a1->f0x2f0_f32), 0, 32);
        } else {
            v101 = v43 + -5.0f;
            v102 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)));
            v105 = as_f32(rsqrtss(as_u32(v104)));
            v106 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v104) & as_u32(f32_fma(f32_fma(v105 * v105 * v104, -0.5f, 0.5f), v105, v105) * v104)), 0.025f, -0.25f);
            v107 = *(uint128_t *)&local_2cc[4];
            v100 = insert128(v107, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3ccccccd, (uint32_t)-(int32_t)(v106 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v106)), 0, 32))), as_f32((uint32_t)v107) - v101, v101)), 0, 32);
        }
        v3 = local_2d8;
        sub_1453e5ef0(v19, insert128(v100, as_u32(f32_min_x86(as_f32((uint32_t)v100), 256.0f)), 0, 32));
        v19->f0x3e0_32 = *(uint128_t *)&local_298[48];
    }
    sub_1449c14a0(a1, v20);
    v108 = a1->f0x2f0_f32;
    if (as_f32((uint32_t)sub_142e1a9e0(v20->f0x9c_32)) + -50.0f > v108) {
        v22 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v22);
        return;
    }
    if ((uint8_t)v3 == 0) {
        if ((v2 & (a1->f0xd4_f32 >= 60.0f)) != 1) {
            return;
        }
    }
    v22 = 3;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v22);
    return;
}

void sub_1449bfbc0(struct class_1466ae430 *a1)
{
    struct s_1449bfbc0_32 *v1, *v4;
    uint8_t v2, v3, v21;
    struct s_1449bfbc0_33 *v5;
    struct s_144fcdf80_0 *v6;
    struct s_1449bfbc0_34 *v7;
    int32_t v8, v15;
    uint32_t v9, v12, v16, v19, v25, v27, v28, v32, v49, v57, v58, v61, v111, v113;
    struct s_1449bfbc0_35 *v10;
    struct s_1449bfbc0_36 *v11;
    struct s_144fcdf80_0 *v13;
    struct s_1449bfbc0_37 *v14;
    struct s_1449bfbc0_38 *v17;
    struct s_1449bfbc0_39 *v18;
    struct s_1449bfbc0_40 *v20;
    struct s_1449bfbc0_41 *v22;
    uint128_t v23, v24, v26, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v50, v51, v52, v53, v54, v55, v56, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v96, v98, v100, v101, v102,
        v103, v104, v105;
    void *v29, *v30, *v95;
    float v47, v48, v59, v87, v88, v90, v91, v92, v93, v94, v97, v99, v106, v107, v108, v109, v110;
    bool v89;
    struct s_1449bfbc0_44 *v112;
    struct s_1449bfbc0_45 *v114;
    struct s_144ffa120_0 *v115;
    struct s_1449bfbc0_46 *v116;
    uint128_t local_298;
    uint8_t local_288[32];
    uint8_t local_268[48];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_1449bfbc0_32 *)sub_1449be700(a1);
    v2 = 1;
    if (v1 != NULL) {
        v3 = v1->f0x30_8;
        if (v3 == 2) {
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1);
        } else if (v3 == 3) {
            v4 = (struct s_1449bfbc0_32 *)sub_144dd7510(v1->f0x9c_32);
            if (v4 != NULL) {
                v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 144))(v4, 1);
            }
        }
    }
    if (v2 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    if (a1->f0x2f4_f32 > 3.0f) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v5 = (struct s_1449bfbc0_33 *)a1->f0x10_64;
    v6 = (struct s_144fcdf80_0 *)sub_145234970(((struct s_1400016d0_33 *)(v5)), 0, 0);
    if (v6 != NULL) {
        v7 = (struct s_1449bfbc0_34 *)sub_144fcdf30(v6);
        if (v7 != NULL) {
            v8 = v7->f0x2c_32;
            if (v8 >= 1) {
                v9 = 0;
                do {
                    v10 = (struct s_1449bfbc0_35 *)sub_1409a68c0((uint32_t)v8, ((void *)(v7->f0x30_64)), v9);
                    if (v10 == NULL) goto continue_1449bfcfc;
                    v11 = (struct s_1449bfbc0_36 *)sub_141637000(v10->f0x10_32);
                    if (v11 != NULL && (((void *)v11 == v5) | (v11->f0xfa_8 != 1)) == 0) {
                        a1->f0x2fc_32 = 2 - (uint32_t)((uint64_t)v11 < (uint64_t)v5);
                    }
                continue_1449bfcfc:
                    v12 = v9 + 1;
                    v9 = v12;
                } while ((uint32_t)v8 != v9);
            }
        }
    }
    v13 = (struct s_144fcdf80_0 *)sub_145234970(((struct s_1400016d0_33 *)(v5)), 0, 0);
    if (v13 != NULL) {
        v14 = (struct s_1449bfbc0_37 *)sub_144fcdf30(v13);
        if (v14 != NULL) {
            v15 = v14->f0x2c_32;
            if (v15 >= 1) {
                v16 = 0;
                do {
                    v17 = (struct s_1449bfbc0_38 *)sub_1409a68c0((uint32_t)v15, ((void *)(v14->f0x30_64)), v16);
                    if (v17 == NULL) goto continue_b24;
                    v18 = (struct s_1449bfbc0_39 *)sub_141637000(v17->f0x10_32);
                    if (v18 == NULL) goto continue_b24;
                    if ((((void *)v18 == v5) | (v18->f0xfa_8 != 1)) == 0) {
                        a1->f0x300_32 = 4 - (uint32_t)((uint64_t)v18 < (uint64_t)v5);
                    }
                continue_b24:
                    v19 = v16 + 1;
                    v16 = v19;
                } while ((uint32_t)v15 != v16);
            }
        }
    }
    v20 = (struct s_1449bfbc0_40 *)sub_1449be700(a1);
    if (v20 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v21 = v20->f0x30_8;
    if (v21 != 2) {
        if (v21 != 3) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
        }
        v20 = (struct s_1449bfbc0_40 *)sub_144dd7510(v20->f0x9c_32);
        if (v20 == NULL) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
        }
    }
    v22 = (struct s_1449bfbc0_41 *)a1->f0x20_64;
    if (((v22 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_14198e650)(v20,   &v23);
        ((__regs_t (*)(FD_ANYARGS))sub_14198e650)(v5,   &v24);
        v25 = a1->f0x300_32;
        v26 = insert128(v23, as_u32(as_f32((uint32_t)v23) + 8.0f + as_f32((uint32_t)v24)), 0, 32);
        if (a1->f0x2fc_32 == 1) {
            v26 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (v25 == 3) {
            v27 = 0x40a00000;
        } else {
            v27 = 0xc0a00000;
        }
        sub_1449c0cc0(a1, local_288, v26, -20.0f, v27);
        if (a1->f0x300_32 == 3) {
            v28 = 0x40a00000;
        } else {
            v28 = 0xc0a00000;
        }
        sub_1449c0ed0(a1, local_268, v26, -20.0f, v28);
        sub_1449be690(a1, &local_228);
        v29 = ((char *)((void *)v5)) + 112;
        local_178 = *(uint128_t *)v29;
        sub_144dc3790(&local_178, &local_e8);
        v30 = ((char *)((void *)v5)) + 80;
        v31 = local_e8;
        *(uint128_t *)&local_288[16] = *(uint128_t *)v30;
        v32 = v5->f0x9c_32;
        v33 = v_fsub32x4(*(uint128_t *)local_288, v31);
        v34 = v_fmul32x4(v33, v33);
        v35 = v_shuffle32x4(v34, 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v37, v_fmul32x4(v38, v38)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v33);
        v40 = local_228;
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rsqrtps(v43);
        v45 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v32))), &local_f8);
        v46 = local_f8;
        v47 = f32_fma(a1->f0x2f0_f32, 0.9f, as_f32((uint32_t)v45) * 0.1f);
        local_298 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 25.0f), 0, 32), (uint128_t)as_u32(a1->f0x15c_f32 * 0.5f), u128(0x4296000042960000, 0x4296000042960000));
        *(uint128_t *)&local_268[32] = v39;
        a1->f0x2f0_f32 = v47;
        if (!(25.0f > as_f32((uint32_t)v45))) {
            v48 = a1->f0x2c4_f32;
            v49 = v5->f0x9c_32;
            v50 = sub_142e1a9e0(v49);
            v51 = local_228;
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = rsqrtps(v54);
            v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
            v56 = (uint128_t)as_u32(f32_max_x86(v48, as_f32((uint32_t)v50)));
            v57 = v49;
        } else {
            v58 = v5->f0x9c_32;
            v56 = insert128(0x42700000, as_u32(f32_max_x86(60.0f, as_f32((uint32_t)sub_142e1a9e0(v58)))), 0, 32);
            v57 = v58;
        }
        v59 = v22->f0x3e8_f32;
        v60 = sub_142e1aae0(v22->f0x3d8_32, v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v59), 0, 32), (uint128_t)as_u32(v59), (uint128_t)*(uint32_u *)&g_149feff60));
        if (!(as_f32((uint32_t)v37) > 40000.0f)) {
            local_138 = *(uint128_t *)local_268;
            sub_1452fe170(v22, &local_138);
            v61 = local_298;
        } else {
            v62 = v_fmul32x4(v39, v39);
            v63 = (uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
            v65 = rsqrtps(v64);
            if (__builtin_expect(!!(((v_fcmp_ole32x4(0, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v64)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v61 = local_298;
            } else {
                local_108 = v39;
                v66 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                v70 = rsqrtps(v69);
                v71 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v72 = rsqrtps(v71);
                v73 = *(uint128_t *)local_268;
                *(uint128_t *)&local_268[16] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v69);
                local_118 = v73;
                sub_142e1ad30(local_288, v5, &local_118, ((struct s_140005030_32 *)(&local_108)), (uint32_t)v56, (uint32_t)v60);
                v74 = *(uint128_t *)local_288;
                v75 = v_fsub32x4(v74, v31);
                v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = rsqrtps(v78);
                v80 = *(uint128_t *)v30;
                local_198 = *(uint128_t *)v29;
                local_188 = v80;
                local_1a8 = v74;
                v81 = sub_141fde980(&local_188, &local_198, &local_1a8, 0.0f);
                v82 = sub_142e1ab50(v57, v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v60);
                v83 = *(uint128_t *)&local_288[16];
                local_1c8 = v83;
                local_1b8 = *(uint128_t *)&local_268[32];
                v84 = sub_1449c1400(&local_1b8, &local_1c8);
                local_1e8 = v83;
                local_1d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v75);
                v85 = sub_1449c1400(&local_1d8, &local_1e8);
                local_128 = v74;
                v86 = *(uint128_t *)(((char *)((void *)v5)) + 64);
                v87 = as_f32((uint32_t)v84) * 1.0038198f * as_f32((uint32_t)v85);
                local_208 = *(uint128_t *)v29;
                local_1f8 = v86;
                v88 = f32_min_x86(1.0f, v87);
                v89 = v87 < 0.0f;
                v90 = as_f32((uint32_t)sub_1449c1430(&local_1f8, &local_208, &local_128, v81, as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v71)) - as_f32((uint32_t)v45)));
                v91 = v90 * 0.125f;
                v92 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)v89 & as_u32(v88)), as_f32((uint32_t)v82) - as_f32((uint32_t)v56), as_f32((uint32_t)v56));
                v93 = f32_min_x86(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v91 < 0.0f) & as_u32(f32_min_x86(1.0f, v91))), v92 - as_f32((uint32_t)v45), as_f32((uint32_t)v45)), v92);
                v56 = v_select32x4(insert128(v82, (uint32_t)-(int32_t)(v93 < as_f32((uint32_t)v56)), 0, 32), v56, (uint128_t)as_u32(f32_min_x86(a1->f0x2e4_f32, v93)));
                if (__builtin_expect(!!(!(as_f32((uint32_t)*(uint128_t *)&local_268[16]) > 8.0f)), 1)) {
                    v61 = local_298;
                } else {
                    v61 = local_298;
                    if (v90 > 8.0f) {
                        *(uint8_t *)(((char *)(sub_145299740(v5->f0x9c_32))) + 705) = 0;
                    }
                }
            }
        }
        v94 = *(float_u *)(((char *)(sub_144da0df0(v5->f0x9c_32))) + 104);
        v95 = ((char *)((void *)a1)) + 592;
        v96 = *(uint128_t *)v95;
        v97 = v94 + v94;
        v98 = (uint32_t)~(int32_t)-(int32_t)(v97 < 0.0f) & as_u32(f32_min_x86(1.0f, v97));
        *(uint128_t *)v95 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)local_288, v96), v_shuffle32x4(v98, v98, 0, 0, 0, 0), v96), u128(0xc7000000c4d48000, 0xc7000000c7000000)), u128(0x470000004528c000, 0x4700000047000000));
        v99 = -30.0f + a1->f0x2f0_f32;
        local_218 = *(uint128_t *)(((char *)((void *)v20)) + 112);
        sub_144dc3790(&local_218, &local_238);
        class_1461f7650__vf138((struct class_1461f7650 *)v5, &local_148, 0);
        v100 = v_fsub32x4(local_238, local_148);
        VCALL(v20, 138)(v20, &local_238, 0);
        class_1461f7650__vf138((struct class_1461f7650 *)v5, &local_158, 0);
        v101 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_238, local_158), *(uint128_u *)&local_288[16]), 0, 0, 1, 2, 7);
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v103 = insert128(0xc1f00000, as_u32(-30.0f + a1->f0x2f0_f32), 0, 32);
        } else {
            v104 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v106 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)));
            v107 = as_f32(rsqrtss(as_u32(v106)));
            v108 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v106) & as_u32(f32_fma(f32_fma(v107 * v107 * v106, -0.5f, 0.5f), v107, v107) * v106)), 0.005882353f, -0.1764706f);
            v103 = insert128(v56, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v108 < 0.0f) & as_u32(f32_min_x86(1.0f, v108))), as_f32((uint32_t)v56) - v99, v99)), 0, 32);
        }
        local_168 = *(uint128_t *)v95;
        sub_1452fe170(v22, &local_168);
        sub_1453e5ef0(v22, insert128(v103, as_u32(f32_min_x86(as_f32((uint32_t)v103), 256.0f)), 0, 32));
        v22->f0x3e0_32 = v61;
    }
    sub_1449c14a0(a1, v5);
    if ((uint8_t)sub_1449c1570(a1) != 0) {
        v109 = 10.0f;
    } else {
        v109 = 50.0f;
    }
    v110 = a1->f0x2f0_f32;
    v111 = v5->f0x9c_32;
    if (!(as_f32((uint32_t)sub_142e1a9e0(v111)) - v109 > v110)) {
        v112 = (struct s_1449bfbc0_44 *)sub_144eb3750(v111);
        if (v112 == NULL) {
            return;
        }
        v113 = v112->f0x9c_32;
        v114 = (struct s_1449bfbc0_45 *)sub_141460980(v113);
        if (v114 == NULL) {
            return;
        }
        v115 = (struct s_144ffa120_0 *)sub_144f20050(v113);
        if (v115 != NULL) {
            v116 = (struct s_1449bfbc0_46 *)sub_144ffa120(v115, v20);
            if (v116 != NULL) {
                if ((uint8_t)sub_144fd5390(v116->f0x50_32) != 0) {
                    sub_14195f600(v114->f0x14_32, 124, 0);
                }
            }
        }
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    return;
}

void sub_1449c06c0(struct class_1466ae430 *a1)
{
    struct s_1449c06c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_1449c0af0(a1);
    *(uint32_u *)&local_198[40] = 0;
    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_198 = (void *)&g_146714218;
    *(uint128_t *)&local_198[48] = 0;
    *(uint32_u *)&local_198[64] = 0x104083;
    *(uint128_u *)&local_198[72] = 0;
    *(uint32_u *)&local_198[88] = 0;
    *(uint64_u *)&local_198[92] = 0xbf800000;
    *(uint8_t *)&local_198[100] = 0;
    *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_198[168] = 0;
    *(uint8_t *)&local_198[184] = 0;
    *(uint128_t *)&local_198[192] = 0;
    *(uint32_u *)&local_198[208] = 0;
    *(uint64_u *)&local_198[212] = 0x42700000;
    *(uint8_t *)&local_198[220] = 0;
    *(uint128_t *)&local_198[224] = 0;
    *(uint32_u *)&local_198[244] = 0;
    *(v256_u *)&local_198[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[92] = 0x40800000;
    *(uint32_u *)&local_198[212] = 0x42700000;
    *(uint32_u *)&local_198[240] = 0x1ffff;
    local_58 = 0;
    local_48 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
        *(uint32_u *)&local_198[244] = 0;
    }
    *(uint128_t *)&local_198[272] = 0;
    *(uint128_t *)&local_198[128] = 0;
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 816);
    sub_1452fe1a0(local_198, &local_38);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_198[64] = 0x20000;
    *(uint32_u *)&local_198[92] = 0;
    *(uint32_u *)&local_198[212] = 0x42c80000;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v10))->ctor(((struct s_140fdecc0_1 *)(local_198)), 0, 0.0);
            *(uint64_u *)(((char *)(v10)) + 996) = 0x42b4000041200000;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449c08f0(struct class_1466ae430 *a1)
{
    float v1, v11, v13, v17, v18;
    bool v2;
    uint8_t v3;
    uint32_t v4, v5, v7;
    int32_t v6;
    struct s_1449c08f0_32 *v8;
    uint64_t v9;
    struct s_1449c08f0_34 *v10;
    struct s_1449c08f0_35 *v12;
    uint128_t v14, v15, v16, v19;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x2f4_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0x310_32 = v4;
        a1->f0x314_32 = 3000;
        v3 = 1;
    }
    a1->f0x318_8 = v3;
    if (!(a1->f0xd4_f32 > 10.0f)) {
        if (v3 != 0) {
            if (a1->f0x319_8 == 0) {
                v5 = a1->f0x310_32;
                v6 = *(uint32_u *)&g_14abbef40;
            } else {
                v7 = *(uint32_u *)&g_14abbef40;
                a1->f0x310_32 = v7;
                a1->f0x319_8 = 0;
                v5 = v7;
                v6 = v7;
            }
            if (__builtin_expect(!!((int32_t)(v5 + a1->f0x314_32) <= v6), 0)) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
            }
        }
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    }
    v8 = (struct s_1449c08f0_32 *)a1->f0x20_64;
    if (((v8 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        v9 = a1->f0x10_64 + 156;
        v10 = (struct s_1449c08f0_34 *)sub_144da0df0(*(uint32_u *)v9);
        v11 = a1->f0x320_f32 - v10->f0x68_f32;
        a1->f0x320_f32 = v11;
        if (0.0f > v11) {
            sub_1449c0af0(a1);
        }
        v12 = (struct s_1449c08f0_35 *)sub_1449bec80(a1);
        if (v12 == NULL) {
            v13 = 110.0f;
        } else {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v12->f0x9c_32))), &local_48);
            v14 = local_48;
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            v18 = as_f32(rsqrtss(as_u32(v17)));
            v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17)) + 10.0f;
        }
        v19 = sub_142e1a9e0(*(uint32_u *)v9);
        sub_1453e5ef0(v8, insert128(v19, as_u32(f32_max_x86(as_f32((uint32_t)v19), v13)), 0, 32));
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 816);
        sub_1452fe170(v8, &local_58);
        v8->f0x3e0_32 = 0x49742400;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    }
    return;
}

void sub_1449c0ad0(struct s_1449c0ad0_0 *a1, uint32_t a2)
{
    if (((a1 == NULL) | (a2 == 0)) == 0) {
        a1->f0x3e8_32 = 0xbf800000;
    }
    return;
}

void sub_1449c0af0(struct class_1466ae430 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23,
        v24, v25;
    bool v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((uint64_t)(sub_1449bec80(a1)));
    if (v1 != 0) {
        local_78 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_78, &local_58);
        v2 = (void *)a1->f0x10_64;
        v3 = ((char *)(v2)) + 112;
        local_88 = *(uint128_t *)v3;
        sub_144dc3790(&local_88, &local_68);
        v4 = v_fsub32x4(local_68, local_58);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = *(uint128_t *)(v1 + 64);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v9, v4), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8)), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        a1->f0x31c_8 = v16;
        v17 = *(uint32_u *)(g_1461833e8 + ((uint64_t)v16 << 2));
        v18 = *(uint128_t *)v3;
        v19 = v_fmuladd32x4(0, *(uint128_u *)(((char *)(v2)) + 96), v_fmuladd32x4(u128(0x4273d9374273d937, 0x4273d9374273d937), *(uint128_u *)(((char *)(v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 64), v18)));
        v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v21 = v_shuffle32x4(v19, v18, 0, 1, 2, 7);
        v22 = v_fround_rtz32x4(v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20)));
        v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
        v24 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v18), 0, 1, 2, 7);
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)a1)) + 816) = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
        a1->f0x320_32 = 0x40400000;
    }
    return;
}

void sub_1449c0cc0(struct class_1466ae430 *a1, void *a2, float a3, float a4, uint32_t a5)
{
    float v1;
    bool v2, v3;
    struct s_1449c0cc0_32 *v4;
    void *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = as_f32(a5);
    sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 624)), ((uint64_t)(&local_b8)));
    v2 = f32_unordered(a3, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(a3, 0.0f) && !v2), 0)) {
        v3 = f32_unordered(a4, 0.0f);
        if (__builtin_expect(!!(!f32_lessgreater(a4, 0.0f) && !v3 && v1 == 0.0f), 0)) {
            *(uint128_t *)a2 = local_b8;
            return;
        }
    }
    v4 = (struct s_1449c0cc0_32 *)sub_1449bec80(a1);
    sub_144e40a00(((struct class_14653e240 *)(sub_144db7a10(v4->f0x9c_32))), &local_98);
    v5 = ((char *)((void *)v4)) + 64;
    v6 = v_shuffle32x4(v_fmul32x4(local_98, *(uint128_u *)v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    VCALL(v4, 143)(v4, &local_a8, 0);
    v8 = *(uint128_t *)v5;
    v9 = *(uint128_t *)(((char *)((void *)v4)) + 80);
    v10 = *(uint128_t *)(((char *)((void *)v4)) + 96);
    v11 = (uint128_t)as_u32(a3);
    v12 = (uint128_t)as_u32(a4);
    v13 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) * 40.0f);
    v14 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v23 = rsqrtps(v20);
    v24 = rsqrtps(v22);
    v25 = rsqrtps(v21);
    local_b8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v10), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v_fmul32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_fmul32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0)), v_fmuladd32x4(local_a8, v_shuffle32x4(v13, v13, 0, 0, 0, 0), local_b8))));
    *(uint128_t *)a2 = local_b8;
    return;
}

void sub_1449c0ed0(struct class_1466ae430 *a1, void *a2, float a3, float a4, uint32_t a5)
{
    float v1, v46, v47, v48, v49, v53, v54, v55, v68, v69;
    bool v2, v3;
    uint32_t v4, v9, v10;
    uint64_t v5;
    uint128_t v6, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v50, v51, v52,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v70;
    struct s_1449c0ed0_32 *v7;
    void *v11, *v12;
    struct s_1449c0ed0_33 *v30;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = as_f32(a5);
    sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 624)), ((uint64_t)(&local_a8)));
    v2 = f32_unordered(a3, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(a3, 0.0f) && !v2), 1)) {
        v3 = f32_unordered(a4, 0.0f);
        if (!f32_lessgreater(a4, 0.0f) && !v3 && v1 == 0.0f) goto L_b14;
    }
    v4 = a1->f0x298_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = local_a8;
        local_a8 = v6;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v8 = local_a8;
        } else {
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            if (((v9 >> 17) & 0x3ff) != v4 >> 22) {
                v8 = local_a8;
            } else {
                v10 = v7->f0x30_32;
                if ((v9 & v10) != v10) {
                    v8 = local_a8;
                } else {
                    v11 = (void *)v7->f0x0_64;
                    if (v11 == NULL) {
                        v8 = local_a8;
                    } else {
                        v12 = ((char *)(v11)) + (uint32_t)v5 * v7->f0x8_32;
                        v13 = *(uint128_t *)(((char *)(v12)) + 64);
                        v14 = *(uint128_t *)(((char *)(v12)) + 80);
                        v15 = *(uint128_t *)(((char *)(v12)) + 96);
                        v16 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = rsqrtps(v18);
                        v20 = (uint128_t)as_u32(a3);
                        v21 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v24 = rsqrtps(v23);
                        v25 = (uint128_t)as_u32(a4);
                        v26 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v29 = rsqrtps(v28);
                        v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v_fmul32x4(v15, v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v_fmul32x4(v14, v_shuffle32x4(v25, v25, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v_fmul32x4(v13, v_shuffle32x4(v20, v20, 0, 0, 0, 0)), local_a8)));
                    }
                }
            }
        }
        local_a8 = v8;
    }
L_b14:
    *(uint128_t *)a2 = local_a8;
    sub_1449be690(a1, &local_98);
    v30 = (struct s_1449c0ed0_33 *)sub_1449bec80(a1);
    if (__builtin_expect(!!(v30 == NULL), 0)) {
        v31 = v_fadd32x4(*(uint128_t *)a2, local_98);
        *(uint128_t *)a2 = v31;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 144))(v30, 1)   != 0 && v30->f0xfa_8 == 1) {
        v32 = *(uint128_t *)(((char *)((void *)v30)) + 64);
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)v30)) + 96), 0);
        v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = rsqrtps(v36);
        v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
        v39 = v_select32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38);
        v40 = v30->f0x48_32;
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = rcpps(v39);
        v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v41);
        v44 = rcpps(v43);
        v45 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v46 = as_f32((uint32_t)v_select32x4(v45, v_fmuladd32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v44, v_fneg32x4(v44)), v43));
        v47 = v46 * v46;
        v48 = v47 * v47;
        v49 = f32_fma(v48 * v48 * v46, f32_fma(v47, f32_fma(v47, f32_fma(v47, f32_fma(v47, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v47 * v46, f32_fma(v47, f32_fma(v47, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v45 & (((uint32_t)v43 & 0x80000000) | 0x3fc90fdb)) + v46));
        v50 = local_98;
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
        v54 = as_f32(rsqrtss(as_u32(v53)));
        v55 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v53), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53), 0, 32)));
        ((uint128_t (*)(FD_ANYARGS))sub_140a14430)(v30, __noarg, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v38)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v41)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v49 + as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v49), 0, 32)))) * 57.295776f,   &v56);
        if (!f32_lessgreater(as_f32((uint32_t)v56), 0.0f)) {
            return;
        }
        v57 = v_shuffle32x4(v32, 0, 0, 1, 6, 3);
        v58 = (uint32_t)v56;
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v61 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = rsqrtps(v63);
        v65 = v_fcmp_olt32x4(0, v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v57);
        v66 = v_fmuladd32x4(v_fneg32x4(v65), v59, *(uint128_t *)a2);
        v67 = v_fmuladd32x4(v65, v59, u128(0x8000000080000000, 0x8000000080000000));
        v68 = f32_fma(as_f32((uint32_t)as_u128(atan2f(v_shuffle32x4(v67, v67, 1, 1, 3, 3), v67))), 57.295776f, v55 * 360.0f / (as_f32((uint32_t)v56) * 6.2831855f));
        v69 = as_f32((uint32_t)as_u128(fmodf(v68, 360.0f))) * 0.017453292f;
        v70 = insert128(v60, as_u32(as_f32((uint32_t)v60) * as_f32((uint32_t)as_u128(cosf(v69)))), 0, 32);
        v31 = v_fadd32x4(v66, v_shuffle32x4(v70, insert128(v60, as_u32(as_f32((uint32_t)v60) * as_f32((uint32_t)as_u128(sinf(v69)))), 0, 32), 0, 4, -1, -1));
        *(uint128_t *)a2 = v31;
        return;
    }
    v31 = v_fadd32x4(*(uint128_t *)a2, local_98);
    *(uint128_t *)a2 = v31;
    return;
}

float sub_1449c1400(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))), 0.0f), 1.0f);
}

float sub_1449c1430(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    float v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = as_f32(a5);
    if (!(v1 > 0.0f)) {
        v2 = 0x4b189680;
    } else {
        v3 = *(uint128_t *)a1;
        local_38 = *(uint128_t *)a2;
        v4 = *(uint128_t *)a3;
        local_28 = v3;
        local_48 = v4;
        v5 = sub_1449c15d0(&local_28, &local_38, &local_48, a4);
        v2 = as_u32(as_f32((uint32_t)v5) / v1);
    }
    return as_f32(v2);
}

void sub_1449c14a0(struct class_1466ae430 *a1, struct s_1449c14a0_1 *a2)
{
    void *v1;
    uint128_t v2, v4, v5;
    struct s_1449c14a0_32 *v3;
    float v6;
    uint128_t local_38;

    v1 = (void *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return;
    }
    v2 = *(uint128_t *)(((char *)(v1)) + 528);
    v3 = (struct s_1449c14a0_32 *)sub_145057780(a2->f0x9c_32);
    if (v3 != NULL) {
        if (a1->f0x2f9_8 == 0) {
            v3->f0x20_32 = 0x3f800000;
        }
        VCALL(a2, 138)(a2, &local_38, 0);
        v4 = v_fsub32x4(local_38, v2);
        v5 = v_fmul32x4(v4, v4);
        v6 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))), 2.6666667e-5f, -0.06666667f);
        v3->f0x20_32 = v_select32x4(insert128(0x37dfb23b, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v6), 3.0f, 1.0f)), 0, 32));
    }
    return;
}

int8_t sub_1449c1570(struct class_1466ae430 *a1)
{
    struct s_1449c1570_32 *v1;
    uint32_t v2;
    uint128_t v3;

    v1 = (struct s_1449c1570_32 *)sub_1449bec80(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (sub_144db7b80(v2) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)(v1->f0xfa_8 - 5) > 1), 0)) {
        ((void (*)(FD_ANYARGS))sub_140c268e0)(v2,   &v3);
    } else {
        ((void (*)(FD_ANYARGS))sub_14524fbf0)(v2,   &v3);
    }
    if (as_f32((uint32_t)v3) >= 0.8f) {
        return 1;
    }
    return 0;
}

float sub_1449c15d0(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v15;
    uint64_t v6;
    float v13, v14, v16;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    local_58 = *(uint128_t *)a2;
    sub_144dc3790(&local_58, &local_48);
    v3 = v_fmul32x4(v1, v1);
    v4 = (uint128_t)as_u32(a4);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint64_u *)atan2f;
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fadd32x4(v_fsub32x4(v2, local_48), v_fmul32x4(v_fmul32x4(v5, v1), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v10, v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9)));
    v12 = ((fn_t)v6)(&local_58, &local_48, v9, v10);
    v13 = as_f32((uint32_t)v12) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v6))(v_shuffle32x4(v11, v11, 1, 1, 3, 3), v11));
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v15 = fmodf(v14 + v13, 6.2831855f);
    v16 = as_f32((uint32_t)v15) - v14;
    return as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * as_f32((uint32_t)v5 & 0x7fffffff);
}
