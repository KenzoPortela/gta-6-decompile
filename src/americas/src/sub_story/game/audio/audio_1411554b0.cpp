#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411554b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404128b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047dc50.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/frontend/frontend_140789c10.h"
#include "americas/src/sub_story/game/peds/peds_14082b720.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/audio/audio_141157ec0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/stats/stats_1413d9830.h"
#include "americas/src/sub_story/game/task/ai_1413d9840.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff88d0.h"
#include "americas/src/sub_story/game/scene/scene_142133e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef8a0.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/physics/physics_1453c4270.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454155b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/physics/physics_1455b93a0.h"
#include "americas/src/sub_story/game/script/script_14573e6a0.h"
#include "americas/src/sub_story/game/script/script_14573e6c0.h"
#include "americas/src/sub_story/game/task/ai_14573e790.h"

int32_t class_1466b03a0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1411554b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1411554b0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 == 1), 1)) {
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_1411555d0(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 0), 1)) {
                sub_1411560c0(this);
                return 0;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            return 0;
        }
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_141156320(this, v1);
                return 0;
            }
            break;
        case 1:
            return 1;
        case 2:
            if (a3 == 1) {
                sub_141156ae0(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 2), 1)) {
                sub_14573e9f0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14573e790(this, v1);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_141155fc0(this, v1);
                return 0;
            }
            if (a3 == 0) {
                sub_14573e6c0(this, v1);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_14573e6a0(v1->f0x9c_32);
            return 0;
        case 4:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_14499d880(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14499d7c0(this, v1->f0x9c_32);
            return 0;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_1411555d0(struct class_1466b03a0 *a1, struct s_1411555d0_1 *a2)
{
    struct s_1411555d0_32 *v1;
    uint32_t v2, v7, v8, v36, v38, v39, v40, v41, v58, v62, v67, v68, v74, v78;
    struct s_1411555d0_33 *v3;
    uint128_t v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27,
        v28, v30, v32, v33, v35, v43, v45, v46, v47, v49, v51, v53, v56, v57, v60, v82, v84, v87, v89,
        v90;
    int32_t v5, v71;
    float v25, v29, v31, v42, v44, v48, v50, v52, v54, v59, v85, v86, v88, v91;
    uint64_t v26, v63, v73, v75, v80, v81, v83, v93;
    uint8_t v34, v37;
    struct s_141157ec0_0 *v55, *v61;
    void *v64, *v65, *v72, *v79, *v92;
    struct s_1411555d0_34 *v66;
    v256_t v69, v70;
    struct s_1411555d0_35 *v76;
    uint16_t v77;
    uint8_t local_238[32];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[80];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[8];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[76];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1411572a0(a1, a2) == 0), 0)) {
        if (a1->f0x18_64 == 0) {
            v1 = (struct s_1411555d0_32 *)sub_144e24670(a2->f0x9c_32);
            if (v1 != NULL) {
                v2 = a1->f0x1d4_32;
                *(uint32_u *)local_208 = v2;
                sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_118);
                v3 = (struct s_1411555d0_33 *)v1->f0x700_64;
                v4 = *(uint128_t *)local_118;
                v5 = v3->f0x15f0_32;
                if (v5 < 1) {
                    v6 = 0;
                } else {
                    v6 = *(uint128_t *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)(v5 - 1) * 160 + 48);
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbf800000bf800000, 0xbf800000bf800000)), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v6, u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                    local_128 = *(uint128_t *)local_118;
                    sub_14082b720(v3, a2, &local_128, v2);
                }
                v7 = v1->f0x10a8_32;
                VCALL(a2, 138)(a2, &local_138, (a1->f0x140_32 >> 10) & 1);
                *(uint128_t *)local_1d8 = local_138;
                *(ptr_u *)&local_1d8[16] = local_218;
                *(ptr_u *)&local_1d8[24] = local_208;
                *(uint32_u *)&local_1d8[32] = v7;
                *(uint16_u *)&local_1d8[36] = 257;
                *(uint8_t *)&local_1d8[38] = 0;
                ((struct class_1463cd390 *)((struct class_1463cd390 *)v3))->vf14(a2, ((struct s_140bca790_2 *)(local_1d8)));
            }
        }
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_218);
        VCALL(a2, 138)(a2, local_208, (a1->f0x140_32 >> 10) & 1);
        v8 = *(uint32_u *)&local_218[8];
        v9 = v_fsub32x4(*(uint128_t *)local_218, *(uint128_u *)local_208);
        v10 = v_shuffle32x4(v9, 0, 0, 1, 6, 3);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
        v16 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v15, v9), 0x3f800000);
        VCALL(a2, 142)(a2, local_148, 0, v15);
        *(uint32_u *)&local_148[8] = 0;
        v17 = *(uint128_t *)local_148;
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
        v23 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
        v24 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v20), v_fmul32x4(v23, v17), 0x3f800000);
        v25 = *(float_u *)&g_14a01b1d4;
        *(uint128_t *)local_148 = v24;
        v26 = *(uint64_u *)atan2f;
        v27 = ((fn_t)v26)(v22, v16, v21, v23);
        v28 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
        v29 = as_f32((uint32_t)v27) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v22)) & 0x40c90fdb);
        v30 = insert128(v27, as_u32(v29), 0, 32);
        v31 = (v29 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v28)), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb))) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v26))(v28, v24, 6.2831855f))) * 57.295776f;
        v32 = insert128(v27, as_u32(v31), 0, 32);
        v33 = (uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000);
        if (!(v31 > as_f32((uint32_t)v33)) || !(v25 > v31)) {
            v34 = 0;
        } else {
            v35 = *(uint32_u *)&g_14a01b1d0;
            v34 = (uint32_t)v_fcmp_olt32x4(v32, v35 ^ u128(0x8000000080000000, 0x8000000080000000)) | (uint32_t)v_fcmp_olt32x4(v35, v32);
        }
        v36 = *(uint32_u *)&g_14abbef4c;
        v37 = (uint32_t)v_fcmp_olt32x4(v32, v33) | (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v25), v32);
        sub_1453c4270(((struct s_1417a9360_37 *)(((char *)((void *)a1)) + 752)), v34 & 1, v36);
        sub_1453c4270(((struct s_1417a9360_37 *)(((char *)((void *)a1)) + 768)), v37 & 1, v36);
        if ((~a1->f0x2fc_8 & 0xa) != 0) {
            if ((~a1->f0x30c_8 & 0xa) == 0) {
                v38 = 0xdf0dd5cc;
                v39 = 0x55074247;
                sub_140520fa0(a2, 0.0f > v31 ? v39 : v38, 4, 0);
            }
        } else {
            v40 = 0x8a0a2a78;
            v41 = 0x5050b0e2;
            sub_140520fa0(a2, 0.0f > v31 ? v41 : v40, 4, 0);
        }
        v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, 0xc0490fdb));
        v43 = fmodf(v29 + v42, 6.2831855f);
        v44 = as_f32((uint32_t)v43) - v42;
        v45 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32));
        v46 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v29 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29 + 3.1415927f), v30, v45), v45);
        v47 = sub_142133e30(a1);
        VCALL(a2, 142)(a2, local_158, (a1->f0x140_32 >> 10) & 1);
        v48 = *(float_u *)&local_158[4];
        v49 = atan2f(v48, *(uint32_u *)local_158);
        v50 = as_f32((uint32_t)v49) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v48) & 0x40c90fdb);
        v51 = insert128(v49, as_u32(v50), 0, 32);
        v52 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v50), 0x40490fdb, 0xc0490fdb));
        v53 = fmodf(v52 + v50, 6.2831855f);
        v54 = as_f32((uint32_t)v53) - v52;
        v55 = (struct s_141157ec0_0 *)a1->f0x280_64;
        v56 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v54 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v53, as_u32(v54), 0, 32));
        v57 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v50 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v50 + 3.1415927f), v51, v56), v56);
        if (v55 == NULL) {
            v58 = a2->f0x9c_32;
            v59 = as_f32((uint32_t)v46);
            v60 = 0;
        } else {
            sub_141157ec0(v55, v46);
            v61 = (struct s_141157ec0_0 *)a1->f0x280_64;
            v62 = a2->f0x9c_32;
            ((__regs_t (*)(FD_ANYARGS))sub_141ff88d0)(v61, v62, v47,   &v47);
            v56 = ((uint128_t (*)(FD_ANYARGS))sub_1430ef1d0)(v61, v46,   &v60);
            v58 = v62;
            v59 = as_f32((uint32_t)v56);
        }
        v63 = ((uint64_t)(sub_144dc4490(v58)));
        if (v63 != 0) {
            v64 = (void *)(v63 + 32);
            sub_1455b93a0(((struct s_1402f0ce0_36 *)(v64)));
            v65 = (void *)(v63 + 0x3d38);
            sub_140bca730(v65, 2, 5, 0);
            sub_140bca730(v65, 1, 5, 0);
            sub_140bca730(v65, 0, 5, 0);
            sub_140bca730(v65, 11, 5, 0);
            sub_140bca730(v65, 10, 5, 0);
            if ((a1->f0x140_8 & 0x20) != 0) {
                v66 = (struct s_1411555d0_34 *)sub_144e24670(a2->f0x9c_32);
                if (v66 != NULL) {
                    v67 = v66->f0x14_32;
                    if (((uint8_t)v67 & 1) == 0) {
                        v66->f0x14_32 = v67 | 1;
                        if ((v66->f0x30_64 | v66->f0x20_64) != 0) {
                            ((fn_t)v66->f0x38_64)(((char *)((void *)v66)) + 32, 32);
                        }
                    }
                }
            }
            *(uint128_t *)&local_1d8[16] = 0;
            *(uint32_u *)local_1d8 = v47;
            *(float_u *)&local_1d8[4] = v59;
            *(uint32_u *)&local_1d8[32] = v57;
            sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_1d8[16]);
            *(uint32_u *)&local_1d8[36] = a1->f0x140_32;
            v56 = ((float (*)(FD_ANYARGS))sub_1430ef8a0)(v64, local_1d8,   &v60);
            v47 = *(uint32_u *)local_1d8;
            v59 = *(float_u *)&local_1d8[4];
        }
        v68 = *(uint32_u *)&g_14abbef40;
        if ((uint32_t)sub_144dc06d0(a1->f0x324_32, v68) >= 1001) {
            v69 = concat256_128(v60, v56);
            v70 = v_eq32x8(v69, v69);
            a1->f0x320_32 = 0xffffffff;
            *(v256_u *)&local_1d8[48] = v70;
            *(v256_u *)&local_1d8[32] = v70;
            *(v256_u *)local_1d8 = v70;
            sub_140378510(((struct s_140378510_0 *)(local_118)));
            VCALL(a2, 138)(a2, &local_168, (a1->f0x140_32 >> 10) & 1);
            *(uint128_t *)local_118 = local_168;
            *(uint64_u *)&local_118[16] = 0x4248000000000014;
            *(uint32_u *)&local_118[40] = 8;
            *(ptr_u *)&local_118[56] = local_1d8;
            sub_140ec5cd0(((struct s_140ec5d00_0 *)(local_118)));
            v71 = *(uint32_u *)&local_118[72];
            if (v71 >= 1) {
                a1->f0x320_32 = *(uint32_u *)local_1d8;
                v72 = *(ptr_u *)&g_14a9e88c0;
                v73 = 0;
                do {
                    v74 = *(uint32_u *)(local_238 + (v73 << 2) + 96);
                    v75 = (uint64_t)v74 & 0xffff;
                    if (v75 == 0xffff || (uint32_t)v75 > 4799) goto continue_141155de1;
                    v76 = ((struct s_14011d940_37 *)(*(ptr_u *)(((char *)(v72)) + (v75 << 3) + 3120)));
                    if (v76 == NULL) goto continue_141155de1;
                    v77 = v76->f0x48_16;
                    if (((v77 != 0) | (v76->f0x8_16 != 0)) != 1) goto continue_141155de1;
                    v78 = v74 >> 16;
                    if (v78 >= v77) goto continue_141155de1;
                    v79 = (void *)v76->f0x40_64;
                    if (v79 != NULL && (*(uint8_t *)(((char *)(v79)) + (uint64_t)v78 * 44 + 40) & 2) != 0) {
                        a1->f0x320_32 = v74;
                        break;
                    }
                continue_141155de1:
                    v73 = v73 + 1;
                } while ((uint64_t)v71 != v73);
            }
            a1->f0x324_32 = v68;
        }
        local_178 = *(uint128_t *)local_218;
        if ((uint8_t)sub_141156870(a1, a2, &local_178) != 0) {
            if ((uint8_t)sub_141157360(a1, a2) != 0) {
                sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                v80 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v80);
                sub_144ecf9b0();
                return;
            }
            if (!(a1->f0x254_f32 > 0.0f)) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
                v81 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v81);
                sub_144ecf9b0();
                return;
            }
        }
        if ((uint8_t)sub_141156670(a1, a2) == 0) {
            if (a1->f0x250_f32 > 0.5f) {
                v82 = sub_142133e30(a1);
                v47 = insert128(v82, as_u32(f32_min_x86(as_f32((uint32_t)v82), 5.0f)), 0, 32);
            }
        } else {
            if ((uint8_t)sub_141157360(a1, a2) != 0) {
                sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                v83 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v83);
                sub_144ecf9b0();
                return;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
        }
        if (f32_lessgreater(as_f32((uint32_t)v46), v59) || f32_unordered(as_f32((uint32_t)v46), v59)) {
            v84 = *(uint128_t *)local_208;
            v85 = *(float_u *)(g_146183128 + ((uint64_t)!((*(uint32_u *)(a2->f0x20_64 + 1044) >> 20) & 1) << 2));
            VCALL(a2, 142)(a2, &local_1e8, 0);
            v86 = as_f32((uint32_t)v57) - v59;
            v87 = cosf(v86);
            if ((a1->f0x140_32 >> 10) & 1) {
                v88 = f32_fma(-v85, as_f32((uint32_t)v87), -0.0f);
            } else {
                v88 = v85 * as_f32((uint32_t)v87);
            }
            v89 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v88), (uint128_t)as_u32(v88), 0, 0, 0, 0), local_1e8, v84);
            VCALL(a2, 143)(a2, &local_1f8, 0);
            v90 = sinf(v86);
            if ((a1->f0x140_32 >> 10) & 1) {
                v91 = f32_fma(-v85, as_f32((uint32_t)v90), -0.0f);
            } else {
                v91 = v85 * as_f32((uint32_t)v90);
            }
            *(uint128_t *)local_218 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v91), (uint128_t)as_u32(v91), 0, 0, 0, 0), local_1f8, v89);
            *(uint32_u *)&local_218[8] = v8;
        }
        v92 = (void *)a1->f0x20_64;
        if (((v92 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            local_188 = *(uint128_t *)local_218;
            sub_1452fe170(v92, &local_188);
            sub_1453e5ef0(v92, v47);
        }
    } else {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        v93 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v93);
    }
    sub_144ecf9b0();
    return;
}

