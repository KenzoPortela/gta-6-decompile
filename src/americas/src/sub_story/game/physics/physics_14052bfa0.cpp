#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_14012c1f0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"
#include "americas/src/sub_story/game/physics/physics_144feedf0.h"
#include "americas/src/sub_story/game/peds/peds_145167580.h"
#include "americas/src/sub_story/game/peds/peds_1451676d0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_1452f1760.h"
#include "americas/src/sub_story/game/physics/physics_1452f24e0.h"

int32_t sub_14052bfa0(struct s_1452f2040_0 *a1, void *a2, struct s_14052bfa0_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v49, v50;
    uint8_t v5, v37, v38;
    uint64_t v10, v15, v19, v48, v51;
    float v14;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[137];
    uint8_t local_1f8[169];
    uint8_t local_148[18];

    v1 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(((char *)(a2)) + 16);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    local_3d8 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    local_3e8 = 0;
    v5 = a3->f0x10_8;
    if (v5 > 14) {
        return 0;
    }
    v6 = v_fsub32x4(v2, v1);
    v7 = v_fsub32x4(v3, v1);
    v8 = v_fsub32x4(v7, v6);
    switch ((uint64_t)v5) {
    case 0:
        v9 = a3->f0x14_32;
        local_298 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        local_2a8 = 0;
        local_3b8 = v8;
        local_3a8 = v6;
        local_3c8 = v4;
        sub_14052e920(local_288, &local_3a8, &local_3b8, &local_3c8, ((uint64_t)(&local_2a8)), ((uint64_t)(&local_298)), ((uint64_t)(local_1f8)), ((uint64_t)(&local_3e8)), ((uint64_t)(&local_3d8)));
        v10 = (uint64_t)local_1f8;
        v11 = v_fadd32x4(v1, *(uint128_u *)v10);
        break;
    case 1:
        v12 = a3->f0x2c_32;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = a3->f0x14_f32 - as_f32((uint32_t)v13);
        local_2b8 = v13;
        local_378 = v8;
        local_368 = v6;
        local_388 = v4;
        local_398 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
        sub_14052c680(local_288, &local_368, &local_378, &local_388, ((uint64_t)(&local_398)), ((uint64_t)(&local_2b8)), ((uint64_t)(local_1f8)), ((uint64_t)(&local_3e8)), ((uint64_t)(&local_3d8)));
        v15 = (uint64_t)local_1f8;
        v11 = v_fadd32x4(v1, *(uint128_u *)v15);
        break;
    case 3:
        v16 = a3->f0x2c_32;
        v17 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 32), v1);
        v18 = (uint32_t)v17;
        if (v_fcmp_ole32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 1, 1, 5, 5)), v_shuffle32x4(v17, v17, 2, 2, 6, 6)))) != 0) {
            local_338 = v7;
            local_328 = v6;
            local_348 = v4;
            local_358 = v17;
            sub_14052dc00(local_288, &local_328, &local_338, &local_348, ((uint64_t)(&local_358)), ((uint64_t)(local_1f8)), ((uint64_t)(&local_3e8)), ((uint64_t)(&local_3d8)));
            v19 = (uint64_t)local_1f8;
            v11 = v_fadd32x4(v1, *(uint128_u *)v19);
            break;
        }
    case 2: case 4: case 8: case 9: case 13: case 14:
        v20 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
        v25 = rcpps(v24);
        v26 = v_fcmp_oeq32x4(v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v8);
        v28 = v_select32x4(v26, 0x3f800000, v27);
        v29 = v_select32x4(v26, 0x3f800000, v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v30 = (uint32_t)v29;
        v31 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
        ((struct class_14667b290 *)((struct class_14667b290 *)local_148))->ctor((uint64_t)(180));
        local_2c8 = v24;
        local_2d8 = v4;
        sub_14517f8a0(((struct class_14667b290 *)(local_148)), &local_2d8, &local_2c8);
        v37 = *(uint8_t *)&local_148[17];
        *(uint64_u *)&local_1f8[128] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1f8[136] = 0x7f7fffff7f7fffff;
        *(ptr_u *)&local_1f8[144] = a3;
        *(ptr_u *)&local_1f8[152] = local_148;
        v38 = v37 | a3->f0x11_8;
        *(uint64_u *)&local_1f8[160] = 0;
        *(uint32_u *)&local_288[80] = 0xffffffff;
        *(v256_u *)&local_288[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_288[105] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_1f8[168] = (v38 >> 2) & 1;
        *(uint64_u *)local_1f8 = 0x3f800000;
        *(uint64_u *)&local_1f8[8] = 0;
        *(uint64_u *)&local_1f8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_1f8[24] = 0;
        *(uint64_u *)&local_1f8[32] = 0;
        *(uint64_u *)&local_1f8[40] = 0x3f800000;
        *(uint128_t *)&local_1f8[48] = 0;
        *(uint128_t *)&local_1f8[64] = v36;
        *(uint128_t *)&local_1f8[80] = v28;
        *(uint128_t *)&local_1f8[96] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7)), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_shuffle32x4(v28, v28, 1, 2, 4, 7)));
        *(uint128_t *)&local_1f8[112] = v_fmul32x4(v_fadd32x4(v2, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_145167580(((struct s_140299470_1 *)(local_1f8)), ((struct s_144cfcb20_1 *)(local_288)));
        if ((*(uint8_t *)&local_288[136] & 1) == 0) {
            v11 = 0;
        } else {
            v39 = *(uint128_u *)local_288 ^ u128(0x8000000080000000, 0x8000000080000000);
            v11 = *(uint128_t *)&local_288[16];
            local_3d8 = *(uint128_u *)&local_288[48] ^ u128(0x8000000080000000, 0x8000000080000000);
            local_3e8 = v39;
        }
        v2 = *(uint128_t *)a2;
        break;
    case 5: case 6: case 7: case 10: case 11: case 12:
        return 0;
    default:
        __unreachable();
    }
    v40 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rcpps(v42);
    v44 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
    v45 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(local_3e8), local_3d8, v11), v2), v8), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fcmp_une32x4(v42, v44) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
    v48 = VCALL(a3, 10)(a3, 0, 0.0, v44);
    v49 = local_3d8;
    v50 = local_3e8;
    local_2e8 = v47;
    local_318 = v11;
    local_2f8 = v49;
    local_308 = v50;
    v51 = sub_1452f2040(a1, &local_318, &local_308, &local_2f8, ((uint64_t)(&local_2e8)), v48, ((uint64_t)(a4)));
    return v51;
}

struct class_14667b290 *class_14667b290::ctor(uint64_t x1)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14667b290_vtbl *)((void *)&g_14667af70));
    this->f0x10_32 = 511;
    this->f0x14_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)this)) + 64;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3d23d70a00000000;
    this->f0x3c_32 = 1;
    this->vt = ((struct class_14667b290_vtbl *)((void *)&g_14667b290));
    this->f0x70_32 = 0;
    this->f0x10_8 = 1;
    *(uint128_t *)v1 = 0;
    local_28 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_14517f8a0(this, &local_38, &local_28);
    this->f0x7c_32 = 0;
    this->f0x74_64 = 0;
    return this;
}

void sub_14052c640(struct s_14052c640_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    float v4;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = (uint32_t)v1 << 6;
        v4 = 3.4028235e38f;
        v5 = 0;
        for (;;) {
            v4 = f32_min_x86(v4, *(float_u *)(((char *)(v2)) + v5 + 60));
            v5 = v5 + 64;
            if (v3 == v5) {
                a1->f0x20_32 = as_u32(v4);
                return;
            }
        }
    }
    v4 = 3.4028235e38f;
    a1->f0x20_32 = as_u32(v4);
    return;
}

