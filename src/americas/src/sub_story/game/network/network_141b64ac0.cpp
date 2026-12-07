#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b64ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402653d0.h"
#include "americas/src/sub_story/game/stats/stats_14026c810.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/control/control_1417eafd0.h"
#include "americas/src/sub_story/game/system/system_141b98a30.h"
#include "americas/src/sub_story/game/peds/peds_1430a5360.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/audio/audio_144eade40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/audio/audio_14516e4e0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_14534a8e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_145869b10.h"
#include "americas/src/sub_story/game/network/network_145869b60.h"
#include "americas/src/sub_story/game/network/network_145869bb0.h"
#include "americas/src/sub_story/game/network/network_145869c70.h"

int32_t class_1463c30a0::class_1463c2550__vf27_off1(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (this->f0x290_64 == 0) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_145869b10(this);
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_141b64bb0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 2), 1)) {
                sub_145869bb0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145869c70(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_141b64b80(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145869b60(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v1 = 0;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_141b64b80(struct class_1463c30a0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x310_32 = 0;
    sub_144ecf9b0(); return;
}

void sub_141b64bb0(struct class_1463c30a0 *a1)
{
    struct s_141b64bb0_32 *v1;
    struct s_141b64bb0_33 *v2;
    void *v3, *v4, *v9, *v48, *v54;
    uint128_t v5, v13, v15, v16, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v47, v49, v51, v52, v53, v55, v56, v57, v58,
        v59, v60;
    struct s_14017c310_0 *v6;
    struct s_140030e90_2 *v7;
    float v8, v10, v11, v12, v14, v17, v18, v20;
    uint64_t v44, v50;
    uint32_t v45, v46;
    uint32_t local_11c;
    uint8_t local_118[25];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141b64bb0_32 *)a1->f0x10_64;
    v2 = (struct s_141b64bb0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(a1->f0x868_32 == 4), 0)) {
        v3 = ((char *)((void *)a1)) + 2120;
        if (a1->f0x866_16 == 0) {
            local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_c8, local_118);
            v4 = ((char *)((void *)a1)) + 1984;
            sub_140066dc0(((struct s_140066dc0_0 *)(v4)));
            v5 = *(uint128_t *)local_118;
            *(uint128_t *)local_f8 = v_shuffle32x4(v_shuffle32x4(v5, (uint128_t)a1->f0x7c8_32, 0, 1, 4, 3), v5, 0, 1, 2, 4);
            sub_144eadd50(((struct s_140066dc0_0 *)(v4)), local_f8, 0, ((struct s_1400016d0_33 *)(sub_1430a5360(a1->f0x7e0_32, a1->f0x7e5_8))));
        }
        sub_144e710b0(((struct s_1400cb5a0_34 *)(v3)));
    }
    local_11c = (uint32_t)sub_141b65290(((struct s_14026c9d0_0 *)(((char *)((void *)v2)) + 440)));
    v6 = (struct s_14017c310_0 *)sub_1452c44c0(v1);
    if (v6 != NULL) {
        sub_14017c310(v6, 0x7603e029, &local_11c, 0x8000);
    }
    v7 = (struct s_140030e90_2 *)sub_144eade40(((struct s_14002cd70_0 *)(v1->f0x38_64)));
    v8 = *(float_u *)(v2->f0x28d8_64 + 76) * 0.017453292f;
    if (v8 >= 0.0f) {
        v9 = ((char *)((void *)a1)) + 2032;
        sub_1402653d0(((struct s_140030e40_0 *)(v9)));
        sub_1452448d0(((struct s_140030e40_0 *)(v9)), local_f8);
        v10 = a1->f0x7a8_f32;
        v11 = *(float_u *)&local_f8[8] - v10;
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, 0xc0490fdb));
        v13 = fmodf(v12 + v11, 6.2831855f);
        v14 = as_f32((uint32_t)v13) - v12;
        v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
        v16 = (uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = v10 + as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < as_f32((uint32_t)v16)), 0, 32), v16, (uint128_t)as_u32(f32_min_x86(v8, as_f32((uint32_t)v15)))));
        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, 0xc0490fdb));
        v19 = fmodf(v18 + v17, 6.2831855f);
        v20 = as_f32((uint32_t)v19) - v18;
        *(uint32_u *)&local_f8[8] = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
        v21 = *(uint128_t *)local_f8;
        *(uint64_u *)&local_118[16] = 0x3f00000000000000;
        v22 = v_fmul32x4(v21, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v23 = v_fadd32x4(v22, (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v24 = v_ftosi_rtz32x4(v23);
        v25 = v_sitof32x4(v24);
        v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v21, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
        v29 = v24 & u128(0x100000001, 0x100000001);
        *(uint128_t *)local_118 = 0;
        *(uint8_t *)&local_118[24] = 2;
        v30 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = v_select32x4(v_eq32x4(v29, 0), v28, v30);
        v32 = v_select32x4(v_sub32x4(0, v29), v28, v30);
        v33 = v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
        v34 = v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
        v35 = (uint32_t)v33;
        v36 = (uint32_t)v34;
        v37 = v_shuffle32x4(v33, v34, 2, 2, 6, 6);
        v38 = v_shuffle32x4(v34, v33, 2, 2, 6, 6);
        v39 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v33, v34, 1, 1, 5, 5), v_shuffle32x4(v36, v36, 0, 0, 0, 0)), v_shuffle32x4(v37, v37, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v34, v33, 1, 1, 5, 5)), v_shuffle32x4(v38, v38, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
        v41 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
        v42 = v_fmuladd32x4(v41, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v40, u128(0x3f800000, 0x0)));
        v43 = v_fadd32x4(v42, v42);
        local_d8 = v_fadd32x4(v_fmuladd32x4(v43, v_shuffle32x4(v39, v39, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v40)));
        sub_1452444e0(local_118, &local_d8);
        sub_140030e90(((struct s_140030e40_0 *)(v9)), ((struct s_140030e90_1 *)(local_118)), v7);
    }
    v44 = a1->f0x830_64;
    v45 = v2->f0x16c_32;
    if (!(v44 != 0)) {
        v46 = v45 & 0xfffffffd;
    } else {
        v2->f0x1210_64 = v44;
        v46 = v45 | 2;
    }
    v2->f0x16c_32 = v46;
    sub_14534a8e0(v2, 0.0);
    ((void (*)(FD_ANYARGS))sub_141b652d0)(((char *)((void *)v2)) + 440, v1, 1,   &v47);
    sub_141b65320(a1, v47, 0);
    if (a1->f0x83a_8 == 1) {
        v48 = ((char *)((void *)a1)) + 1984;
        sub_140066dc0(((struct s_140066dc0_0 *)(v48)));
        v49 = *(uint128_t *)v48;
        v50 = sub_144e63d10(v1->f0x9c_32);
        if (v50 == 0) {
            local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_e8, local_118);
        } else {
            sub_1406e5a30(((struct s_1406e5a30_0 *)(v50 + 1600)), local_118);
        }
        v51 = v_fsub32x4(v49, *(uint128_u *)local_118);
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        if (0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))) {
            sub_140bd3520(((struct s_140030170_0 *)(((char *)((void *)v2)) + 8144)));
            a1->f0x83b_8 = 1;
            v2->f0x1ba_8 = v2->f0x1ba_8 | 2;
        }
    }
    if ((uint8_t)sub_145126dc0(v2->f0x1b8_32, (uint8_t)v2->f0x1bc_32) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    } else {
        a1->f0x83c_8 = a1->f0x420_8 & 1;
        if ((a1->f0x840_8 & 0xf0) != 0) {
            sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(v2))), local_118);
            sub_1452448d0(((struct s_140030e40_0 *)(sub_145033e90(v2))), local_f8);
            v54 = ((char *)((void *)a1)) + 2032;
            sub_1402653d0(((struct s_140030e40_0 *)(v54)));
            sub_1452448d0(((struct s_140030e40_0 *)(v54)), local_b8);
            v55 = *(uint32_u *)&local_b8[8];
            v56 = v_fsub32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4((uint128_t)*(uint32_u *)&local_118[8], (uint128_t)*(uint32_u *)&local_f8[8], 0, 4, 2, 3));
            v57 = v_select32x4(v_fcmp_ole32x4(0, v56), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v58 = v_fadd32x4(v57, v56);
            v59 = fmodf(v58, 6.2831855f);
            v60 = v_fsub32x4(v_shuffle32x4(v59, as_u128(fmodf(v_shuffle32x4(v58, v58, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v57);
            a1->f0x83c_8 = a1->f0x83c_8 & ((v_sext32to64x2((uint64_t)v_fcmp_ugt32x4(v60, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)) & (uint64_t)v_fcmp_olt32x4(v_fmul32x4(v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x42652ee042652ee0, 0x42652ee042652ee0)), u128(0x420c0000420c0000, 0x420c0000420c0000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0);
        }
    }
    sub_144ecf9b0();
    return;
}

float sub_141b65290(struct s_141b65290_0 *a1)
{
    uint128_t v1;

    v1 = sub_141b652c0(a1->f0x14_32, a1->f0x1c_32);
    return as_f32((uint32_t)v1) * a1->f0x18_f32;
}

float sub_141b652c0(float a1, float a2)
{
    return f32_min_x86(a2, a1);
}

void sub_141b652d0(struct s_141b652d0_0 *a1, struct s_14504fc60_0 *a2, uint8_t a3)
{
    if (__builtin_expect(!!((uint8_t)sub_145126dc0(a1->f0x0_32, (uint8_t)a1->f0x4_32) == 0), 0)) {
        if (a3 != 0) {
            sub_141b98a30(a2); return;
        }
    }
    return;
}

void sub_141b65320(struct class_1463c30a0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_141b65320_32 *v1;
    uint32_t v2, v3;
    uint64_t local_30;

    if (a3 == 0) {
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0xad2b14ce, a2);
        return;
    }
    sub_1417eafd0(((struct class_14633aab0 *)(a1->f0x280_64)), &local_30, 0xa79e42f6);
    v1 = (struct s_141b65320_32 *)local_30;
    if ((uint8_t)sub_140299090(v1) != 0) {
        sub_14516e4e0(v1, a2);
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 != 1) {
            return;
        }
        VCALL(v1, 0)(v1, 1);
        return;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0xad2b14ce, a2);
    return;
}