void sub_141155fc0(struct class_1466b03a0 *a1, struct s_141155fc0_1 *a2)
{
    struct s_141155fc0_32 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_48;

    v1 = (struct s_141155fc0_32 *)sub_144fe39f0(a2->f0x9c_32);
    if (v1 == NULL) {
        a1->f0x2d4_8 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v1->f0x90_64)), 557) == 0) {
        a1->f0x2d4_8 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if (a1->f0x2d4_8 == 1) {
        a1->f0x2d4_8 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    VCALL(a2, 138)(a2, &local_48, 0);
    v3 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 736), local_48), v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.0f)) {
        if (__builtin_expect(!!((uint8_t)sub_141157380(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0), 1)) {
            if ((uint8_t)sub_141157360(a1, a2) == 0) {
                return;
            }
        }
    }
    sub_1403797b0(v1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    return;
}

void sub_1411560c0(struct class_1466b03a0 *a1)
{
    uint32_t v1, v9;
    struct s_141156300_0 *v2;
    struct s_1411560c0_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    void *v11, *v12;
    uint8_t local_158[305];

    a1->f0x250_32 = 0;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    v1 = *(uint32_u *)&g_14a01b1cc;
    *(uint128_t *)&local_158[288] = 0;
    *(uint32_u *)&local_158[92] = v1;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    v2 = (struct s_141156300_0 *)a1->f0x280_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_141156300(v2);
        sub_141156310(((struct s_141156310_0 *)(a1->f0x280_64)));
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (__builtin_expect(!!(v4 == v7), 0)) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1466b0810 *)((struct class_1466b0810 *)v12))->ctor(((struct s_140fdecc0_1 *)(local_158)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

struct class_1466b0810 *class_1466b0810::ctor(struct s_140fdecc0_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b0810_vtbl *)((void *)&g_1466b0810));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x201;
    if ((*(uint8_t *)&g_14a955050 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 2);
    }
    if (__builtin_expect(!!((*(uint8_t *)&g_14a9550d0 & 2) == 0), 0)) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 2);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}