void sub_14052c680(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;

    v1 = (void *)a7;
    v2 = (void *)a8;
    v3 = (void *)a9;
    v4 = (void *)a6;
    v5 = *(uint128_t *)a2;
    v6 = *(uint128_t *)a3;
    v7 = v_shuffle32x4(0, *(uint128_u *)a5, 0, 5, 2, 3);
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fmuladd32x4(v_fneg32x4(v7), u128(0x4000000040000000, 0x4000000040000000), u128(0x8000000080000000, 0x8000000080000000));
    v10 = v_fsub32x4(v7, v5);
    v11 = v_fadd32x4(v7, v7);
    v12 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v_fmul32x4(v9, v6), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v10, v9), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v10, v6), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = v_fmuladd32x4(v_fneg32x4(v18), v18, v_fmul32x4(v13, v23));
    v26 = v_fadd32x4(v18, v24);
    v27 = rcpps(v25);
    v28 = rcpps(v13);
    v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v27, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27)), v_fmuladd32x4(v18, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v23, v24))));
    v30 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28);
    v31 = v_fmul32x4(v30, v_fmin_x86_32x4(v24, v26));
    v32 = v_select32x4(v_fcmp_olt32x4(v31, v29), v_fmin_x86_32x4(v29, v_fmul32x4(v30, v_fmax_x86_32x4(v24, v26))), v31);
    v33 = rcpps(v23);
    v34 = v_fmuladd32x4(v6, v_fmin_x86_32x4(v32, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(0, v32), v5);
    v35 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v7, v34), v11), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
    v38 = v_fmuladd32x4(v_fneg32x4(v11), v_fcmp_olt32x4(0, v37) & v_fmin_x86_32x4(v37, u128(0x3f8000003f800000, 0x3f8000003f800000)), v7);
    v39 = v_fsub32x4(v34, v38);
    v40 = v_fmul32x4(v6, 0x3f800000);
    v41 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_shuffle32x4(v40, v40, 1, 2, 4, 7));
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), u128(0x358637bd358637bd, 0x358637bd358637bd)), u128(0x3f800000, 0x0), v41), v39);
    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
    v52 = v_shuffle32x4(v_fmul32x4(v51, v39), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    *(uint128_t *)v3 = v_fadd32x4(v_fsub32x4(*(uint128_t *)v4, v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))), *(uint128_u *)a4);
    *(uint128_t *)v1 = v_fmuladd32x4(v51, *(uint128_u *)v4, v38);
    *(uint128_t *)v2 = v51;
    *(uint128_t *)a1 = v_fcmp_olt32x4(0, *(uint128_u *)v3);
    return;
}