void sub_141156300(struct s_141156300_0 *a1)
{
    a1->f0x2f0_32 = 0xc0490fdb;
    return;
}

void sub_141156310(struct s_141156310_0 *a1)
{
    a1->f0x2f4_32 = 0x40490fdb;
    return;
}

void sub_141156320(struct class_1466b03a0 *a1, struct s_141156320_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v14, v18, v20, v23;
    float v11, v13, v16;
    struct s_141156320_32 *v15;
    uint32_t v17;
    uint8_t v19, v21;
    struct s_141156320_33 *v22;
    struct s_14082b720_0 *v24;
    uint64_t v25;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!((uint8_t)sub_1411572a0(a1, a2) != 0), 0)) {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    if (sub_144dc4490(a2->f0x9c_32) == 0) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x3000a, 1, 1, 1, 1, 5);
    }
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_98);
    VCALL(a2, 138)(a2, &local_78, (a1->f0x140_32 >> 10) & 1);
    v1 = v_fsub32x4(local_98, local_78);
    v2 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v5), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1), 0x3f800000);
    v8 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    v9 = atan2f(v8, v7);
    v10 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)) & 0x40c90fdb;
    v11 = as_f32((uint32_t)v10) + as_f32((uint32_t)v9);
    v12 = insert128(v10, as_u32(v11), 0, 32);
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v14 = fmodf(v13 + v11, 6.2831855f);
    a1->f0x250_32 = 0;
    v15 = (struct s_141156320_32 *)a1->f0x280_64;
    if (v15 != NULL) {
        v16 = as_f32((uint32_t)v14) - v13;
        v17 = a1->f0x278_32;
        v15->f0x30e_8 = ((uint8_t)v17 >> 1) & 1;
        v18 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v16), 0, 32));
        v19 = v15->f0x30c_8;
        v20 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v11), v12, v18), v18);
        if (((uint8_t)v17 & 8) != 0) {
            v21 = v19 | 2;
        } else {
            v21 = v19 & 0xfd;
        }
        v15->f0x30c_8 = v21;
        sub_14573ec30(((struct s_1403b9850_0 *)(v15)), v20);
        sub_141157ec0(((struct s_140789c10_35 *)(a1->f0x280_64)), v20);
    }
    if (__builtin_expect(!!(a1->f0x18_64 == 0), 0)) {
        v22 = (struct s_141156320_33 *)sub_144e24670(a2->f0x9c_32);
        if (v22 != NULL) {
            v23 = a1->f0x1d4_32;
            v24 = (struct s_14082b720_0 *)v22->f0x700_64;
            local_88 = local_98;
            sub_14082b720(v24, a2, &local_88, v23);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141156870(a1, a2, &local_98) != 0), 0)) {
        if ((uint8_t)sub_141157360(a1, a2) == 0) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v25 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25);
            return;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_141156670(a1, a2) == 0), 1)) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v25 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25);
            return;
        }
        if ((uint8_t)sub_141157360(a1, a2) == 0) {
            v25 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25);
            return;
        }
    }
    sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
    v25 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25);
    return;
}

int32_t sub_141156670(struct class_1466b03a0 *a1, struct s_141156670_1 *a2)
{
    uint32_t v1, v11, v15, v17, v18;
    struct s_141156670_32 *v2;
    uint8_t v3, v7;
    struct s_141156670_1 *v4;
    uint64_t v5, v13, v16;
    struct s_141156670_33 *v6;
    uint128_t v8, v9;
    struct s_141156670_35 *v10;
    struct s_141156670_36 *v12;
    void *v14;
    uint32_t local_4c;

    v1 = a2->f0x9c_32;
    v2 = (struct s_141156670_32 *)sub_144db7a10(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = as_f32((uint32_t)sub_1454155b0(v2->f0x33a_16)) > 1000.0f;
    }
    if (v3 != 0) {
        v4 = a2;
    } else if (!(a1->f0xd8_f32 > 5.0f)) {
        v4 = a2;
    } else {
        v5 = ((uint64_t)(sub_144eb3550(v1)));
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v4 = a2;
        } else {
            v3 = (uint32_t)sub_144eb3520(((void *)(v5 + 128)), 3) > 5000;
            v4 = (struct s_141156670_1 *)__clobbered_rdx;
        }
    }
    v6 = (struct s_141156670_33 *)sub_144eb3640(v1);
    if (v6 == NULL) {
        a1->f0x2cc_32 = 0;
    } else if (!(1e-6f >= v6->f0x3e0c_f32)) {
        a1->f0x2cc_32 = 0;
    } else {
        v7 = a2->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v7, v1, &local_4c) == 0) {
            v8 = 0;
        } else {
            v8 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v7 << 3)) + 8) + ((uint64_t)local_4c << 4));
        }
        v9 = v_fmul32x4(v8, v8);
        if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
            v4 = (struct s_141156670_1 *)__clobbered_rdx;
            a1->f0x2cc_32 = 0;
        } else {
            v10 = (struct s_141156670_35 *)sub_144dc3fb0(v6->f0x3e04_32);
            if (v10 == NULL) {
                v4 = (struct s_141156670_1 *)__clobbered_rdx;
                a1->f0x2cc_32 = 0;
            } else {
                v11 = v10->f0x9c_32;
                v12 = (struct s_141156670_36 *)sub_144eb3640(v11);
                v13 = ((uint64_t)(sub_144eb3550(v11)));
                if (v12 != NULL) {
                    if (sub_140383930(v12->f0x3e9c_32) == (uint64_t)a2 && 1e-6f >= v12->f0x3eac_f32) goto L_1411567df;
                }
                if (v13 == 0) {
                    v4 = (struct s_141156670_1 *)__clobbered_rdx;
                    a1->f0x2cc_32 = 0;
                    goto L_b24;
                }
                v14 = (void *)(v13 + 128);
                if (__builtin_expect(!!((uint32_t)sub_144eb3520(v14, 3) < 0x2711), 0)) {
                    if (*(uint8_t *)&g_14a01b208 != 1) {
                        v4 = (struct s_141156670_1 *)__clobbered_rdx;
                        a1->f0x2cc_32 = 0;
                        goto L_b24;
                    }
                    if ((uint32_t)sub_144eb3520(v14, 4) <= 0xea60) {
                        v4 = (struct s_141156670_1 *)__clobbered_rdx;
                        a1->f0x2cc_32 = 0;
                        goto L_b24;
                    }
                }
            L_1411567df:
                v15 = a1->f0x2cc_32;
                if (__builtin_expect(!!(v15 != 0), 1)) {
                    v16 = v15;
                } else {
                    v17 = *(uint32_u *)&g_14abbef40;
                    a1->f0x2cc_32 = v17;
                    v16 = v17;
                }
                v3 = (uint32_t)sub_144dc06c0(v16) < 2501 ? (uint32_t)v3 : 1;
                v4 = (struct s_141156670_1 *)__clobbered_rdx;
            }
        }
    }
L_b24:
    if (v3 != 0) {
        v18 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_141157380(a2, ((uint64_t)v4 & 0xffffffffffffff00) | 1) != 0) {
            return v18;
        }
    }
    return 0;
}