int32_t sub_14052c910(struct s_14052c910_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257,
        v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273,
        v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289,
        v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305,
        v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321,
        v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v338, v339, v340,
        v341;
    uint32_t v335;
    struct s_14052c910_32 *v336;
    struct s_144feedf0_0 *v337;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[64];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[176];
    uint8_t local_178[64];
    uint8_t local_138[128];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)(a3)) + 16);
    v3 = *(uint128_t *)(((char *)(a3)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v6 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a4;
    v7 = *(uint128_t *)(((char *)(a2)) + 16);
    v8 = v_fsub32x4(v3, v2);
    v9 = v_fsub32x4(v1, v2);
    v10 = v_fadd32x4(v4, v5);
    v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v14, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v15 = rsqrtps(v14);
        v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
        v17 = rcpps(v16);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v11);
    }
    v18 = v_shuffle32x4(v_fmul32x4(v11, v7), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fcmp_olt32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v1, v2), v3), v5), *(uint128_u *)(((char *)(a2)) + 48)) & v_fcmp_olt32x4(*(uint128_t *)(((char *)(a2)) + 32), v_fadd32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v1, v2), v3), v5));
    v21 = (uint32_t)v20;
    v22 = v_shuffle32x4(v_fmul32x4(v11, v6), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v1, v11), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v26);
    v28 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v26);
    v29 = v_fcmp_uge32x4(v_fmul32x4(v28, v27), 0);
    v30 = v_eq32x4(v29, v29);
    if ((((v_fcmp_uge32x4(v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10) & v_fcmp_uge32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10) & v29) | (v_eq32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0) & v_shuffle32x4(v20, v20, 1, 1, 5, 5) & v_shuffle32x4(v20, v20, 2, 2, 6, 6), v30) ^ v30)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v31 = v_fsub32x4(v6, v1);
        v32 = v_fsub32x4(v7, v1);
        v33 = v_fsub32x4(v2, v1);
        v34 = v_fsub32x4(v3, v1);
        local_348 = v1;
        local_388 = v11;
        local_398 = v4;
        v35 = v_fsub32x4(v32, v31);
        local_468 = v32;
        v36 = v_fsub32x4(v31, v33);
        local_448 = v31;
        local_368 = v34;
        local_318 = v33;
        local_458 = v35;
        v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_shuffle32x4(v_fmul32x4(v34, v35), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v41 = v_fsub32x4(v34, v33);
        v42 = v_shuffle32x4(v_fmul32x4(v35, v33), 0, 0, 1, 2, 7);
        local_438 = v41;
        v43 = v_shuffle32x4(v_fmul32x4(v41, v35), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v39, 0, 2, 4, 6), v_shuffle32x4(v43, v39, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v42, v39, 0, 2, 4, 6), v_shuffle32x4(v42, v39, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7));
        v47 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v48 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        local_3b8 = v48;
        v49 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v48, v49, 0, 2, 4, 6), v_shuffle32x4(v48, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v47, v49, 0, 2, 4, 6), v_shuffle32x4(v47, v49, 1, 3, 5, 7));
        local_3c8 = v49;
        v52 = v_fadd32x4(v_shuffle32x4(v50, v51, 0, 2, 4, 6), v_shuffle32x4(v50, v51, 1, 3, 5, 7));
        v53 = v_shuffle32x4(v_fmul32x4(v35, v36), 0, 0, 1, 2, 7);
        v54 = v_shuffle32x4(v_fmul32x4(v35, v31), 0, 0, 1, 2, 7);
        v55 = v_shuffle32x4(v_fmul32x4(v41, v36), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        local_338 = v52;
        v58 = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
        v59 = v_shuffle32x4(v_fmul32x4(v34, v31), 0, 0, 1, 2, 7);
        v60 = v_shuffle32x4(v_fmul32x4(v33, v31), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v55, v59, 0, 2, 4, 6), v_shuffle32x4(v55, v59, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v60, v59, 0, 2, 4, 6), v_shuffle32x4(v60, v59, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v62, v61, 0, 2, 4, 6), v_shuffle32x4(v62, v61, 1, 3, 5, 7));
        v64 = v_fmul32x4(v40, v52);
        local_3d8 = v62;
        local_378 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v65 = v_fneg32x4(v46);
        v66 = v_fmuladd32x4(v65, v46, v64);
        v67 = v_fmuladd32x4(v_fneg32x4(v52), v58, v_fmul32x4(v63, v46));
        v68 = v_fsub32x4(v46, v58);
        v69 = v_fcmp_olt32x4(v66, v67);
        v70 = v_fcmp_olt32x4(v66, v_fmul32x4(v64, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))) | v_fcmp_olt32x4(v64, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
        v71 = v_fcmp_olt32x4(v67, 0) | v70;
        v72 = v_select32x4(v70, u128(0x3f8000003f800000, 0x3f8000003f800000), v66);
        v73 = v_select32x4(v71, v63, v_select32x4(v69, v_fadd32x4(v63, v46), v_fmuladd32x4(v65, v58, v_fmul32x4(v40, v63))));
        v74 = v_fcmp_uge32x4(v40, v68);
        v75 = v_fcmp_uge32x4(v68, 0);
        v76 = v_fcmp_olt32x4(v73, 0);
        v77 = v_select32x4(v71 | v69, v52, v66);
        v78 = v_fcmp_olt32x4(v77, v73);
        v79 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_3a8 = u128(0x8000000080000000, 0x8000000080000000);
        v80 = v_fcmp_uge32x4(v40, v79);
        v81 = v_fcmp_uge32x4(v79, v58);
        v82 = v_select32x4(v76, v81 & v_select32x4(v80, v79, v72), v_select32x4(v78, v75 & v_select32x4(v74, v68, v72), ~v71 & v_fmin_x86_32x4(v66, v67)));
        v83 = local_318;
        v84 = local_368;
        v85 = v_select32x4((v74 & v75 & v78) | (v76 & (v81 & v80)), v40, v72);
        v86 = rcpps(v85);
        v87 = rcpps(v77);
        v88 = v_fcmp_uge32x4(v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86), v82);
        v89 = v_fmin_x86_32x4(v77, v73);
        v90 = local_448;
        v91 = local_458;
        v92 = ~(v76 | v_fcmp_olt32x4(v89 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fmul32x4(~v76 & v89, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))), v87, v87));
        v93 = (uint32_t)v88;
        v94 = v_fmuladd32x4(v91, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v90);
        v95 = v_fmuladd32x4(v91, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v90);
        v96 = (uint32_t)v92;
        v97 = v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v83);
        v98 = v_fmul32x4(v_shuffle32x4(v92, v92, 1, 1, 5, 5), v84);
        v99 = v_fsub32x4(v94, v98);
        v100 = v_fsub32x4(v95, v97);
        v101 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
        v102 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v105 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v106 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v107 = v_fcmp_olt32x4(v105, v106);
        v108 = v_fmin_x86_32x4(v105, v106);
        v109 = v_fmuladd32x4(v91, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v90);
        v110 = v_fmuladd32x4(v41, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v83);
        v111 = v_fsub32x4(v109, v110);
        v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
        v113 = local_3c8;
        v114 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v116 = v_fcmp_olt32x4(v115, v108);
        local_3e8 = v_select32x4(v116, v110, v_select32x4(v107, v98, v97));
        local_3f8 = v_select32x4(v116, v109, v_select32x4(v107, v94, v95));
        v117 = v_shuffle32x4(v_fmul32x4(v84, v83), 0, 0, 1, 2, 7);
        v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
        v119 = rsqrtps(v40);
        local_418 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7)), v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7), v_shuffle32x4(v83, v83, 1, 2, 4, 7)));
        v120 = v_fmin_x86_32x4(v115, v108);
        v121 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v40);
        v122 = rcpps(v121);
        local_408 = v121;
        v123 = local_468;
        v124 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        v125 = v_shuffle32x4(v_fmul32x4(v83, v123), 0, 0, 1, 2, 7);
        v126 = v_shuffle32x4(v_fmul32x4(v84, v123), 0, 0, 1, 2, 7);
        v127 = local_3b8;
        v128 = v_fadd32x4(v_shuffle32x4(v125, v126, 0, 2, 4, 6), v_shuffle32x4(v125, v126, 1, 3, 5, 7));
        v129 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
        v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
        v131 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v132 = v_fadd32x4(v_shuffle32x4(v113, v127, 0, 2, 4, 6), v_shuffle32x4(v113, v127, 1, 3, 5, 7));
        v133 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
        local_328 = v130;
        local_428 = v133;
        v134 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
        v135 = (uint128_t)as_u32(as_f32((uint32_t)v130) * as_f32((uint32_t)v133));
        v136 = v_fneg32x4(v124);
        v137 = v_fmuladd32x4(v136, v124, v_shuffle32x4(v135, v135, 0, 0, 0, 0));
        local_3b8 = v134;
        v138 = rcpps(v137);
        v139 = local_3d8;
        v140 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v138, v137, u128(0xbf800000bf800000, 0xbf800000bf800000))), v138, v138);
        v141 = v_fadd32x4(v_shuffle32x4(v139, v128, 0, 2, 4, 6), v_shuffle32x4(v139, v128, 1, 3, 5, 7));
        v142 = v_fmul32x4(v140, v_fmuladd32x4(v134, v141, v_fneg32x4(v_fmul32x4(v124, v_shuffle32x4(v141, v141, 1, 0, 7, 6)))));
        v143 = (uint32_t)v142;
        v144 = v_fmuladd32x4(v84, v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_fmul32x4(v83, v_shuffle32x4(v143, v143, 0, 0, 0, 0)));
        v145 = v_fmuladd32x4(v84, v_shuffle32x4(v142, v142, 3, 3, 7, 7), v_fmul32x4(v83, v_shuffle32x4(v142, v142, 2, 2, 6, 6)));
        v146 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
        v147 = v_shuffle32x4(v142, v146, 0, 1, 6, 6);
        v148 = v_shuffle32x4(v142, v146, 2, 3, 7, 7);
        v149 = v_fsub32x4(v90, v144);
        v150 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
        v151 = v_fadd32x4(v_shuffle32x4(0, v150, 0, 2, 4, 6), v_shuffle32x4(0, v150, 1, 3, 5, 7));
        v152 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
        v154 = v_fcmp_olt32x4(v_shuffle32x4(v147, v153, 0, 1, 2, 7), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v120, 0, 1, 2, 7)) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(0, v151, 0, 2, 4, 6), v_shuffle32x4(0, v151, 1, 3, 5, 7)), v_shuffle32x4(v147, v120, 0, 1, 2, 7));
        v155 = (uint32_t)v154;
        v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0) & v_shuffle32x4(v154, v154, 1, 1, 5, 5) & (v_shuffle32x4(v154, v154, 2, 2, 6, 6) & v_shuffle32x4(v154, v154, 3, 3, 7, 7));
        v157 = v_select32x4(v156, v153, v120);
        v158 = v_fsub32x4(v123, v145);
        v159 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
        v160 = v_fadd32x4(v_shuffle32x4(0, v159, 0, 2, 4, 6), v_shuffle32x4(0, v159, 1, 3, 5, 7));
        v161 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
        v162 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(0, v160, 0, 2, 4, 6), v_shuffle32x4(0, v160, 1, 3, 5, 7)), v_shuffle32x4(v148, v157, 0, 1, 2, 7)) & v_fcmp_olt32x4(v_shuffle32x4(v148, v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7)), 0, 1, 2, 7), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v157, 0, 1, 2, 7));
        v163 = local_458;
        v164 = (uint32_t)v162;
        v165 = v_shuffle32x4(v164, v164, 0, 0, 0, 0) & v_shuffle32x4(v162, v162, 1, 1, 5, 5) & (v_shuffle32x4(v162, v162, 2, 2, 6, 6) & v_shuffle32x4(v162, v162, 3, 3, 7, 7));
        v166 = local_418;
        v167 = v_shuffle32x4(v_fmul32x4(v166, v163), 0, 0, 1, 2, 7);
        v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
        v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
        v170 = rcpps(v169);
        v171 = v_shuffle32x4(v_fmul32x4(v166, v90), 0, 0, 1, 2, 7);
        v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
        v173 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v170, v169, u128(0xbf800000bf800000, 0xbf800000bf800000)), v170, v_fneg32x4(v170)), v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7)));
        v174 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v121, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))), v122, v122), v163);
        v175 = v_fmuladd32x4(v173, v163, v90);
        v176 = v_shuffle32x4(v_fmul32x4(v83, v175), 0, 0, 1, 2, 7);
        v177 = v_shuffle32x4(v_fmul32x4(v84, v175), 0, 0, 1, 2, 7);
        v178 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
        v179 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
        v180 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
        v181 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
        v182 = v_fmul32x4(v140, v_fmuladd32x4(v136, v181, v_fmul32x4(v180, local_328)));
        v183 = v_fmul32x4(v140, v_fmuladd32x4(v136, v180, v_fmul32x4(v181, local_428)));
        v184 = v_fmuladd32x4(v84, v183, v_fmul32x4(v83, v182));
        v185 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v182, v_fadd32x4(v183, v182), 0, 4, 1, 5), v183, 0, 4, 1, 5), v173, 0, 1, 2, 7);
        v186 = v_fcmp_olt32x4(0, v185) & v_fcmp_olt32x4(v185, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v187 = (uint32_t)v186;
        v188 = v_shuffle32x4(v187, v187, 0, 0, 0, 0) & v_shuffle32x4(v186, v186, 1, 1, 5, 5) & (v_shuffle32x4(v186, v186, 2, 2, 6, 6) & v_shuffle32x4(v186, v186, 3, 3, 7, 7));
        v189 = v_select32x4(v188, v184, v_select32x4(v165, v145, v_select32x4(v156, v144, local_3e8)));
        v190 = v_fsub32x4(v_select32x4(v188, v184, v_select32x4(v165, v123, v_select32x4(v156, v90, local_3f8))), v189);
        v191 = v_shuffle32x4(v_fmul32x4(v190, v190), 0, 0, 1, 2, 7);
        v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
        v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
        v194 = rsqrtps(v193);
        v195 = local_408;
        v196 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v193) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v194, v194), v193), u128(0x3f0000003f000000, 0x3f0000003f000000)), v194, v194), v193);
        v197 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v195);
        v198 = v_select32x4(v197, v174, 0x3f80000000000000);
        local_458 = v198;
        if ((v_fcmp_ugt32x4(v196, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v199 = local_338;
            local_3c8 = v124;
            local_3f8 = v199 ^ local_3a8;
            v200 = v_select32x4(v197, v174 & local_378, 0x3f80000000000000);
            v201 = (uint32_t)v200;
            v202 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), v_shuffle32x4(v200, v200, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v198, v198, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v198, v198, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
            v203 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
            v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
            v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
            v206 = rsqrtps(v205);
            v207 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v206, v206), v205), u128(0x3f0000003f000000, 0x3f0000003f000000)), v206, v206), v202);
            *(uint128_t *)local_308 = v207;
            *(uint128_t *)&local_308[16] = v198;
            v208 = v_fadd32x4(v123, local_448);
            *(uint128_t *)&local_308[32] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v198, v198, 2, 0, 5, 7)), v_shuffle32x4(v207, v207, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v207, v207, 2, 0, 5, 7), v_shuffle32x4(v198, v198, 1, 2, 4, 7)));
            *(uint128_t *)&local_308[48] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v208);
            ((struct class_14667b290 *)((struct class_14667b290 *)local_138))->ctor();
            v209 = v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), local_398);
            local_238 = v195;
            local_248 = v209;
            sub_14517f8a0(((struct class_14667b290 *)(local_138)), &local_248, &local_238);
            ((struct class_146209118 *)((struct class_146209118 *)local_228))->ctor_14();
            *(ptr_u *)local_228 = (void *)&g_14667af70;
            *(uint32_u *)&local_228[16] = 511;
            *(uint64_u *)&local_228[20] = 0;
            *(v256_u *)&local_228[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_228[64] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_228[96] = 0x3f8000003f800000;
            *(uint64_u *)&local_228[104] = 0x3f8000003f800000;
            *(uint64_u *)&local_228[32] = 0;
            *(uint64_u *)&local_228[40] = 0x3d23d70a00000000;
            *(uint32_u *)&local_228[60] = 1;
            *(ptr_u *)local_228 = (void *)&g_14667c280;
            *(uint8_t *)&local_228[16] = 7;
            *(uint128_t *)&local_228[112] = 0;
            *(uint128_t *)&local_228[128] = v83;
            *(uint128_t *)&local_228[144] = v84;
            local_358 = v140;
            *(uint128_t *)&local_228[160] = local_388;
            v210 = *(uint128_t *)a4;
            if (v_fcmp_ole32x4(0, v210) == 0) {
                *(uint32_u *)&local_228[44] = 0x3d23d70a;
            } else {
                *(uint128_t *)&local_228[32] = v_shuffle32x4(0, v210, 0, 1, 2, 7);
            }
            v211 = local_438;
            *(uint64_u *)local_178 = 0x3f800000;
            *(uint64_u *)&local_178[8] = 0;
            *(uint64_u *)&local_178[16] = 0x3f80000000000000;
            *(uint64_u *)&local_178[24] = 0;
            *(uint64_u *)&local_178[32] = 0;
            *(uint128_t *)&local_178[48] = 0;
            *(uint64_u *)&local_178[40] = 0x3f800000;
            sub_1451676d0(((struct s_140299470_32 *)(local_138)), ((struct s_140094f60_0 *)(local_228)), local_308, local_178, 1, ((uint64_t)(&local_258)), ((uint64_t)(&local_268)));
            v213 = local_258;
            v212 = local_268;
            local_3d8 = v212;
            v214 = v_fmul32x4(v213, v212);
            local_3e8 = v213;
            v215 = v_fadd32x4(v214, local_468);
            v216 = v_fadd32x4(v214, local_448);
            v217 = v_fsub32x4(v215, v216);
            local_418 = v215;
            v218 = v_shuffle32x4(v_fmul32x4(v217, v211), 0, 0, 1, 2, 7);
            v219 = v_shuffle32x4(v_fmul32x4(v217, v84), 0, 0, 1, 2, 7);
            v220 = v_shuffle32x4(v_fmul32x4(v83, v217), 0, 0, 1, 2, 7);
            v221 = v_fadd32x4(v_shuffle32x4(v218, v219, 0, 2, 4, 6), v_shuffle32x4(v218, v219, 1, 3, 5, 7));
            v222 = v_fadd32x4(v_shuffle32x4(v220, v219, 0, 2, 4, 6), v_shuffle32x4(v220, v219, 1, 3, 5, 7));
            v223 = v_shuffle32x4(v_fmul32x4(v216, v217), 0, 0, 1, 2, 7);
            v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
            v225 = v_fadd32x4(v_shuffle32x4(v222, v221, 0, 2, 4, 6), v_shuffle32x4(v222, v221, 1, 3, 5, 7));
            v226 = v_fsub32x4(v216, v83);
            v227 = v_shuffle32x4(v_fmul32x4(v217, v226), 0, 0, 1, 2, 7);
            v228 = v_shuffle32x4(v_fmul32x4(v226, v211), 0, 0, 1, 2, 7);
            v229 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
            v230 = v_fadd32x4(v_shuffle32x4(v224, v229, 0, 2, 4, 6), v_shuffle32x4(v224, v229, 1, 3, 5, 7));
            v231 = v_shuffle32x4(v_fmul32x4(v216, v84), 0, 0, 1, 2, 7);
            v232 = v_fadd32x4(v_shuffle32x4(v228, v231, 0, 2, 4, 6), v_shuffle32x4(v228, v231, 1, 3, 5, 7));
            local_408 = v231;
            v233 = v_shuffle32x4(v_fmul32x4(v216, v83), 0, 0, 1, 2, 7);
            v234 = v_fadd32x4(v_shuffle32x4(v233, v231, 0, 2, 4, 6), v_shuffle32x4(v233, v231, 1, 3, 5, 7));
            local_468 = v233;
            v235 = v_fadd32x4(v_shuffle32x4(v234, v232, 0, 2, 4, 6), v_shuffle32x4(v234, v232, 1, 3, 5, 7));
            v236 = local_3f8;
            local_428 = v234;
            v237 = v_fmuladd32x4(v230, v236, v_fmul32x4(v225, v235));
            v238 = v_shuffle32x4(v_fmul32x4(v217, v217), 0, 0, 1, 2, 7);
            v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
            v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
            v241 = v_fmul32x4(v199, v240);
            v242 = v_fneg32x4(v225);
            v243 = v_fmuladd32x4(v242, v225, v241);
            v244 = v_fsub32x4(v225, v230);
            v245 = v_fcmp_olt32x4(v243, v237);
            v246 = v_fcmp_olt32x4(v243, v_fmul32x4(v241, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))) | v_fcmp_olt32x4(v241, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
            v247 = v_fcmp_olt32x4(v237, 0) | v246;
            v248 = v_select32x4(v247, v235, v_select32x4(v245, v_fadd32x4(v225, v235), v_fmuladd32x4(v242, v230, v_fmul32x4(v235, v240))));
            v249 = v_select32x4(v247 | v245, v199, v243);
            v250 = v_fcmp_uge32x4(v240, v244);
            v251 = v_fcmp_olt32x4(v249, v248);
            v252 = v_select32x4(v246, u128(0x3f8000003f800000, 0x3f8000003f800000), v243);
            v253 = v_fcmp_uge32x4(v244, 0);
            v254 = v_fcmp_olt32x4(v248, 0);
            v255 = v230 ^ local_3a8;
            v256 = v_fcmp_uge32x4(v255, v230);
            v257 = v_fcmp_uge32x4(v240, v255);
            v258 = v_select32x4((v257 & v256 & v254) | (v250 & v253 & v251), v240, v252);
            v259 = local_378;
            v260 = v_select32x4(v254, v256 & v_select32x4(v257, v255, v252), v_select32x4(v251, v253 & v_select32x4(v250, v244, v252), ~v247 & v_fmin_x86_32x4(v243, v237)));
            v261 = rcpps(v258);
            v262 = v_fcmp_uge32x4(v259 & v260, u128(0x358637bd358637bd, 0x358637bd358637bd)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v261, v258, u128(0xbf800000bf800000, 0xbf800000bf800000))), v261, v261), v260);
            v263 = v_fmin_x86_32x4(v249, v248);
            v264 = rcpps(v249);
            v265 = v_fmuladd32x4(v217, v_shuffle32x4(v262, v262, 1, 1, 5, 5), v216);
            v266 = local_368;
            v267 = ~(v254 | v_fcmp_olt32x4(v259 & v263, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v264, v249, u128(0xbf800000bf800000, 0xbf800000bf800000))), v264, v264), ~v254 & v263);
            v268 = (uint32_t)v262;
            v269 = v_fmuladd32x4(v217, v_shuffle32x4(v268, v268, 0, 0, 0, 0), v216);
            v270 = (uint32_t)v267;
            v271 = v_fmuladd32x4(v_shuffle32x4(v267, v267, 2, 2, 6, 6), local_438, v83);
            v272 = v_fmuladd32x4(v217, v_shuffle32x4(v262, v262, 2, 2, 6, 6), v216);
            v273 = v_fmul32x4(v83, v_shuffle32x4(v270, v270, 0, 0, 0, 0));
            v274 = v_fmul32x4(v_shuffle32x4(v267, v267, 1, 1, 5, 5), v266);
            v275 = v_fsub32x4(v269, v273);
            v276 = v_fsub32x4(v265, v274);
            v277 = v_shuffle32x4(v_fmul32x4(v275, v275), 0, 0, 1, 2, 7);
            v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
            v279 = v_fsub32x4(v272, v271);
            v280 = v_shuffle32x4(v_fmul32x4(v276, v276), 0, 0, 1, 2, 7);
            v281 = local_418;
            v282 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
            v283 = v_shuffle32x4(v_fmul32x4(v279, v279), 0, 0, 1, 2, 7);
            v284 = v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7));
            v285 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
            v286 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
            v287 = v_fcmp_olt32x4(v286, v284);
            v288 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
            v289 = v_fmin_x86_32x4(v286, v284);
            v290 = v_fcmp_olt32x4(v288, v289);
            v291 = v_fmin_x86_32x4(v288, v289);
            v292 = local_428;
            v293 = v_shuffle32x4(v_fmul32x4(v281, v83), 0, 0, 1, 2, 7);
            v294 = v_shuffle32x4(v_fmul32x4(v281, v266), 0, 0, 1, 2, 7);
            v295 = v_fadd32x4(v_shuffle32x4(v293, v294, 0, 2, 4, 6), v_shuffle32x4(v293, v294, 1, 3, 5, 7));
            v296 = v_fadd32x4(v_shuffle32x4(v294, v293, 0, 2, 4, 6), v_shuffle32x4(v294, v293, 1, 3, 5, 7));
            v297 = local_408;
            v298 = local_468;
            v299 = v_fadd32x4(v_shuffle32x4(v297, v298, 0, 2, 4, 6), v_shuffle32x4(v297, v298, 1, 3, 5, 7));
            v300 = v_fmul32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v292, v295, 0, 2, 4, 6), v_shuffle32x4(v292, v295, 1, 3, 5, 7)), local_3b8, v_fneg32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v299, v296, 0, 2, 4, 6), v_shuffle32x4(v299, v296, 1, 3, 5, 7)), local_3c8))), local_358);
            v301 = (uint32_t)v300;
            v302 = v_fmuladd32x4(v266, v_shuffle32x4(v300, v300, 1, 1, 5, 5), v_fmul32x4(v83, v_shuffle32x4(v301, v301, 0, 0, 0, 0)));
            v303 = v_fmuladd32x4(v266, v_shuffle32x4(v300, v300, 3, 3, 7, 7), v_fmul32x4(v83, v_shuffle32x4(v300, v300, 2, 2, 6, 6)));
            v304 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
            v305 = v_shuffle32x4(v300, v304, 0, 1, 6, 6);
            v306 = v_shuffle32x4(v300, v304, 2, 3, 7, 7);
            v307 = v_fsub32x4(v216, v302);
            v308 = v_shuffle32x4(v_fmul32x4(v307, v307), 0, 0, 1, 2, 7);
            v309 = v_fadd32x4(v_shuffle32x4(0, v308, 0, 2, 4, 6), v_shuffle32x4(0, v308, 1, 3, 5, 7));
            v310 = v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7));
            v311 = v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
            v312 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(0, v309, 0, 2, 4, 6), v_shuffle32x4(0, v309, 1, 3, 5, 7)), v_shuffle32x4(v305, v291, 0, 1, 2, 7)) & v_fcmp_olt32x4(v_shuffle32x4(v305, v311, 0, 1, 2, 7), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v291, 0, 1, 2, 7));
            v313 = (uint32_t)v312;
            v314 = v_shuffle32x4(v313, v313, 0, 0, 0, 0) & v_shuffle32x4(v312, v312, 1, 1, 5, 5) & (v_shuffle32x4(v312, v312, 3, 3, 7, 7) & v_shuffle32x4(v312, v312, 2, 2, 6, 6));
            v315 = v_fsub32x4(v281, v303);
            v316 = v_select32x4(v314, v311, v291);
            v317 = v_shuffle32x4(v_fmul32x4(v315, v315), 0, 0, 1, 2, 7);
            v318 = v_fadd32x4(v_shuffle32x4(0, v317, 0, 2, 4, 6), v_shuffle32x4(0, v317, 1, 3, 5, 7));
            v319 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
            v320 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(0, v318, 0, 2, 4, 6), v_shuffle32x4(0, v318, 1, 3, 5, 7)), v_shuffle32x4(v306, v316, 0, 1, 2, 7)) & v_fcmp_olt32x4(v_shuffle32x4(v306, v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7)), 0, 1, 2, 7), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v316, 0, 1, 2, 7));
            v321 = (uint32_t)v320;
            v322 = v_shuffle32x4(v321, v321, 0, 0, 0, 0) & v_shuffle32x4(v320, v320, 1, 1, 5, 5) & (v_shuffle32x4(v320, v320, 2, 2, 6, 6) & v_shuffle32x4(v320, v320, 3, 3, 7, 7));
            v189 = v_select32x4(v322, v303, v_select32x4(v314, v302, v_select32x4(v290, v271, v_select32x4(v287, v274, v273))));
            v323 = v_fsub32x4(v_select32x4(v322, v281, v_select32x4(v314, v216, v_select32x4(v290, v272, v_select32x4(v287, v265, v269)))), v189);
            v324 = v_shuffle32x4(v_fmul32x4(v323, v323), 0, 0, 1, 2, 7);
            v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
            v326 = v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7));
            v327 = rsqrtps(v326);
            v328 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v326) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v327, v327), v326), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v327, v327), v326);
            v329 = rcpps(v328);
            v330 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v328, v329, u128(0xbf800000bf800000, 0xbf800000bf800000))), v329, v329), v323);
            v331 = v_shuffle32x4(v_fmul32x4(v330, local_3e8), 0, 0, 1, 2, 7);
            v332 = v_fadd32x4(v_shuffle32x4(v331, v331, 0, 2, 4, 6), v_shuffle32x4(v331, v331, 1, 3, 5, 7));
            v196 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v332, v332, 0, 2, 4, 6), v_shuffle32x4(v332, v332, 1, 3, 5, 7))), local_3d8, v328);
        } else {
            v333 = rcpps(v196);
            v330 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v196, v196 ^ local_3a8), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v196, v333, u128(0xbf800000bf800000, 0xbf800000bf800000))), v333, v333)), v190);
        }
        v334 = v_fsub32x4(local_398, v196);
        if ((v_fcmp_uge32x4(0, v334) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v335 = 0;
        } else {
            v336 = (struct s_14052c910_32 *)a5;
            if ((a1->f0x8_64 & v336->f0x60_64) != 0) {
                v335 = 0;
            } else {
                local_288 = v334;
                v337 = (struct s_144feedf0_0 *)sub_1452f2120(a1, &local_288);
                if (v337 == NULL) {
                    v335 = 1;
                } else {
                    v338 = v_fadd32x4(v189, local_348);
                    v339 = v_fmul32x4(v_fsub32x4(v189, local_448), local_458);
                    local_278 = local_388;
                    local_2a8 = v330;
                    local_298 = v338;
                    local_2b8 = v334;
                    v340 = v_shuffle32x4(v339, 0, 0, 1, 2, 7);
                    v341 = v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7));
                    local_2c8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    sub_144feedf0(v337, ((struct s_140005a50_0 *)(&local_298)), ((struct s_140005a50_0 *)(&local_2a8)), ((struct s_140005a50_0 *)(&local_278)), ((uint64_t)(&local_2b8)), ((uint64_t)(&local_2c8)), ((uint64_t)(v336)));
                    v335 = 1;
                }
            }
        }
    } else {
        v335 = 0;
    }
    return v335;
}