int8_t sub_141156870(struct class_1466b03a0 *a1, struct s_141156870_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v19, v20;
    uint8_t v9, v11;
    bool v10;
    uint32_t v12, v16;
    uint64_t v13, v21;
    struct s_141156870_32 *v14;
    uint16_t v15;
    void *v17, *v18;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144fe3470(&local_68, a2, 0);
    v1 = local_68;
    VCALL(a2, 138)(a2, &local_88, (a1->f0x140_32 >> 10) & 1);
    VCALL(a2, 142)(a2, &local_78, (a1->f0x140_32 >> 10) & 1);
    v2 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a3, local_88), 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v5), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), 0x3f800000), local_78), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = (a1->f0x250_f32 > 0.5f) & ((a2->f0xfa_8 & 0xfe) != 10);
    v10 = *(float_u *)((a1->f0x320_16 == 0xffff ? (uint64_t)&g_146183138 : (uint64_t)&g_146183130) + ((uint64_t)((a1->f0x278_8 & 1) == 0) << 2)) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v11 = v10;
    if (__builtin_expect(!!(v9 != 0 || !v10), 0)) {
        return v9 | v11;
    }
    if (__builtin_expect(!!(a1->f0x1a0_8 == 1), 0)) {
        if ((uint8_t)sub_1411572b0(a1, a2, 25.0f) != 0) {
            return v9 | v11;
        }
    }
    v12 = a1->f0x320_32;
    v13 = (uint64_t)v12 & 0xffff;
    if (__builtin_expect(!!(v13 == 0xffff || (uint32_t)v13 > 4799), 1)) {
        return v9 | 0;
    }
    v14 = ((struct s_14011d940_37 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v13 << 3) + 3120)));
    if (v14 == NULL) {
        return v9 | 0;
    }
    v15 = v14->f0x48_16;
    if (((v15 != 0) | (v14->f0x8_16 != 0)) != 1) {
        return v9 | 0;
    }
    v16 = v12 >> 16;
    if (v16 >= v15) {
        return v9 | 0;
    }
    v17 = (void *)v14->f0x40_64;
    if (v17 != NULL) {
        v18 = ((char *)(v17)) + (uint64_t)v16 * 44;
        v19 = v_fsub32x4(local_88, *(uint128_u *)v18);
        if (7.0f > f32_fma(as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)), *(float_u *)(((char *)(v18)) + 28), as_f32((uint32_t)v19) * *(float_u *)(((char *)(v18)) + 24))) {
            v20 = v_fmul32x4(v1, v1);
            v21 = sub_144e24560(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0xfa_8);
            return v9 | (((uint8_t)v21 ^ 1) | (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))));
        }
    }
    return v9 | 0;
}

void sub_141156ae0(struct class_1466b03a0 *a1, struct s_141156ae0_1 *a2)
{
    uint64_t v1, v53, v62;
    void *v2, *v16, *v55, *v56, *v58, *v72;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v51, v63, v65, v66, v67, v68, v69, v70, v73, v74, v75, v76, v77;
    struct s_144ec2da0_0 *v15;
    uint32_t v17, v52, v54, v57, v59;
    bool v18, v61, v71;
    struct s_141157710_0 *v19;
    struct s_144f65500_0 *v50;
    int32_t v60;
    uint8_t v64;
    uint64_t local_7b0;
    uint128_t local_7a8;
    uint128_t local_798;
    uint64_t local_788;
    uint64_t local_780;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint8_t local_738[13];
    uint8_t local_728[32];
    uint8_t local_708[32];
    uint8_t local_6e8[112];
    uint8_t local_668[1160];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1411572a0(a1, a2) != 0), 0)) {
        v1 = 4;
    } else {
        sub_140743850(((struct s_1402895d0_0 *)(sub_144da0df0(a2->f0x9c_32))));
        VCALL(a2, 138)(a2, &local_798, 0);
        VCALL(a2, 142)(a2, &local_7a8, (a1->f0x140_32 >> 10) & 1);
        v2 = ((char *)((void *)a2)) + 64;
        v3 = *(uint128_t *)v2;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        if (__builtin_expect(!!((a1->f0x141_8 & 4) != 0), 0)) {
            v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_748);
        v9 = v_shuffle32x4(v_fsub32x4(local_748, local_798), 0, 0, 1, 6, 3);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), 0x3f800000);
        v15 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
        if (!((a2->f0xfa_8 & 0xfe) != 10)) {
            v73 = v_shuffle32x4(v_fmul32x4(v8, v14), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = v_shuffle32x4(v_fmul32x4(v14, local_7a8), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            sub_1453e5ef0(a1, 0.5f);
            ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(a2->f0x9c_32, a2->f0xfa_8,   &v77);
            sub_145415720(v15, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)))), v77 ^ u128(0x8000000080000000, 0x8000000080000000), v77));
            sub_145415650(v15, 0.0f, 0);
            sub_145299b70(v15, 0.0f, 0);
            sub_145299b00(v15, 0);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))) > 0.866f)) {
                sub_144ecf9b0();
                return;
            }
        } else {
            sub_145299b70(v15, 0.0f, 0);
            sub_145299b00(v15, 0);
            v16 = ((char *)((void *)a1)) + 648;
            local_7b0 = (uint64_t)v16;
            sub_141157ac0(((struct s_141157ac0_0 *)(v16)));
            v17 = a1->f0x2b8_32 & 0xfffffffe;
            if (a1->f0x2c4_8 == 1) {
                v18 = v17 == 2;
                if (__builtin_expect(!!((uint8_t)sub_141157380(a2, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)v18) == 0), 0)) {
                    if ((uint8_t)sub_141157380(a2, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v17 != 2)) != 0) {
                        a1->f0x2c4_8 = 0;
                        goto L_b15;
                    }
                }
                if (a1->f0xd4_f32 >= a1->f0x2d0_f32) {
                    v19 = (struct s_141157710_0 *)sub_144dd1230(a2->f0x9c_32);
                    if (v19 != NULL) {
                        class_1462e6510__vf70((struct class_1462e6510 *)a2, local_708);
                        v20 = *(uint128_t *)local_708;
                        v21 = *(uint128_t *)&local_708[16];
                        v22 = sub_141157710(v19);
                        v23 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                        v24 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                        v25 = v_fmul32x4(v_fsub32x4(v21, v20), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v27 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        v28 = (uint128_t)as_u32(as_f32((uint32_t)v22) + 0.5f - as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)));
                        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                        v30 = *(uint128_t *)v2;
                        v31 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26);
                        if (v17 != 2) {
                            v32 = (uint32_t)v21;
                            v33 = (uint128_t)as_u32(as_f32((uint32_t)v25) * -2.0f);
                            v34 = v_fmuladd32x4(v29, v24, v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v23, v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v27)));
                            v35 = v_shuffle32x4(v34, v27, 0, 1, 2, 7);
                            v36 = v_fround_rtz32x4(v_fmul32x4(v31, v35));
                            v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
                            v38 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v36, u128(0xc2000000c2000000, 0xc2000000c2000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v27), 0, 1, 2, 7);
                            v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v40 = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38);
                            v41 = v_fmuladd32x4(v30, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v40);
                        } else {
                            v42 = (uint32_t)v20;
                            v43 = v_fmuladd32x4(v29, v24, v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v23, v_fmuladd32x4(v30, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v27)));
                            v44 = v_shuffle32x4(v43, v27, 0, 1, 2, 7);
                            v45 = v_fround_rtz32x4(v_fmul32x4(v31, v44));
                            v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
                            v47 = (uint128_t)as_u32(as_f32((uint32_t)v25) + as_f32((uint32_t)v25));
                            v48 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v45, u128(0xc2000000c2000000, 0xc2000000c2000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v27), 0, 1, 2, 7);
                            v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v41 = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48);
                            v40 = v_fmuladd32x4(v30, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v41);
                        }
                        sub_141157540(&local_758, a2, v18);
                        sub_14086ba80(((struct s_140095710_0 *)(local_668)));
                        *(uint128_t *)local_728 = v41;
                        *(uint128_t *)&local_728[16] = v40;
                        v50 = (struct s_144f65500_0 *)sub_144febb80(local_668);
                        v51 = local_758;
                        local_778 = 0;
                        local_768 = v51;
                        sub_14086bb70(v50, local_728, &local_768, &local_778);
                        *(v256_u *)&local_6e8[16] = v256(0, 0, 0, 0);
                        *(v256_u *)local_6e8 = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_6e8[32] = 0xffffffff00000000;
                        *(uint16_u *)&local_6e8[40] = 0xffff;
                        *(v256_u *)&local_6e8[80] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_6e8[64] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_6e8[96] = 0xffffffff00000000;
                        *(uint16_u *)&local_6e8[104] = 0xffff;
                        sub_144f65500(v50, local_6e8, 2, 0);
                        *(uint64_u *)&local_668[1144] = 0x20000c0;
                        *(uint64_u *)&local_668[1136] = 8544;
                        *(uint64_u *)&local_668[1152] = 0;
                        sub_1413d9840(local_668, a2, 1);
                        v53 = a2->f0x38_64;
                        v52 = a1->f0x1d4_32;
                        local_780 = 0;
                        *(uint32_u *)&local_738[8] = v52;
                        *(uint64_u *)local_738 = v53;
                        *(uint8_t *)&local_738[12] = 0;
                        sub_1413d9830(local_738, &local_780);
                        local_788 = (uint64_t)local_738;
                        sub_1451ae490(((struct s_140095710_0 *)(local_668)), &local_788);
                        sub_1404128b0(((struct s_140095710_0 *)(local_668)));
                        v54 = *(uint32_u *)&local_6e8[32];
                        v55 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v56 = ((char *)(v55)) + ((uint32_t)(uint16_t)v54 << 4);
                        if (*(uint16_u *)(((char *)(v56)) + 8) != (uint16_t)(v54 >> 16) || *(uint64_u *)v56 == 0) {
                            v57 = *(uint32_u *)&local_6e8[96];
                            v58 = ((char *)(v55)) + ((uint32_t)(uint16_t)v57 << 4);
                            if (*(uint16_u *)(((char *)(v58)) + 8) != (uint16_t)(v57 >> 16) || *(uint64_u *)v58 == 0) goto L_b15;
                        }
                        a1->f0x2c4_8 = 0;
                        v59 = a1->f0x2c8_32;
                        v60 = v59 + 1;
                        a1->f0x2c8_32 = v60;
                        if (((uint8_t)v59 & 1) != 0) {
                            a1->f0x2d0_f32 = (float)v60 + a1->f0xd4_f32;
                        }
                    }
                }
            }
        L_b15:
            if (__builtin_expect(!!(a1->f0x2c4_8 == 0), 0)) {
                v61 = v17 != 2;
                v62 = sub_141157cb0(a1->f0x2bc_32);
                sub_14573ece0(((struct s_141157d00_0 *)(local_7b0)), (uint32_t)v61 << 1, (uint32_t)v62);
            }
            v63 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v64 = a1->f0x278_32;
            v65 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = rsqrtps(v67);
            v69 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68)), v14), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            if (a1->f0x320_16 == 0xffff) {
                v71 = (v64 & 1) == 0;
                v72 = (void *)&g_146183138;
            } else {
                v71 = (v64 & 1) == 0;
                v72 = (void *)&g_146183130;
            }
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) > *(float_u *)(((char *)(v72)) + ((uint64_t)v71 << 2)))) {
                if ((uint8_t)sub_141157360(a1, a2) == 0) {
                    sub_144ecf9b0();
                    return;
                }
            }
        }
        a1->f0x254_32 = 0x40400000;
        if ((a2->f0xfa_8 & 0xfe) != 10) {
            a1->f0x2c4_8 = 0;
        }
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v1 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0();
    return;
}

int8_t sub_1411572a0(struct class_1466b03a0 *a1, void *a2)
{
    return sub_1411572b0(a1, a2, 0.5f);
}

int8_t sub_1411572b0(struct class_1466b03a0 *a1, void *a2, float a3)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0x1a0_8 == 0), 1)) {
        if (__builtin_expect(!!(a1->f0x18_64 != 0), 1)) {
            return 0;
        }
    }
    VCALL(a2, 138)(a2, &local_28, (a1->f0x140_32 >> 10) & 1);
    v1 = ((char *)((void *)a1)) + 384;
    v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
    v3 = ~(uint8_t)v2;
    if ((v3 & 7) == 0) {
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_38);
    } else {
        local_38 = *(uint128_t *)v1;
    }
    v4 = v_fsub32x4(local_38, local_28);
    v5 = v_fmul32x4(v4, v4);
    return a3 * a3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
}

int8_t sub_141157360(struct class_1466b03a0 *a1, void *a2)
{
    return sub_1411572b0(a1, a2, f32_max_x86(a1->f0x15c_f32, 0.5f));
}