void sub_14052dc00(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199;
    void *v3, *v4, *v5, *v6;
    uint64_t v30, v59, v84;
    uint128_t local_268;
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
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = (void *)a5;
    v4 = (void *)a8;
    v5 = (void *)a7;
    v6 = (void *)a6;
    v7 = v_fsub32x4(v1, v2);
    local_1c8 = v1;
    v8 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    local_268 = v8;
    local_248 = v9;
    v10 = v_fmuladd32x4(v_fneg32x4(v9), 0x3f80000000000000, v_fmul32x4(v8, u128(0x3f800000, 0x0)));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    v16 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_fcmp_oeq32x4(v15, v16);
    v18 = (uint32_t)v17;
    v19 = *(uint128_t *)v3;
    local_218 = u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_shuffle32x4(v_fmul32x4(v2, v15), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    local_1f8 = v19;
    v22 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), v15, v16);
    v23 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x2b0cbccc2b0cbccc, 0x2b0cbccc2b0cbccc));
    v24 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_1d8 = v24;
    local_258 = v23;
    v25 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v22, v23)), v19, v24);
    v26 = v_shuffle32x4(0, v_fmul32x4(v25, 0xc0000000), 4, 1, 2, 3);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = ~(v_shuffle32x4(v18, v18, 0, 0, 0, 0) & v_shuffle32x4(v17, v17, 1, 1, 5, 5) & v_shuffle32x4(v17, v17, 2, 2, 6, 6)) & v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    local_208 = *(uint128_t *)a4;
    local_128 = v2;
    local_138 = v7;
    local_108 = v25;
    local_118 = v26;
    v30 = sub_1452f24e0(&local_108, &local_118, &local_128, &local_138, ((uint64_t)(&local_e8)), ((uint64_t)(&local_f8)));
    v31 = v_fmuladd32x4(v26, local_e8, v25);
    v32 = local_248;
    v33 = -(uint32_t)(uint8_t)v30;
    v34 = v_fneg32x4(v7);
    v35 = v_fneg32x4(v2);
    v36 = v_shuffle32x4(v_fmul32x4(v22, v_fadd32x4(v31, v_fmuladd32x4(v34, local_f8, v35))), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fcmp_olt32x4(v38, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & (v29 & v_shuffle32x4(v33, v33, 0, 0, 0, 0));
    v40 = v_select32x4(v39, v38, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    local_238 = v_select32x4(v39, v22, 0);
    local_228 = v_select32x4(v39, v31, 0);
    v41 = v_fmuladd32x4(v_fneg32x4(v32), u128(0x3f800000, 0x0), v_fmul32x4(0x3f800000, local_268));
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
    v47 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
    v48 = local_1d8;
    v49 = v_fcmp_oeq32x4(v46, v47);
    v50 = (uint32_t)v49;
    v51 = v_shuffle32x4(v_fmul32x4(v2, v46), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))), v46, v47);
    v54 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v53, v23)), local_1f8, v48);
    v55 = v_shuffle32x4(0, v_fmul32x4(v54, u128(0xc0000000c0000000, 0xc0000000c0000000)), 0, 5, 2, 3);
    local_158 = v55;
    local_148 = v54;
    local_168 = v2;
    local_178 = v7;
    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = ~(v_shuffle32x4(v50, v50, 0, 0, 0, 0) & v_shuffle32x4(v49, v49, 1, 1, 5, 5) & v_shuffle32x4(v49, v49, 2, 2, 6, 6)) & v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
    v59 = sub_1452f24e0(&local_148, &local_158, &local_168, &local_178, ((uint64_t)(&local_e8)), ((uint64_t)(&local_f8)));
    v60 = v_fmuladd32x4(v55, local_e8, v54);
    v61 = -(uint32_t)(uint8_t)v59;
    v62 = v_shuffle32x4(v_fmul32x4(v53, v_fadd32x4(v60, v_fmuladd32x4(v34, local_f8, v35))), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fcmp_olt32x4(v64, v40) & (v58 & v_shuffle32x4(v61, v61, 0, 0, 0, 0));
    v66 = local_1f8;
    local_1e8 = v_select32x4(v65, v64, v40);
    local_228 = v_select32x4(v65, v60, local_228);
    local_238 = v_select32x4(v65, v53, local_238);
    v67 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v32, v_fmul32x4(local_268, 0x3f80000000000000));
    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = rsqrtps(v70);
    v72 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v67);
    v73 = v72 ^ local_218;
    v74 = v_shuffle32x4(v_fmul32x4(v2, v72), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fcmp_oeq32x4(v72, v73);
    v77 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))), v72, v73);
    v78 = (uint32_t)v76;
    v79 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v77, local_258)), v66, v48);
    v80 = v_shuffle32x4(0, v_fmul32x4(v79, u128(0xc0000000c0000000, 0xc0000000c0000000)), 0, 1, 6, 3);
    local_198 = v80;
    local_188 = v79;
    local_1a8 = v2;
    local_1b8 = v7;
    v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = ~(v_shuffle32x4(v78, v78, 0, 0, 0, 0) & v_shuffle32x4(v76, v76, 1, 1, 5, 5) & v_shuffle32x4(v76, v76, 2, 2, 6, 6)) & v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)));
    v84 = sub_1452f24e0(&local_188, &local_198, &local_1a8, &local_1b8, ((uint64_t)(&local_e8)), ((uint64_t)(&local_f8)));
    v85 = v_fmuladd32x4(v80, local_e8, v79);
    v86 = local_1e8;
    v87 = -(uint32_t)(uint8_t)v84;
    v88 = v_shuffle32x4(v_fmul32x4(v77, v_fadd32x4(v85, v_fmuladd32x4(v34, local_f8, v35))), 0, 0, 1, 2, 7);
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = v_fcmp_olt32x4(v90, v86) & (v83 & v_shuffle32x4(v87, v87, 0, 0, 0, 0));
    v92 = rcpps(v7);
    local_258 = v_select32x4(v91, v90, v86);
    local_248 = v_select32x4(v91, v85, local_228);
    v93 = v_fcmp_une32x4(v7, 0);
    local_268 = v_select32x4(v91, v77, local_238);
    v94 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v92, v92);
    v95 = v_fmul32x4(v94, v_fsub32x4(v66, v2));
    v96 = v_fmul32x4(v94, v_fsub32x4(v48, v2));
    v97 = v_fcmp_olt32x4(0, v95) & v_fcmp_olt32x4(v95, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v93;
    v98 = v_fcmp_olt32x4(0, v96) & v_fcmp_olt32x4(v96, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v93;
    v99 = v_fadd32x4(v66, u128(0x358637bd358637bd, 0x358637bd358637bd));
    v100 = (uint32_t)v95;
    v101 = v_fcmp_ole32x4(v_shuffle32x4(v_fmuladd32x4(v7, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v2), 0, 4, 1, 2, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v99);
    v102 = (uint32_t)v97 & (uint32_t)v101;
    v103 = v_fcmp_ole32x4(v_shuffle32x4(v_fmuladd32x4(v7, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v2), 0, 0, 5, 2, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v99);
    v104 = (uint32_t)v103;
    v105 = v97 & v103;
    v106 = v_fcmp_ole32x4((uint128_t)(uint64_t)v_fmuladd32x4(v7, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v99);
    v107 = (uint32_t)v106;
    v108 = v97 & v106;
    v109 = (uint32_t)v96;
    v110 = v_fcmp_ole32x4(v_shuffle32x4(v_fmuladd32x4(v7, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v2), 0, 4, 1, 2, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v99);
    v111 = (uint32_t)v110 & (uint32_t)v98;
    v112 = v_fcmp_ole32x4(v_shuffle32x4(v_fmuladd32x4(v7, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v2), 0, 0, 5, 2, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v99);
    v113 = (uint32_t)v112;
    v114 = v112 & v98;
    v115 = v_fcmp_ole32x4((uint128_t)(uint64_t)v_fmuladd32x4(v7, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v99);
    v116 = (uint32_t)v115;
    v117 = v98 & v115;
    v118 = local_1c8;
    v119 = v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v66);
    v120 = v_fcmp_olt32x4(v118 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v66);
    v121 = (uint32_t)v120;
    v122 = (uint32_t)v119;
    if (__builtin_expect(!!(((v_shuffle32x4(v106, v106, 1, 1, 5, 5) & v_shuffle32x4(v107, v107, 0, 0, 0, 0) & v_shuffle32x4(v108, v108, 2, 2, 6, 6)) | ((v_shuffle32x4(v121, v121, 0, 0, 0, 0) & v_shuffle32x4(v120, v120, 1, 1, 5, 5) & v_shuffle32x4(v120, v120, 2, 2, 6, 6)) | (v_shuffle32x4(v122, v122, 0, 0, 0, 0) & v_shuffle32x4(v119, v119, 1, 1, 5, 5) & v_shuffle32x4(v119, v119, 2, 2, 6, 6))) | ((v_shuffle32x4(v105, v105, 1, 1, 5, 5) & (v_shuffle32x4(v104, v104, 0, 0, 0, 0) & v_shuffle32x4(v103, v103, 2, 2, 6, 6))) | (v_shuffle32x4(v115, v115, 1, 1, 5, 5) & v_shuffle32x4(v116, v116, 0, 0, 0, 0) & v_shuffle32x4(v117, v117, 2, 2, 6, 6))) | ((v_shuffle32x4(v102, v102, 0, 0, 0, 0) & (v_shuffle32x4(v101, v101, 1, 1, 5, 5) & v_shuffle32x4(v101, v101, 2, 2, 6, 6))) | (v_shuffle32x4(v111, v111, 0, 0, 0, 0) & (v_shuffle32x4(v110, v110, 2, 2, 6, 6) & v_shuffle32x4(v110, v110, 1, 1, 5, 5))) | (v_shuffle32x4(v114, v114, 1, 1, 5, 5) & (v_shuffle32x4(v112, v112, 2, 2, 6, 6) & v_shuffle32x4(v113, v113, 0, 0, 0, 0))))) != 0), 0)) {
        v123 = v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), local_258);
        v124 = v_select32x4(v_fcmp_olt32x4(v118, v2), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v125 = v_fmul32x4(v66, v124);
        v126 = v_fmuladd32x4(v_fneg32x4(v124), v66, u128(0x8000000080000000, 0x8000000080000000));
        v127 = v_fmul32x4(v_fsub32x4(v125, v2), v124);
        v128 = (uint32_t)v127;
        v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
        v130 = v_fcmp_olt32x4(v129, v123);
        v131 = v_fmin_x86_32x4(v129, v123);
        v132 = (uint32_t)v124;
        v133 = v_shuffle32x4(v127, v127, 1, 1, 5, 5);
        v134 = v_shuffle32x4(v127, v127, 2, 2, 6, 6);
        v135 = v_fcmp_olt32x4(v133, v131);
        v136 = v_fmin_x86_32x4(v133, v131);
        v137 = v_fcmp_olt32x4(v134, v136);
        v138 = v_fmin_x86_32x4(v134, v136);
        v139 = v124 ^ local_218;
        v140 = v_fmul32x4(v_fadd32x4(v118, v125), v124);
        v141 = (uint32_t)v140;
        v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
        v143 = v_fcmp_olt32x4(v142, v138);
        v144 = v_fmin_x86_32x4(v142, v138);
        v145 = (uint32_t)v139;
        v146 = v_shuffle32x4(v140, v140, 1, 1, 5, 5);
        v147 = v_shuffle32x4(v140, v140, 2, 2, 6, 6);
        v148 = v_fcmp_olt32x4(v146, v144);
        v149 = v_fmin_x86_32x4(v146, v144);
        v150 = v_fcmp_olt32x4(v147, v149);
        v151 = v_fadd32x4(v_fmin_x86_32x4(v147, v149), local_208);
        v152 = v_select32x4(v150, v_fmul32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v139, v139, 2, 2, 6, 6)), v_select32x4(v148, v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v139, v139, 1, 1, 5, 5)), v_select32x4(v143, v_fmul32x4(0x3f800000, v_shuffle32x4(v145, v145, 0, 0, 0, 0)), v_select32x4(v137, v_fmul32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v124, v124, 2, 2, 6, 6)), v_select32x4(v135, v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v124, v124, 1, 1, 5, 5)), v_select32x4(v130, v_fmul32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), 0x3f800000), local_268))))));
        v153 = v_select32x4(v150, v_shuffle32x4(v118, v126, 0, 1, 6, 3), v_select32x4(v148, v_shuffle32x4(v118, v126, 0, 5, 2, 3), v_select32x4(v143, v_shuffle32x4(v118, v126, 4, 1, 2, 3), v_select32x4(v137, v_shuffle32x4(v2, v125, 0, 1, 6, 3), v_select32x4(v135, v_shuffle32x4(v2, v125, 0, 5, 2, 3), v_select32x4(v130, v_shuffle32x4(v2, v125, 4, 1, 2, 3), local_248))))));
    } else {
        v154 = local_258;
        v155 = v_fmin_x86_32x4(v_fmax_x86_32x4(v2, v48), v66);
        v156 = v_fsub32x4(v2, v155);
        v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
        v158 = v_fmul32x4(v154, v154);
        v159 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
        v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
        v161 = v_fcmp_olt32x4(v160, v158);
        v162 = v_fmin_x86_32x4(v160, v158);
        v163 = v_fmin_x86_32x4(v_fmax_x86_32x4(v118, v48), v66);
        v164 = v_fsub32x4(v118, v163);
        v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        v168 = v_fcmp_olt32x4(v167, v162);
        v169 = v_fmin_x86_32x4(v167, v162);
        v170 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
        v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
        v173 = rsqrtps(v172);
        v174 = local_218;
        v175 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v172) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173), v172);
        v176 = rcpps(v175);
        v177 = v_fcmp_une32x4(v175, 0) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v175, v176, u128(0xbf800000bf800000, 0xbf800000bf800000))), v176, v176), v7);
        v178 = v_shuffle32x4(v_fmul32x4(v177, v2 ^ v174), 0, 0, 1, 2, 7);
        v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
        v180 = v_select32x4(v_fcmp_olt32x4(0, v_fmuladd32x4(v177, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7)), 0), v175), v2)), v66, v48);
        v181 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v180, v2), v177), 0, 0, 1, 2, 7);
        v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
        v183 = v_fmuladd32x4(v177, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7)), 0), v175), v_fsub32x4(v2, v180));
        v184 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
        v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
        v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
        v187 = v_fcmp_olt32x4(v186, v169);
        v153 = v_select32x4(v187, v180, v_select32x4(v168, v163, v_select32x4(v161, v155, local_248)));
        v188 = v_select32x4(v187, v183, v_select32x4(v168, v164, v_select32x4(v161, v156, local_268)));
        v189 = rcpps(v66);
        v190 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v189, v48, u128(0x3f8000003f800000, 0x3f8000003f800000)), v189, v189), v153) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v191 = v_fcmp_olt32x4(v190, v_shuffle32x4(v190, v190, 1, 2, 4, 7));
        v192 = (uint32_t)v191;
        v193 = v_select32x4(v_shuffle32x4(v192, v192, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v191, v191, 1, 1, 5, 5), u128(0x3f800000, 0x0), 0x3f80000000000000), v_select32x4(v_shuffle64x2(v191, v191, 1, 3), 0x3f800000, u128(0x3f800000, 0x0)));
        v194 = v_fmin_x86_32x4(v186, v169);
        v195 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
        v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
        v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
        v198 = rsqrtps(v197);
        v199 = rsqrtps(v194);
        v151 = v_fsub32x4(local_208, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v194) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v199, v199), v194), u128(0x3f0000003f000000, 0x3f0000003f000000)), v199, v199), v194));
        v152 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v197), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v198, v198), v197), u128(0x3f0000003f000000, 0x3f0000003f000000)), v198, v198), v188), v_select32x4(v_fcmp_olt32x4(0, v153), v193, v193 | v174));
    }
    *(uint128_t *)v4 = v151;
    *(uint128_t *)v5 = v152;
    *(uint128_t *)v6 = v153;
    *(uint128_t *)a1 = v_fcmp_olt32x4(0, v151);
    return;
}