int32_t sub_141157380(struct s_141157380_0 *a1, uint32_t a2)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v11;
    float v4, v10;
    struct s_141157710_0 *v9;
    uint8_t local_79;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_141157540(&local_48, a1, (uint8_t)a2);
    sub_144fe3470(local_78, a1, 0);
    v1 = *(uint128_t *)local_78;
    v2 = v_fmul32x4(v1, v1);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v3) * 0.01f;
    v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), 0x3f800000, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v4), 4.0f, 1.0f)), 0, 32));
    VCALL(a1, 138)(a1, local_78, a2, 0.0);
    v6 = v_fadd32x4(*(uint128_t *)local_78, local_48);
    v7 = v_fadd32x4(v6, v_shuffle32x4(v6, v5, -1, -1, 4, -1));
    local_58 = v7;
    if ((uint8_t)sub_1411574d0(&local_58, ((uint64_t)(local_78))) == 0) {
        return 0;
    }
    local_79 = 0;
    local_68 = v7;
    v8 = sub_140039840(&local_68, &local_79, 0, 0.0, 4);
    v9 = (struct s_141157710_0 *)sub_144dd1230(a1->f0x9c_32);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = 0.1f;
    } else {
        v11 = sub_141157710(v9);
        v10 = as_f32((uint32_t)v11) + 0.1f;
    }
    return (uint32_t)((local_79 ^ 1) | (*(float_u *)local_78 > v10 + as_f32((uint32_t)v8)));
}

int8_t sub_1411574d0(void *a1, uint64_t a2)
{
    bool v1;
    uint128_t local_58;
    uint8_t local_30[8];
    uint128_t local_28;

    sub_145362750(local_30);
    local_28 = *(uint128_t *)a1;
    local_58 = 0;
    v1 = (uint32_t)sub_144f413e0(&local_28, ((void *)(a2)), 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_30)), 0) != 0;
    return v1;
}

void sub_141157540(void *a1, struct s_141157540_1 *a2, uint8_t a3)
{
    struct s_144fe3410_0 *v1;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    VCALL(a2, 142)(a2, a1);
    v1 = (struct s_144fe3410_0 *)sub_144ec2d10(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = as_f32((uint32_t)sub_144fe3410(v1));
        if (a3 != 0) {
            v2 = as_f32(as_u32(v2) ^ 0x80000000);
        }
        v3 = *(uint128_t *)a1;
        v4 = (uint128_t)as_u32(v2 * 0.63661975f);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
        v8 = v_sitof32x4(v7);
        v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)));
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
        v12 = v7 & u128(0x100000001, 0x100000001);
        v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
        v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
        v16 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v3);
        v17 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v3);
        v18 = v_shuffle32x4(v16, v16, 1, 0, 7, 7);
        v19 = v_fadd32x4(v17, v18);
        *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v18, v17), v19, 0, 4, 1, 5), v_shuffle32x4(v3, v19, 2, 1, 5, 7), 2, 1, 4, 6);
    }
    return;
}

float sub_141157710(struct s_141157710_0 *a1)
{
    uint32_t v1, v3, v13;
    void *v2, *v4, *v11, *v46;
    struct s_141157710_33 *v5;
    struct s_141157710_35 *v6;
    uint128_t v7, v8, v12, v14, v15, v16, v17, v18, v20, v23, v24, v25, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v48;
    uint16_t v9, v10, v26, v27;
    float v19;
    struct s_141157710_36 *v21;
    struct s_141157710_38 *v22;
    uint64_t v28;
    struct s_141157710_40 *v45;

    v1 = a1->f0x138_32;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = (uint16_t)v1;
    v4 = ((char *)(v2)) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(((char *)(v4)) + 8) == (uint16_t)(v1 >> 16)) {
        v5 = ((struct s_141157710_33 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            v6 = ((struct s_140039400_35 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
            if (v6 != NULL) {
                if (v6->f0x10_8 != 6) {
                    v7 = *(uint128_t *)(((char *)((void *)v6)) + 32);
                    v8 = v_fmuladd32x4(v_fadd32x4(v7, *(uint128_u *)(((char *)((void *)v6)) + 48)), u128(0xbf000000bf000000, 0xbf000000bf000000), v7);
                } else {
                    v9 = a1->f0x13c_16;
                    if (v9 != 0xfffe) {
                        v10 = (uint16_t)sub_1403dc2f0(v5, v9);
                        if (v10 == 0xffff || v10 >= v6->f0x9a_16) goto L_1411578e2;
                        v11 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v10 << 3));
                        if (v11 == NULL) goto L_1411578e2;
                        v12 = *(uint128_t *)(((char *)(v11)) + 32);
                        v13 = a1->f0x138_32;
                        v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v8 = v_fmuladd32x4(v_fadd32x4(v12, *(uint128_u *)(((char *)(v11)) + 48)), u128(0xbf000000bf000000, 0xbf000000bf000000), v12);
                        if (*(uint16_u *)(((char *)(v2)) + ((uint32_t)(uint16_t)v13 << 4) + 8) != (uint16_t)(v13 >> 16)) {
                            v14 = 0x3f800000;
                            v15 = u128(0x3f800000, 0x0);
                            v16 = 0x3f80000000000000;
                            v17 = (uint32_t)v8;
                            v18 = v_fmuladd32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v8, v8, 2, 2, 6, 6))));
                            v19 = a1->f0x44_f32;
                            return as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)) * (v19 + v19);
                        }
                        v3 = (uint16_t)v13;
                    } else {
                        v20 = *(uint128_t *)(((char *)((void *)v6)) + 32);
                        v8 = v_fmuladd32x4(v_fadd32x4(v20, *(uint128_u *)(((char *)((void *)v6)) + 48)), u128(0xbf000000bf000000, 0xbf000000bf000000), v20);
                    }
                }
                v21 = ((struct s_141157710_36 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 4))));
                if (v21 == NULL) {
                    v14 = 0x3f800000;
                    v15 = u128(0x3f800000, 0x0);
                    v16 = 0x3f80000000000000;
                    v17 = (uint32_t)v8;
                    v18 = v_fmuladd32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v8, v8, 2, 2, 6, 6))));
                    v19 = a1->f0x44_f32;
                    return as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)) * (v19 + v19);
                }
                v22 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v21->f0x8_64 + 32)));
                if (v22 == NULL || v22->f0x10_8 != 6) {
                    v23 = 0x3f800000;
                    v24 = u128(0x3f800000, 0x0);
                    v25 = 0x3f80000000000000;
                } else {
                    v26 = a1->f0x13c_16;
                    if (v26 == 0xfffe) {
                        v23 = 0x3f800000;
                        v24 = u128(0x3f800000, 0x0);
                        v25 = 0x3f80000000000000;
                    } else {
                        v27 = (uint16_t)sub_1403dc2f0(v21, v26);
                        if (v27 == 0xffff) {
                            v23 = 0x3f800000;
                            v24 = u128(0x3f800000, 0x0);
                            v25 = 0x3f80000000000000;
                        } else if (v27 >= v22->f0x9a_16) {
                            v23 = 0x3f800000;
                            v24 = u128(0x3f800000, 0x0);
                            v25 = 0x3f80000000000000;
                        } else {
                            v28 = v22->f0x78_64 + ((uint32_t)v27 << 6);
                            v23 = *(uint128_t *)v28;
                            v24 = *(uint128_t *)(v28 + 32);
                            v25 = *(uint128_t *)(v28 + 16);
                        }
                    }
                }
                v29 = *(uint128_t *)(((char *)((void *)v21)) + 80);
                v30 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v21)) + 96), 4, 5, 6, 3);
                v31 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v21)) + 112), 4, 5, 6, 3);
                v32 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = rsqrtps(v34);
                v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
                v37 = rcpps(v36);
                v38 = v_select32x4(v_fcmp_oeq32x4(v36 ^ u128(0x8000000080000000, 0x8000000080000000), v36), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37));
                v39 = v_fmul32x4(v23, v38);
                v40 = v_fmul32x4(v38, v24);
                v41 = v_fmul32x4(v25, v38);
                v42 = (uint32_t)v39;
                v43 = (uint32_t)v40;
                v44 = (uint32_t)v41;
                v14 = v_fmuladd32x4(v31, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v29)));
                v15 = v_shuffle32x4(v_fmuladd32x4(v31, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v29))), 0, 0, 1, 2, 7);
                v16 = v_shuffle32x4(v_fmuladd32x4(v31, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v29))), 0, 0, 1, 2, 7);
                v17 = (uint32_t)v8;
                v18 = v_fmuladd32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v8, v8, 2, 2, 6, 6))));
                v19 = a1->f0x44_f32;
                return as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)) * (v19 + v19);
            }
        }
    }
L_1411578e2:
    v45 = (struct s_141157710_40 *)a1->f0xd0_64;
    v46 = (void *)v45->f0x20_64;
    v47 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v46)) + 64), *(uint128_u *)(((char *)(v46)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v48 = (uint32_t)v47;
    v18 = v_fmuladd32x4(*(uint128_u *)(((char *)((void *)v45)) + 96) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(*(uint128_u *)(((char *)((void *)v45)) + 64) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(*(uint128_u *)(((char *)((void *)v45)) + 80) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v47, v47, 1, 1, 5, 5))));
    v19 = a1->f0x44_f32;
    return as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)) * (v19 + v19);
}

void sub_141157ac0(struct s_141157ac0_0 *a1)
{
    uint32_t v1, v3, v4, v7, v18;
    struct s_141157ac0_32 *v2;
    void *v5, *v9, *v10;
    uint64_t v6, v8, v21, v22;
    struct s_145415650_0 *v11;
    uint128_t v12, v13, v14, v15, v16, v17, v19, v20, v23;
    uint128_t local_88;

    if (a1->f0x3c_8 != 1) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = sub_141157cd0(((struct s_141157cd0_0 *)(a1)));
    v9 = ((char *)(v5)) + v6;
    v10 = ((char *)(v9)) + 156;
    v11 = (struct s_145415650_0 *)sub_144ec2d10(*(uint32_u *)v10);
    if (__builtin_expect(!!(v7 - a1->f0x38_32 > (uint32_t)v8), 0)) {
        a1->f0x3c_8 = 0;
        sub_145415650(v11, 0.0f, 0);
        if (a1->f0x34_32 != 0) {
            sub_145415720(v11, 0.0f); return;
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_141157d00)(a1,   &v12);
        sub_145415650(v11, v12, 0);
        v13 = *(uint128_t *)(((char *)(v9)) + 80);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)v10))), &local_88);
        v18 = a1->f0x34_32;
        v19 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v_fmul32x4(v13, local_88)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) * as_f32((uint32_t)v12) > 0.0f) {
            v21 = a1->f0x0_32;
            v22 = v18;
        } else {
            v22 = (uint32_t)sub_141157cb0(v18);
            v21 = a1->f0x0_32;
        }
        ((void (*)(FD_ANYARGS))sub_141157d40)(v21, v22,   &v23);
        sub_145415720(v11, v23);
    }
    return;
}

int32_t sub_141157cb0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 2;
    if (v1 > 5) {
        v2 = 1;
    } else {
        v2 = *(uint32_u *)(g_1466c8294 + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_141157cd0(struct s_141157cd0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x30_32;
    if (v1 == 2) {
        return a1->f0x24_32;
    }
    if (v1 != 3) {
        if (v1 == 1) {
            return a1->f0x1c_32;
        }
        if (v1 == 0) {
            return a1->f0x14_32;
        }
        v2 = 0;
    } else {
        v2 = a1->f0x2c_32;
    }
    return v2;
}

void sub_141157d00(struct s_141157d00_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x30_32;
    if (v1 == 2) {
        return;
    }
    if (v1 != 3) {
        if (v1 == 1) {
            return;
        }
        if (v1 == 0) {
            return;
        }
    }
    return;
}

void sub_141157d40(uint32_t a1, uint32_t a2)
{
    struct s_141157d40_32 *v1;
    uint32_t v2, v3, v6, v7;
    void *v4, *v5;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = *(uint32_u *)(((char *)(v5)) + 156);
    sub_144fe3520(v6, *(uint8_t *)(((char *)(v5)) + 250));
    if (a2 != 7) {
        v7 = a2 - 1;
        if (v7 > 5) {
            sub_144fe3410(((struct s_14006d010_1 *)(sub_144ec2d10(v6)))); return;
        }
        switch ((uint64_t)v7) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            break;
        default:
            __unreachable();
        }
    }
    return;
}