int8_t sub_14052e890(uint64_t a1)
{
    struct s_14052e890_32 *v1;
    uint8_t v2;
    uint64_t v3, v6, v7;
    struct s_14052e890_33 *v4;
    struct s_14052e890_35 *v5;

    v1 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v2 = 1;
    v3 = v1->f0x28_64 + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a1 >> 16)) {
        return v2;
    }
    v4 = ((struct s_14052e890_33 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return v2;
    }
    v5 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (v5 == NULL) {
        return v2;
    }
    v6 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) == 0xfffe || v5->f0x10_8 != 6) {
        return v5->f0x18_32 != 0x329617b0;
    }
    v7 = ((uint64_t)(sub_1403dc2f0(v4, v6)));
    if ((uint16_t)v7 == 0xffff) {
        return 1;
    }
    v2 = 1;
    if ((uint16_t)v7 >= v5->f0x9a_16) {
        return v2;
    }
    v5 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)(uint16_t)v7 << 3))));
    if (v5 == NULL) {
        return v2;
    }
    return v5->f0x18_32 != 0x329617b0;
}

void sub_14052e920(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28;

    v1 = (void *)a7;
    v2 = (void *)a8;
    v3 = (void *)a9;
    v4 = (void *)a6;
    v5 = (void *)a5;
    v6 = *(uint128_t *)a3;
    v7 = *(uint128_t *)a2;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v5, v7), v6), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v13 = rcpps(v12);
    v14 = v_fmuladd32x4(v6, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v12) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7);
    v15 = v_fmul32x4(v6, 0x3f800000);
    v16 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_shuffle32x4(v15, v15, 1, 2, 4, 7));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), u128(0x358637bd358637bd, 0x358637bd358637bd)), u128(0x3f800000, 0x0), v16), v14);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v14), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    *(uint128_t *)v3 = v_fadd32x4(v_fsub32x4(*(uint128_t *)a4, v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))), *(uint128_u *)v4);
    *(uint128_t *)v1 = v_fmuladd32x4(v26, *(uint128_t *)v4, *(uint128_u *)v5);
    *(uint128_t *)v2 = v26;
    *(uint128_t *)a1 = v_fcmp_olt32x4(0, *(uint128_u *)v3);
    return;
}
