#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/network/network_1402898c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/frontend/frontend_14047b2c0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/physics/physics_1407b96d0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/peds/peds_140acd4e0.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/frontend/frontend_14144db20.h"
#include "americas/src/sub_story/game/scene/scene_142133fe0.h"
#include "americas/src/sub_story/game/scene/scene_1421340c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef250.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/physics/physics_1450a6ff0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_14523e810.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a760.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"
#include "americas/src/sub_story/game/renderer/renderer_145299840.h"
#include "americas/src/sub_story/game/renderer/renderer_145299a40.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/scene/scene_145299a80.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/network/network_14529ac80.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c27b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2870.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2a20.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"

int32_t class_1466aadb0::vf27(int32_t a2, uint64_t a3, uint128_t a4)
{
    struct s_1404732d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1404732d0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)(v1->f0xfa_8 - 5) > 1) {
        return 1;
    }
    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 == 2), 1)) {
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                return sub_1404733c0(this, v1, a3, a4);
            }
            if ((uint32_t)a3 == 0) {
                sub_14047ad50(this, v1);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_1404771c0(this);
            return 0;
        }
        if (a2 == 3) {
            if ((uint32_t)a3 == 1) {
                return sub_140479650(this, v1);
            }
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                return 0;
            }
            sub_1456c2870(this);
            return 0;
        }
        if (__builtin_expect(!!(a2 == 0), 1)) {
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_14047a930(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14047a810(this, v1);
            return 0;
        }
        if (a2 != 1) {
            return 1;
        }
        if ((uint32_t)a3 == 1) {
            sub_1449a1590(this, v1->f0x9c_32);
            return 0;
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

int32_t sub_1404733c0(struct class_1466aadb0 *a1, struct s_1404733c0_1 *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v5, v6, v7, v11, v12, v21, v22, v24, v30, v37, v72, v84, v86, v89;
    struct s_1404733c0_33 *v2;
    struct s_1404733c0_34 *v3;
    bool v4, v26, v61, v71;
    uint128_t v8, v13, v14, v15, v16, v17, v18, v19, v20, v35, v41, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v58, v59, v65, v66, v67, v68, v69, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83;
    float v9, v10, v33, v34, v36, v38, v57, v60, v63, v64, v70, v85;
    struct s_1402895d0_0 *v23;
    struct s_1404733c0_35 *v25;
    uint8_t v27, v28, v29, v31, v32, v40;
    struct s_1404733c0_36 *v39;
    void *v42;
    uint64_t v62;
    struct s_1404733c0_37 *v87;
    struct s_144ec2da0_0 *v88;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint8_t local_1d0[8];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_145299790(((struct class_1466c1a00 *)(a1)), 0);
    local_178 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_178, local_1f8);
    v1 = a2->f0x9c_32;
    v2 = (struct s_1404733c0_33 *)sub_145299740(v1);
    v3 = (struct s_1404733c0_34 *)sub_144e24670(v1);
    v4 = v2 == NULL;
    if (!v4) {
        if (__builtin_expect(!!(v2->f0x250_f32 > 0.0f), 0)) {
            a1->f0x584_8 = a1->f0x584_8 | 4;
            if (v3 != NULL) goto L_b72;
            goto L_b4;
        }
    }
    if (__builtin_expect(!!(v3 != NULL && (v3->f0x16_8 & 8) != 0), 0)) {
        a1->f0x584_8 = a1->f0x584_8 | 4;
    L_b72:
        v5 = v3->f0x14_32;
        if ((v5 >> 19) & 1) {
            v3->f0x14_32 = v5 & 0xfff7ffff;
            if ((v3->f0x30_64 | v3->f0x20_64) != 0) {
                ((fn_t)v3->f0x38_64)(((char *)((void *)v3)) + 32, 51);
                a4 = __clobbered_xmm3;
            }
        }
    }
L_b4:
    v6 = a1->f0x368_32;
    v7 = a1->f0x584_32;
    if (__builtin_expect(!!(((uint8_t)((v7 & 4) >> 2) & !((v6 >> 16) & 1)) == 1), 0)) {
        ((void (*)(FD_ANYARGS))sub_144f46f40)(*(uint32_u *)local_1f8, *(uint32_u *)&local_1f8[4], __noarg, a4,   &v8);
        class_1461f7650__vf142((struct class_1461f7650 *)a2, &local_1e8, 0);
        v9 = *(float_u *)&local_1f8[8];
        if (v4) {
            v10 = as_f32((uint32_t)v8);
            v11 = v7;
        } else {
            v12 = v6 & 0x8000;
            if (v12 != 0 || (v2->f0x10_8 & 0x11) != 0) {
                v10 = as_f32((uint32_t)v8);
                v11 = v7;
            } else {
                v13 = *(uint128_t *)local_1f8;
                v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 528), v13);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = rsqrtps(v17);
                v19 = (uint128_t)as_u32(a1->f0x1d4_f32 * 5.0f);
                local_b8 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), local_1e8), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v13);
                ((void (*)(FD_ANYARGS))sub_140475890)(a1, a2, &local_b8,   &v20);
                v10 = f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v20) - (float)(int32_t)a1->f0x350_32);
                v11 = a1->f0x584_32;
            }
        }
        v21 = (v11 & 0xfffffff7) + ((uint64_t)!(v9 >= v10 + (float)(int32_t)a1->f0x350_32) << 3);
        a1->f0x584_32 = v21;
    } else {
        v21 = v7;
        v10 = 0.0f;
    }
    if (__builtin_expect(!!(((uint8_t)v21 & 8) != 0), 0)) {
        v22 = a2->f0x9c_32;
        v23 = (struct s_1402895d0_0 *)sub_144da0df0(v22);
        if (v23 != NULL) {
            sub_1402895d0(v23);
            sub_1403dd6f0(v23);
            v2 = (struct s_1404733c0_33 *)(uint64_t)a2->f0x9c_32;
        } else {
            v2 = (struct s_1404733c0_33 *)(uint64_t)v22;
        }
        sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0((uint32_t)(uint64_t)v2))), 0);
        *(uint128_t *)local_218 = *(uint128_t *)local_1f8;
        *(float_u *)&local_218[8] = v10 + (float)(int32_t)a1->f0x350_32;
    } else {
        sub_1404745d0(a1, a2);
        v24 = a1->f0x404_32;
        if (v24 != 1) {
            *(uint128_t *)local_208 = *(uint128_t *)(((char *)((void *)a1)) + (uint64_t)(v24 - 1) * 80 + 1104);
        } else {
            sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_208);
        }
        *(uint128_t *)local_218 = *(uint128_t *)local_208;
        a1->f0x584_8 = a1->f0x584_8 & 0xfb;
    }
    v25 = (struct s_1404733c0_35 *)sub_145299740(a2->f0x9c_32);
    v26 = v25 == NULL;
    if (v26 || (a1->f0x368_32 & 0x8000) != 0) {
        if (v26) {
            v27 = 0;
            v28 = 0;
        } else {
            v29 = v25->f0x10_32;
            v27 = 0;
            v28 = (v29 & 0x10) == 0;
        }
    } else {
        v30 = v25->f0x10_32;
        v31 = v30;
        v27 = ((uint8_t)v30 & 1) == 0;
        v28 = (v31 & 0x10) == 0;
    }
    *(uint32_u *)local_208 = a1->f0x308_32;
    if ((uint16_t)_fdtest(local_208)   == 2) {
        a1->f0x308_32 = *(uint32_u *)&local_218[8];
    }
    v32 = v27 & v28;
    if (v32 != 1) {
        v33 = *(float_u *)&local_218[8];
        a1->f0x308_f32 = v33;
        v34 = v33;
    } else {
        local_c8 = *(uint128_t *)local_218;
        ((void (*)(FD_ANYARGS))sub_140475890)(a1, a2, &local_c8,   &v35);
        v33 = as_f32((uint32_t)v35);
        v34 = a1->f0x308_f32;
    }
    v36 = *(float_u *)&g_14abbef4c;
    v37 = a1->f0x584_32;
    if (((uint8_t)v37 & 0x20) == 0) {
        v38 = v33;
    } else {
        a1->f0x584_32 = v37 & 0xffffffdf;
        if (v32 == 0) {
            v38 = v33;
        } else {
            v39 = (struct s_1404733c0_36 *)sub_145299800(a2, 0, 0);
            if (v39 != NULL) {
                v40 = (uint8_t)sub_144e72580(v39->f0x9c_32);
            } else {
                v40 = 0;
            }
            class_1461f7650__vf138((struct class_1461f7650 *)a2, &local_d8, 0);
            v41 = *(uint128_t *)local_218;
            v42 = ((char *)((void *)a1)) + 784;
            v43 = *(uint128_t *)v42;
            v44 = local_d8;
            local_198 = v41;
            local_188 = v43;
            local_1a8 = v44;
            if (__builtin_expect(!!((uint8_t)sub_140473fd0(((struct s_140001550_33 *)(&local_188)), &local_198, ((struct s_1400044d0_16 *)(&local_1a8)), v40) != 0), 0)) {
                a1->f0x584_8 = a1->f0x584_8 | 0x10;
                class_1461f7650__vf138((struct class_1461f7650 *)a2, local_e8, 0);
                local_108 = *(uint128_t *)v42;
                local_f8 = *(uint128_t *)local_218;
                sub_140479ae0(((struct s_140005a50_0 *)(local_208)), &local_108, &local_f8, local_e8);
                v45 = v_shuffle32x4(v41, (uint128_t)a1->f0x308_32, 0, 1, 4, 3);
                v46 = *(uint128_t *)local_208;
                class_1461f7650__vf138((struct class_1461f7650 *)a2, &local_118, 0);
                v47 = v_fsub32x4(v45, local_118);
                class_1461f7650__vf138((struct class_1461f7650 *)a2, &local_128, 0);
                v48 = local_128;
                v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = v_shuffle32x4(v_fmul32x4(v47, v_fsub32x4(v46, v48)), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = rcpps(v51);
                v55 = v_fmuladd32x4(v47, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v51) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v48);
                ((void (*)(FD_ANYARGS))sub_144f46f40)(v55, v_shuffle32x4(v55, v55, 1, 1, 3, 3), __noarg, 0.0,   &v56);
                v38 = f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v55, v55, 1, 2)), as_f32((uint32_t)v56) + (float)(int32_t)a1->f0x350_32);
                *(float_u *)&local_208[8] = v38;
                v57 = a1->f0x15c_f32;
                v58 = v_fsub32x4(*(uint128_t *)local_208, v41);
                v59 = v_fmul32x4(v58, v58);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) > v57 * v57)) {
                    v38 = v33;
                } else {
                    local_138 = *(uint128_t *)local_208;
                    sub_14047a6b0(a1, &local_138);
                    *(uint128_t *)local_218 = *(uint128_t *)local_208;
                }
            } else {
                v38 = v33;
            }
        }
    }
    v60 = a1->f0x308_f32;
    v61 = f32_unordered(v60, v38);
    if (f32_lessgreater(v60, v38) || v61) {
        v62 = sub_144e2a3b0(a2->f0x9c_32);
        if (((a1->f0x36a_8 >> 7) | (((int32_t)a1->f0x404_32 > 1) & ((uint32_t)v62 == 1)) | a1->f0x87c_8) == 0) {
            v63 = v34 - v33;
            v64 = v36 * 10.0f / f32_max_x86(as_f32(as_u32(v63) ^ 0x80000000), v63);
            if (!(v60 > v38)) {
                v38 = f32_fma(v38 - v60, v64, v60);
            } else {
                v38 = f32_fma(v64 * 0.33333334f, v38 - v60, v60);
            }
        }
        a1->f0x308_f32 = v38;
        v60 = v38;
    }
    if (__builtin_expect(!!(!(v60 >= -100.0f) || !(1000.0f >= v60)), 0)) {
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_208);
        v60 = *(float_u *)&local_208[8];
    }
    *(float_u *)&local_218[8] = v60;
    v65 = *(uint128_t *)local_1f8;
    v66 = v_fsub32x4(*(uint128_t *)local_218, v65);
    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = a1->f0x15c_f32;
    v71 = (int32_t)a1->f0x404_32 > 1;
    if (__builtin_expect(!!((v71 | (v70 > 0.0f)) == 1 && (a1->f0x584_8 & 8) == 0), 0)) {
        if (v70 * v70 > as_f32((uint32_t)v69)) {
            if (v71) {
                sub_1456c27b0(a1);
            } else {
                v72 = a1->f0x368_32;
                if ((v72 >> 17) & 1) {
                    v73 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                    v77 = rsqrtps(v76);
                    v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v73);
                    v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    v82 = rsqrtps(v81);
                    v83 = v_fadd32x4(v_fcmp_olt32x4(0, v81) & v_fmul32x4(v_fmul32x4(v78, u128(0x44fa000044fa0000, 0x44fa000044fa0000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82)), v65);
                    local_148 = v_shuffle32x4(v_shuffle32x4(v83, v_select32x4(v_fcmp_olt32x4(v83, u128(0xc6e0c000c6e0c000, 0xc6e0c000c6e0c000)), u128(0xc6e0c000c6e0c000, 0xc6e0c000c6e0c000), v_select32x4(v_fcmp_olt32x4(u128(0x46e0c00046e0c000, 0x46e0c00046e0c000), v83), u128(0x46e0c00046e0c000, 0x46e0c00046e0c000), v83)), 4, 5, 2, 3), v65, 0, 1, 6, 3);
                    sub_1452fe170(a1, &local_148);
                } else {
                    if (((uint8_t)v72 & 0x20) != 0) {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                        return 0;
                    }
                    v84 = a1->f0x140_32;
                    sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                    if (__builtin_expect(!!(!((v84 >> 17) & 1)), 0)) {
                        return 1;
                    }
                }
            }
        } else if (((625.0f > as_f32((uint32_t)v69)) & v71) != 0) {
            sub_1456c27b0(a1);
        }
    }
    if (v28 != 0) {
        if ((uint8_t)sub_140473f00(a1) == 0 && a1->f0x404_32 == 1) {
            sub_140473f10(a2, local_218);
        }
    }
    if ((a1->f0x368_8 & 0x20) != 0) {
        local_1b8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        if (__builtin_expect(!!((uint8_t)sub_14047a250(&local_1b8, a2) != 0), 0)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
            return 0;
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 736) = *(uint128_t *)local_218;
    local_168 = *(uint128_t *)local_218;
    sub_1404742d0(a1, local_158, a2, &local_168);
    sub_1404748d0(a1, a2, ((struct s_140014c20_0 *)(local_158)), v28);
    if ((a1->f0x369_8 & 4) != 0 && a1->f0x18_64 == 0) {
        v85 = *(float_u *)&g_149feff24;
        if (as_f32((uint32_t)v69) > v85 * v85) {
            if ((uint8_t)sub_1449a2790(a1->f0x580_32) == 0) {
                sub_1451ba470(((struct s_1402895d0_0 *)(sub_144da0df0(a2->f0x9c_32))));
            }
        }
    }
    v86 = a2->f0x9c_32;
    v87 = (struct s_1404733c0_37 *)sub_14528a760(v86);
    v88 = (struct s_144ec2da0_0 *)sub_144ec2d10(v86);
    if (((v88 == NULL) | (v87 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))class_146511430__vf144)((struct class_146511430 *)a2, 0)   == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v87->f0x80_32 = v87->f0x80_32 + (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768)) * 1000;
        return 0;
    }
    if (*(uint32_u *)&g_14abbef40 <= v87->f0x80_32) {
        return 0;
    }
    v87->f0x80_32 = 0xffffffff;
    sub_144ec2da0(v88, ((struct s_140005030_32 *)(local_208)), 0x8d02449c00000000);
    v89 = *(uint32_u *)&local_208[4];
    if ((uint8_t)sub_1407f5c70(v89) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1450487d0(*(uint32_u *)local_208, v89) != 41) {
        return 0;
    }
    *(uint32_u *)local_1d0 = 0;
    sub_144ec3e30(((struct s_140005030_32 *)(local_1d0)), 40);
    local_1c8 = *(uint64_u *)local_1d0;
    sub_145299a50(v88, 0x8d02449c00000000, &local_1c8, 0, 0);
    return 0;
}

int32_t sub_140473f00(struct class_1466aadb0 *a1)
{
    return sub_140474150(a1);
}

void sub_140473f10(void *a1, void *a2)
{
    struct s_140473f10_32 *v1;
    uint32_t v2, v3, v4;
    struct s_140473f10_33 *v5;
    uint128_t v6;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = *(uint32_u *)&g_147f0ac58;
    v3 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v4 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    if (v2 != 0) {
        v5 = ((struct s_140473f10_33 *)(*(ptr_u *)(*(uint64_u *)&g_147f0ac50 + ((uint64_t)(v4 % v2) << 3))));
        for (; v5 != NULL; v5 = ((struct s_140473f10_33 *)(v5->f0x30_64))) {
            if (v4 == v5->f0x0_32) {
                *(uint128_t *)(((char *)((void *)v5)) + 16) = *(uint128_t *)a2;
                *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v5)) + 32);
                return;
            }
        }
    }
    *(ptr_u *)local_58 = local_38;
    v6 = *(uint128_t *)a2;
    *(uint128_t *)&local_38[16] = v6;
    *(uint32_u *)local_38 = v4;
    *(ptr_u *)&local_58[8] = (void *)sub_1430ef250;
    *(ptr_u *)&local_58[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    return;
}

int8_t sub_140473fd0(struct s_140473fd0_0 *a1, void *a2, struct s_140473fd0_2 *a3, uint8_t a4)
{
    uint128_t xmm3;
    uint128_t v1, v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    float v4, v6, v22, v23;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = a3->f0x8_f32;
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v1, a1->f0x4_32, __noarg, xmm3,   &v5);
    v6 = v4 - as_f32((uint32_t)v5);
    if (__builtin_expect(!!(v6 > 0.0f || (v7 = v_shuffle32x4(v3, 0, 0, 1, 6, 3), v8 = v_fsub32x4(v7, v_shuffle32x4(v2, 0, 0, 1, 6, 3)), v9 = v_fsub32x4(v_shuffle32x4(v1, 0, 0, 1, 6, 3), v7), v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7), v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7), v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v16 = rsqrtps(v14), v17 = rsqrtps(v15), v18 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v8, v9), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17)), 0, 0, 1, 2, 7), v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), (v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0)), 1)) {
        return 0;
    }
    v20 = v_fsub32x4(v1, v2);
    v21 = v_fmul32x4(v20, v20);
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    if (v22 > 1690000.0f) {
        return 0;
    }
    if (a4 != 0) {
        v23 = -20.0f;
    } else {
        v23 = -50.0f;
    }
    if (__builtin_expect(!!(v23 > v6), 0)) {
        return 1;
    }
    return as_f32((uint32_t)((uint128_t)as_u32(v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v22;
}

int32_t sub_140474150(struct class_1466aadb0 *a1)
{
    uint64_t rbp;
    struct s_140474150_33 *v1;
    void *v2;
    struct s_140474150_34 *v3;
    uint64_t v4, v6;
    int8_t v5;
    struct s_140474150_35 *v7;
    struct s_140474150_36 *v8;
    struct s_140474150_37 *v9;
    struct s_140474150_38 *v10;
    struct s_140474150_39 *v11;
    struct s_140474150_40 *v12;

    v1 = (struct s_140474150_33 *)sub_144eb3780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = ((char *)((void *)v1)) + 64;
        v3 = (struct s_140474150_34 *)sub_144fcdf80(((struct s_1400016d0_33 *)(sub_144eb37f0(v2))));
        if (v3 == NULL) {
            a1->f0x87c_8 = 0;
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   == 0 || v3->f0x100_32 != 19) {
            a1->f0x87c_8 = 0;
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v5 = a1->f0x87c_8;
        v4 = (rbp & 0xffffffffffffff00) | v5;
        if (v5 != 0) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v6 = v1->f0x8_64;
        if ((uint32_t)sub_144db6280(v6) == 0) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v7 = (struct s_140474150_35 *)sub_144db6390(v2, 0);
        if (v7 != NULL) {
            v8 = (struct s_140474150_36 *)sub_144da10f0(v7->f0x9c_32);
            if (v8 != NULL) {
                v9 = (struct s_140474150_37 *)sub_145203960(((void *)(v8->f0x650_64)), ((void *)(v8->f0x660_64)), 76, 1);
                if (__builtin_expect(!!(v9 != NULL && (v9->f0xd0_32 & 0x1fc0000) == 0x180000), 0)) {
                    a1->f0x87c_8 = 1;
                    v4 = (v4 & 0xffffffffffffff00) | 1;
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
            }
        }
        a1->f0x87c_8 = 0;
        v4 = 1;
        for (;;) {
            if ((uint32_t)v4 >= (uint32_t)sub_144db6280(v6)) {
                v4 = 0;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v10 = (struct s_140474150_38 *)sub_144db6390(v2, (uint32_t)v4);
            if (v10 == NULL) goto continue_1404742aa;
            v11 = (struct s_140474150_39 *)sub_144da10f0(v10->f0x9c_32);
            if (v11 == NULL) goto continue_1404742aa;
            v12 = (struct s_140474150_40 *)sub_145203960(((void *)(v11->f0x650_64)), ((void *)(v11->f0x660_64)), 76, 1);
            if (v12 != NULL && (v12->f0xd0_32 & 0x1fc0000) == 0x180000) {
                a1->f0x87c_8 = 1;
                v4 = (v4 & 0xffffffffffffff00) | 1;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        continue_1404742aa:
            a1->f0x87c_8 = 0;
            v4 = (uint32_t)v4 + 1;
        }
    }
    v4 = (rbp & 0xffffffffffffff00) | a1->f0x87c_8;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void sub_1404742d0(struct class_1466aadb0 *a1, void *a2, struct s_1404742d0_2 *a3, void *a4)
{
    void *v1;
    uint128_t v2, v5, v6, v17, v18, v19, v20, v21, v22, v23;
    float v3, v9, v10, v11;
    uint64_t v4, v7, v8, v12, v13, v14, v15, v16;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((a1->f0x36a_8 & 0x40) != 0), 0)) {
        v1 = (void *)(((char *)(sub_145148c90(a3->f0x9c_32))) + 320);
        local_68 = 0;
        sub_14523e810(((struct s_14523e810_0 *)(v1)), &local_58, ((char *)((void *)a3)) + 64, 1, ((uint64_t)(&local_68)));
        v2 = local_58;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = a1->f0x880_f32;
        if (v3 > 0.0f) {
            v3 = v3 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            a1->f0x880_f32 = v3;
        }
        if (0.0f >= v3) {
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v11 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), 2.1362956e-5f, 0.1f);
            a1->f0x884_f32 = v11;
            a1->f0x888_f32 = v11;
            *(uint64_u *)&g_146df5b88 = v8;
            a1->f0x880_f32 = v11;
            if (5.0f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9))) {
                v12 = *(uint64_u *)&g_14ab4e7c0;
                v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
                *(uint64_u *)&g_14ab4e7c0 = v15;
                v16 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
                *(uint64_u *)&g_146df5b88 = v16;
                v17 = v_shuffle32x4(v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v13, (uint32_t)v14, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0x3480000034800000, 0x3480000034800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), insert128(0x34800000, as_u32(f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fffff), 2.3841858e-7f, -1.0f)), 0, 32), 0, 1, 4, 3);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v22 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v16 & 0x7fff), 2.4414809e-5f, -0.4f));
                v23 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), 0x3f800000), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
            } else {
                v23 = 0;
            }
            *(uint128_t *)(((char *)((void *)a1)) + 2192) = v23;
        } else {
            v23 = *(uint128_t *)(((char *)((void *)a1)) + 2192);
        }
        *(uint128_t *)a2 = v_fadd32x4(v23, *(uint128_u *)a4);
    } else {
        *(uint128_t *)a2 = *(uint128_t *)a4;
    }
    return;
}

void sub_1404745d0(struct class_1466aadb0 *a1, struct class_1461f7650 *a2)
{
    uint128_t v1, v2, v5, v6, v7, v8, v12, v14, v15, v16, v17, v18, v19, v20;
    void *v3, *v4, *v13, *v24, *v25, *v26, *v28, *v31, *v32, *v33;
    int64_t v9, v11, v21, v22, v23, v29, v30;
    int64_t v10;
    uint32_t v27;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    class_1461f7650__vf138(a2, &local_c8, 0);
    if (__builtin_expect(!!((int32_t)a1->f0x404_32 <= 1), 1)) {
        return;
    }
    v2 = v_fsub32x4(v1, local_c8);
    v3 = ((char *)((void *)a1)) + 1040;
    v4 = ((char *)((void *)a1)) + 1120;
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rcpps(v7);
    v9 = 0;
    v10 = 1;
    for (;;) {
        v11 = (uint64_t)a1 + v9 + 1184;
        v12 = *(uint128_t *)v11;
        v13 = ((char *)(v4)) + v9;
        class_1461f7650__vf138(a2, &local_d8, 0);
        v14 = local_d8;
        v15 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v12, v14), v2), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v7) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v18 = v_fcmp_ugt32x4(v17, 0);
        if (__builtin_expect(!!((v18 & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v18 = v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
            if ((uint8_t)movemask32x4(v18) != 0) {
                v19 = v_fsub32x4(v_fmuladd32x4(v2, v17, v14), *(uint128_u *)v11);
                v20 = v_fmul32x4(v19, v19);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) >= 15625.0f)) {
                    v10 = v10 + 1;
                    v9 = v9 + 80;
                    if (v10 < (int32_t)a1->f0x404_32) continue;
                    return;
                }
                v21 = a1->f0x404_32;
                v22 = v21 * 80;
                if ((uint64_t)v13 + 80 == (uint64_t)v3 + v22) break;
                v23 = v22 - 160;
                v24 = ((char *)((void *)a1)) + 1264;
                for (;;) {
                    v25 = ((char *)(v24)) + v9;
                    v26 = ((char *)(v25)) - 80;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v26, *(uint128_u *)v25)) & 7) != 0) {
                        *(uint128_t *)v26 = *(uint128_t *)v25;
                    }
                    v9 = v9 + 80;
                    if (v23 == v9) {
                        v21 = a1->f0x404_32;
                        v27 = (uint32_t)v21 - 1;
                        a1->f0x404_32 = v27;
                        v28 = ((char *)(v3)) + (uint64_t)v27 * 80;
                        VCALL(v28, 0)(v28, 0, v18); return;
                    }
                }
            }
        }
        v21 = a1->f0x404_32;
        v29 = v21 * 80;
        if ((uint64_t)v13 + 80 == (uint64_t)v3 + v29) break;
        v30 = v29 - 160;
        v31 = ((char *)((void *)a1)) + 1264;
        for (;;) {
            v32 = ((char *)(v31)) + v9;
            v33 = ((char *)(v32)) - 80;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v33, *(uint128_u *)v32)) & 7) != 0) {
                *(uint128_t *)v33 = *(uint128_t *)v32;
            }
            v9 = v9 + 80;
            if (v30 == v9) {
                v21 = a1->f0x404_32;
                v27 = (uint32_t)v21 - 1;
                a1->f0x404_32 = v27;
                v28 = ((char *)(v3)) + (uint64_t)v27 * 80;
                VCALL(v28, 0)(v28, 0, v18); return;
            }
        }
    }
    v27 = (uint32_t)v21 - 1;
    a1->f0x404_32 = v27;
    v28 = ((char *)(v3)) + (uint64_t)v27 * 80;
    VCALL(v28, 0)(v28, 0, v18); return;
}

void sub_1404748d0(struct class_1466aadb0 *a1, struct s_1404748d0_1 *a2, struct s_1404748d0_2 *a3, uint8_t a4)
{
    uint128_t v1, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v24, v25, v26, v27, v28, v29, v30,
        v37, v38, v39, v40, v41, v43, v44, v46, v47, v48, v49, v50, v51, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v69, v70, v71, v72, v77, v78, v80, v82, v83, v84, v85, v87, v89;
    float v2, v3, v8, v9, v17, v21, v22, v23, v31, v34, v35, v36, v42, v45, v52, v53, v54, v73, v74, v76,
        v79, v81;
    uint32_t v18, v33, v68, v75;
    uint8_t v19;
    uint64_t v20, v66, v67;
    struct s_1454ba180_0 *v32;
    struct s_1404748d0_32 *v86;
    struct s_1404748d0_34 *v88;
    struct s_1404748d0_33 *v90;
    uint64_t local_188;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    local_158 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_158, local_d8);
    v1 = *(uint128_t *)local_d8;
    v2 = a1->f0x1d4_f32;
    v3 = *(float_u *)&local_d8[8];
    v4 = *(uint32_u *)&local_d8[4];
    v5 = v_fsub32x4(*(uint128_t *)a3, v1);
    v6 = v_fmul32x4(v5, v5);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32(rsqrtss((uint32_t)v7));
    v9 = f32_fma(f32_fma(-0.5f, v8 * v8 * as_f32((uint32_t)v7), 0.5f), v8, v8);
    v10 = insert128(v7, as_u32(v9), 0, 32);
    v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v7, as_u32(v9 * as_f32((uint32_t)v7)), 0, 32);
    v12 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
    v17 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v14)), 0, 32)));
    if (__builtin_expect(!!(!(a1->f0x384_f32 > 0.0f)), 1)) {
        v18 = as_u32(v2);
    } else if ((int8_t)a1->f0x142_8 < 0) {
        v19 = a1->f0x584_32;
        if (__builtin_expect(!!((v19 & 8) != 0 || ((v19 & 0x40) == 0 && a1->f0x404_32 != 1)), 0)) {
            v18 = as_u32(v2);
        } else {
            v20 = sub_140475810(a2->f0x9c_32);
            v21 = a1->f0x384_f32;
            v22 = a1->f0x3a4_f32;
            if (__builtin_expect(!!((uint8_t)v20 != 0), 1)) {
                v23 = v17 - v22;
            } else {
                v23 = as_f32((uint32_t)v11) - v22;
            }
            v18 = as_u32(v2 * f32_min_x86(1.0f, f32_max_x86(v23, 0.0f) / v21));
            v10 = __clobbered_xmm3;
        }
    } else {
        v18 = as_u32(v2);
    }
    if (as_f32(v18) >= 15.0f) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_178);
        v24 = *(uint128_t *)local_178;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 7) == 0) {
            v10 = __clobbered_xmm3;
        } else {
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rsqrtps(v27);
            v10 = v_fmul32x4(v16, v5);
            v29 = v_shuffle32x4(v_fmul32x4(v10, v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28))), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))), 0.5f, 0.5f);
            v18 = as_u32(as_f32(v18) * as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v31 < 0.9f), 0, 32), insert128(0x3e4ccccd, as_u32(f32_max_x86(0.2f, v31)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))));
        }
    }
    v32 = (struct s_1454ba180_0 *)sub_14515d910(a2->f0x9c_32);
    if (__builtin_expect(!!(((v32 == NULL) | (as_f32(v18) > 0.0f)) == 0), 0)) {
        if ((uint8_t)sub_1454ba180(v32) != 0) goto L_b20;
        v10 = __clobbered_xmm3;
    }
    v33 = a1->f0x368_32;
    if (__builtin_expect(!!((v33 >> 12) & 1), 1)) {
        v34 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
        if ((0.0f > v34 || ((v33 >> 23) & 1 && v34 > 10.0f)) && 0.0f >= a1->f0x2f0_f32 && !((v33 >> 21) & 1) && 0.0f >= a1->f0x2f4_f32) {
            v35 = as_f32(as_u32(v34) & 0x7fffffff);
            v36 = as_f32((uint32_t)v11) / v35;
            if (v36 > 1.0f) {
                v37 = v_shuffle32x4(v5, v5, 0, 1, -1, 4);
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = rsqrtps(v40);
                v42 = v35 * 0.033333335f;
                v43 = v_fmuladd32x4(v_fcmp_olt32x4(0, v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37), v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)a3->f0x8_32, 0, 1, 4, 3), v1, 0, 1, 2, 4));
                v44 = v_fsub32x4(*(uint128_t *)a3, v43);
                v45 = as_f32((uint32_t)~(int32_t)-(int32_t)(1.0f < v42) & as_u32(1.0f - v42));
                if (v45 > 0.0f && v36 > 30.0f) {
                    v46 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = rsqrtps(v48);
                    v44 = v_fcmp_olt32x4(0, v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v_fmul32x4(v44, u128(0x42c8000042c80000, 0x42c8000042c80000)));
                }
                v10 = v_fmuladd32x4(v44, v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0), v43);
                v5 = v_fsub32x4(v10, v1);
                v50 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
                v53 = as_f32(rsqrtss(as_u32(v52)));
                v54 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v52) & as_u32(f32_fma(f32_fma(v53 * v53 * v52, -0.5f, 0.5f), v53, v53) * v52));
                goto L_b10;
            }
            v10 = insert128(v11, as_u32(v36), 0, 32);
        }
    }
    v54 = v17;
L_b10:
    if (__builtin_expect(!!(!(v54 > 0.0001f)), 0)) {
        v55 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        ((void (*)(FD_ANYARGS))sub_144f46f40)(v1, v4, __noarg, v10,   &v56);
        if (a4 == 0 || !(v3 >= as_f32((uint32_t)v56))) goto L_b20;
        v57 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v55);
    } else {
        v62 = (uint128_t)as_u32(1.0f / v54);
        v61 = v_fmul32x4(v5, v_shuffle32x4(v62, v62, 0, 0, 0, 0));
        ((void (*)(FD_ANYARGS))sub_144f46f40)(v1, v4, __noarg, v10,   &v63);
        if (a4 == 0 || !(v3 >= as_f32((uint32_t)v63))) {
            v64 = *(uint128_t *)a3;
            v65 = v18;
            local_188 = (uint64_t)&local_138;
            local_148 = v_fmul32x4(v61, v_shuffle32x4(v65, v65, 0, 0, 0, 0));
            local_138 = v64;
            v66 = (uint64_t)&local_148;
            v67 = 0;
            goto L_b19;
        }
    }
    v68 = *(uint32_u *)&g_14abbef4c;
    local_e8 = v61;
    sub_1404771d0(a1, a2, &local_e8, v11, v68, v18);
    v69 = *(uint128_t *)(((char *)((void *)a1)) + 704);
    v70 = *(uint128_t *)(((char *)((void *)a1)) + 688);
    v71 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
    v74 = as_f32(rsqrtss(as_u32(v73)));
    v75 = -(int32_t)(0.0f < as_f32(v18));
    v76 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v73) & as_u32(f32_fma(f32_fma(v74 * v74 * v73, -0.5f, 0.5f), v74, v74) * v73)) / as_f32(v18), 0.9f);
    v77 = v_shuffle32x4(v_fmul32x4(v61, v70), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = f32_fma(0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))), 0.5f);
    sub_144f7ac60(&local_f8);
    v80 = v_fmul32x4(v70, local_f8);
    v81 = as_f32(v75 & as_u32(v76));
    *(uint8_t *)local_178 = 0;
    v82 = v_shuffle32x4(v80, 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = (uint128_t)as_u32(as_f32(v18) * (1.0f - v81) * f32_max_x86(v79, f32_fma(0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))), 0.5f)));
    v85 = v_fmuladd32x4(v70, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v69, v_shuffle32x4((uint128_t)as_u32(v81), (uint128_t)as_u32(v81), 0, 0, 0, 0)));
    local_168 = v85;
    v86 = (struct s_1404748d0_32 *)sub_145299740(a2->f0x9c_32);
    if (__builtin_expect(!!(v86 == NULL || (v86->f0x10_8 & 0x10) != 0), 0)) {
        if (!(a1->f0x2f0_f32 > 0.0f)) {
            if (!(a1->f0x2f4_f32 > 0.0f)) goto L_b18;
        }
    } else {
        v87 = *(uint128_t *)a3;
        local_118 = v85;
        local_108 = v87;
        if ((uint8_t)sub_1404750c0(((struct s_1404750c0_0 *)(((char *)((void *)a1)) + 1568)), &local_168, local_178, &local_118, ((uint64_t)(&local_108))) == 0 && !(a1->f0x2f0_f32 > 0.0f) && !(a1->f0x2f4_f32 > 0.0f)) goto L_b18;
    }
    a1->f0x580_32 = *(uint32_u *)&g_14abbef40;
    v88 = (struct s_1404748d0_34 *)sub_144da0df0(a2->f0x9c_32);
    if ((v88->f0x28_8 & 0x10) != 0) {
        sub_140271460(((struct class_1465435f0 *)(v88)), 0);
    }
L_b18:
    v89 = *(uint128_t *)a3;
    v67 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)local_178;
    local_188 = (uint64_t)&local_128;
    local_128 = v89;
    v66 = (uint64_t)&local_168;
L_b19:
    sub_140476260(a1, a2, ((void *)(v66)), v67, local_188);
L_b20:
    v90 = (struct s_1404748d0_33 *)sub_144e24670(a2->f0x9c_32);
    if (v90 != NULL) {
        v90->f0x10b4_32 = v18;
        v90->f0x10b9_8 = 1;
    }
    return;
}

int8_t sub_1404750c0(struct s_1404750c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    uint8_t v3;
    uint128_t v4, v5, v6;

    v1 = (void *)a5;
    v2 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a4;
    *(uint128_t *)v2 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)v1;
    a1->f0x6c_32 = 0;
    v3 = *(uint8_t *)(a1->f0x0_64 + 250);
    if (v3 == 6) {
        *(uint128_t *)a2 = *(uint128_t *)v2;
        v4 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a4);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.0001f;
    }
    if (__builtin_expect(!!(v3 == 1), 0)) {
        sub_140a14330(a1, a3);
    } else if ((uint8_t)(v3 - 5) <= 1) {
        sub_140475160(a1, a3);
    }
    *(uint128_t *)a2 = *(uint128_t *)v2;
    v4 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a4);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.0001f;
}

void sub_140475160(struct s_140475160_0 *a1, void *a2)
{
    float v1, v4;
    void *v2, *v7;
    uint128_t v3, v6;
    int32_t v5;
    uint8_t local_15;
    uint32_t local_14;

    *(uint8_t *)a2 = 0;
    v1 = a1->f0x60_f32;
    if (v1 > 0.0f) {
        a1->f0x60_f32 = v1 - *(float_u *)&g_14abbef4c;
        *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a1)) + 80);
        *(uint8_t *)a2 = 1;
    } else {
        v2 = (void *)a1->f0x0_64;
        v3 = VCALL(v2, 66)(v2, 0.0);
        v4 = as_f32((uint32_t)v3) * 8.0f * a1->f0x64_f32;
        if (__builtin_expect(!!((int32_t)sub_145299840(((void *)(a1->f0x0_64)), insert128(v3, as_u32(v4 * v4), 0, 32), ((char *)((void *)a1)) + 104, 0) <= 0), 1)) {
            return;
        }
        local_14 = 0x3f800000;
        v5 = (uint32_t)sub_14047a2e0(a1, ((uint64_t)(&local_15)));
        if (__builtin_expect(!!(v5 > -1), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_1456c2a20(a1, ((struct s_140001440_32 *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v5 << 4) + 112))), local_15, a2, ((uint64_t)(&local_14))) != 0), 0)) {
                v6 = local_14;
                v7 = ((char *)((void *)a1)) + 32;
                *(uint128_t *)v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v7);
                return;
            }
        }
        if ((uint8_t)sub_140479840(a1) == 0) {
            if ((uint8_t)sub_140479b60(a1, a2) == 0) {
                sub_140479df0(a1);
            }
        }
        v6 = local_14;
        v7 = ((char *)((void *)a1)) + 32;
        *(uint128_t *)v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v7);
    }
    return;
}

int32_t class_1461f7650__vf144(struct class_1461f7650 *self, uint64_t a2)
{
    uint64_t r14;
    uint64_t rdi;
    int8_t v1, v2, v4, v6, v15, v55, v81, v82, v88, v89;
    struct s_140475260_33 *v3;
    struct s_140475260_36 *v5;
    uint32_t v7, v12, v27, v28, v35, v36, v39, v41, v43, v60, v61, v62, v63, v65, v66, v74, v83, v84;
    uint16_t v8, v10, v13, v16, v29, v32, v85, v90, v93, v94;
    uint64_t v9, v11, v17, v18, v19, v20, v22, v23, v24, v25, v31, v33, v34, v38, v50, v54, v56, v57,
        v58, v59, v69, v73, v76, v87, v92, v95, v96, v97, v98, v99;
    bool v14, v21, v26, v30, v37, v40, v45, v49, v64, v71, v75, v77, v80, v86, v91, v100;
    int64_t v42, v44, v46, v47, v48, v68, v70, v78, v79;
    uint128_t v51, v52, v53;
    void *v67, *v72;
    uint8_t local_59;
    uint8_t local_58[24];

    v1 = self->f0xfa_8;
    v2 = a2;
    if (v1 <= 6 && ((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1) {
        v3 = (struct s_140475260_33 *)sub_145299740(self->f0x9c_32);
        if (v3 != NULL) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if ((v3->f0x11_8 & 2) != 0) {
                return rdi;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v5 = (struct s_140475260_36 *)sub_144db7a10(self->f0x9c_32);
    v6 = (v5 != NULL) & v4;
    v7 = (r14 & 0xffffffffffffff00) | v6;
    if (__builtin_expect(!!(v6 == 1), 1)) {
        v8 = v5->f0x214_16;
        v9 = (uint64_t)v8 & 0xff;
        if (__builtin_expect(!!(v9 != 255), 0)) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v9 >> 6) << 3) + 5016) >> ((uint64_t)v8 & 0x3f)) & 1) {
                v7 = 0;
                goto L_b44;
            }
        }
        v10 = ((uint32_t)v8 & 0xffffff00) + v9 + 256;
        v11 = v8;
        v12 = v8;
        for (;;) {
            v13 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v11, v10);
            v14 = (uint16_t)v11 == v13;
            v11 = v14 ? v11 : (v11 & 0xffffffffffff0000) | v13;
            if (v14) break;
            v10 = (uint32_t)v11 + 256;
            v12 = v11;
        }
        local_59 = a2;
        *(uint32_u *)&local_58[20] = v7;
        if ((uint16_t)v12 > 255) {
            if ((uint8_t)v12 != 255) {
                v15 = v12;
            } else {
                do {
                    v16 = v5->f0x214_16;
                } while ((uint8_t)v16 == 255);
                v15 = v16;
            }
        } else {
            for (;;) {
            continue_140475383:
                v17 = *(uint64_u *)&g_14a9b3da8;
                v15 = v17 >> 32;
                if ((uint16_t)(v17 >> 32) == 64) continue;
                v18 = v17 >> 48;
                v19 = (uint32_t)(v17 + 1) | ((v18 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v18 << 1)) << 48));
                v20 = atomic_cas64((uint64_t)&g_14a9b3da8, v17, v19);
                v21 = v17 == v20;
                if (!v21) {
                    v22 = v21 ? v17 : v20;
                    for (;;) {
                        v15 = v22 >> 32;
                        if ((uint16_t)(v22 >> 32) == 64) goto continue_140475383;
                        v23 = v22 >> 48;
                        v24 = (uint32_t)(v22 + 1) | ((v23 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v23 << 1)) << 48));
                        v25 = atomic_cas64((uint64_t)&g_14a9b3da8, v22, v24);
                        v26 = v22 == v25;
                        if (v22 != v25) {
                            v22 = v26 ? v22 : v25;
                        } else {
                            break;
                        }
                    }
                }
                if (v15 <= 63) break;
            }
            v27 = v15;
            v28 = v12 | 0x100;
            v29 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v28, (uint16_t)(v27 | 0x100));
            v30 = (uint16_t)v28 == v29;
            v31 = v30 ? (uint64_t)v28 : ((uint64_t)v28 & 0xffffffffffff0000) | v29;
            while (!v30) {
                v32 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v31, (uint16_t)(((uint32_t)v31 & 0xffffff00) | v27));
                v30 = (uint16_t)v31 == v32;
                v31 = v30 ? v31 : (v31 & 0xffffffffffff0000) | v32;
            }
        }
        v33 = (uint64_t)v15 * 24;
        v34 = v33 + (uint64_t)g_14a9b3708;
        rdi = v33 + (uint64_t)g_14a9b3710;
        v35 = *(uint32_u *)v34;
        for (;;) {
        continue_b26:
            if ((v35 & 0x1ff0000) == 0) {
                v36 = atomic_cas32(v34, v35, v35 + 1);
                v37 = v35 == v36;
                if (v35 == v36) break;
                v35 = v37 ? (uint64_t)v35 : (uint64_t)v36;
            } else {
                v38 = v35;
                v39 = atomic_cas32(v34, v35, v35 + 256);
                v40 = v35 == v39;
                if (v35 != v39) {
                    v35 = v40 ? v38 : (uint64_t)v39;
                    continue;
                }
                v41 = ((uint32_t)*(uint64_u *)rdi >> 7) & 0xffffff;
                v42 = *(uint64_u *)rdi;
                v43 = v41;
                while (v43 != 0) {
                    if (__builtin_expect(!!(v42 < 4294967296), 0)) {
                        pause();
                        v42 = *(uint64_u *)rdi;
                    } else {
                        v44 = atomic_cas64(rdi, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                        v45 = v42 == v44;
                        v46 = v45 ? v42 : v44;
                        if (v42 == v46) {
                            v35 = v38;
                            goto continue_b26;
                        }
                        v42 = v46;
                    }
                    v43 = v43 - 1;
                }
                v47 = *(uint64_u *)rdi;
                do {
                    *(uint64_u *)local_58 = v47;
                    for (; v47 <= 4294967295; v47 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(((void *)(rdi)), 1, local_58) != 0) {
                            v35 = v38;
                            goto continue_b26;
                        }
                    }
                    v48 = atomic_cas64(rdi, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                    v49 = v47 == v48;
                    v47 = v49 ? v47 : v48;
                } while (*(uint64_u *)local_58 != (uint64_t)v47);
                v35 = v38;
            }
        }
        v2 = local_59;
        v7 = *(uint32_u *)&local_58[20];
        v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 5016;
        *(uint64_u *)v50 = *(uint64_u *)v50 | ((uint64_t)1 << (v15 & 0x3f));
    }
    if (v5 == NULL) {
        rdi = 0;
        return rdi;
    }
L_b44:
    if ((v5->f0x224_8 & 1) != 0) {
        if (v2 == 0) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
        } else {
            sub_144e409c0(((struct class_14653e240 *)(v5)), local_58);
            v51 = *(uint128_t *)local_58;
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            if (__builtin_expect(!!(0.005f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))), 0)) {
                rdi = 0;
            } else {
                v54 = (uint64_t)local_58;
                rdi = (v54 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        rdi = 0;
    }
    if ((uint8_t)v7 == 0) {
        return rdi;
    }
    v55 = v5->f0x214_16;
    v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v55 >> 6) << 3) + 5016;
    *(uint64_u *)v56 = *(uint64_u *)v56 & rol64(0xfffffffffffffffe, v55 & 0x3f);
    v57 = (uint8_t)v5->f0x214_16;
    v58 = v57 * 24;
    v59 = v58 + (uint64_t)g_14a9b3708;
    v60 = atomic_add32(v59, 0xffffffff);
    v61 = v60 - 1;
    if ((uint8_t)v61 == 0) {
        if ((v61 & 0xff0000) == 0) {
            if ((v61 & 0xff00) != 0) {
                v62 = *(uint32_u *)v59;
                for (;;) {
                    v63 = atomic_cas32(v59, v62, v62 & 0xffff00ff);
                    v64 = v62 == v63;
                    v65 = v64 ? (uint64_t)v62 : (uint64_t)v63;
                    if (__builtin_expect(!!(v62 != v63), 1)) {
                        v62 = v65;
                    } else {
                        break;
                    }
                }
                v66 = (v65 >> 8) & 0xff;
                if (v66 != 0) {
                    v67 = ((char *)((void *)g_14a9b3710)) + v58;
                    v69 = (uint64_t)v66 << 32;
                    v68 = *(uint64_u *)v67;
                    *(uint64_u *)local_58 = v68;
                    for (;;) {
                        if (v68 < 0) {
                            if ((uint8_t)sub_1400062d0(v67, v66, local_58) != 0) break;
                            v68 = *(uint64_u *)local_58;
                        } else {
                            v70 = atomic_cas64((uint64_t)v67, (uint64_t)v68, v68 + v69);
                            v71 = v68 == v70;
                            v68 = v71 ? v68 : v70;
                            if (*(uint64_u *)local_58 == (uint64_t)v68) break;
                            *(uint64_u *)local_58 = v68;
                        }
                    }
                }
            }
        } else {
            v72 = ((char *)((void *)g_14a9b3718)) + v58;
            v73 = v61;
            for (;;) {
                if (((uint32_t)v73 & 0xff0000) == 0) break;
                v74 = atomic_cas32(v59, (uint32_t)v73, (uint32_t)(v73 - 0x10000));
                v75 = (uint32_t)v73 == v74;
                v76 = v75 ? (uint64_t)(uint32_t)v73 : (uint64_t)v74;
                v77 = (uint32_t)v73 != v74;
                if (v77) {
                    v73 = v76;
                } else {
                    v78 = *(uint64_u *)v72;
                    for (;;) {
                        *(uint64_u *)local_58 = v78;
                        for (;;) {
                            if (v78 > -1) {
                                v79 = atomic_cas64((uint64_t)v72, (uint64_t)v78, (uint64_t)(v78 + 4294967296));
                                v80 = v78 == v79;
                                v78 = v80 ? v78 : v79;
                                if (*(uint64_u *)local_58 == (uint64_t)v78) goto break_b72;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v72, 1, local_58) != 0) goto break_b72;
                            v78 = *(uint64_u *)local_58;
                        }
                    }
                }
            break_b72:
                if (!v77) break;
            }
        }
    }
    v81 = v5->f0x215_8;
    v82 = v5->f0x214_8;
    v83 = (uint64_t)v81 - 1;
    v84 = ((uint32_t)v81 << 8) | v82;
    v85 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v84, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v83 == 0) | v82) | ((uint32_t)(uint8_t)v83 << 8)));
    v86 = (uint16_t)v84 == v85;
    v87 = v86 ? (uint64_t)v84 : ((uint64_t)v84 & 0xffffffffffff0000) | v85;
    if (__builtin_expect(!!(v86), 0)) {
        v88 = v83;
    } else {
        for (;;) {
            v89 = (uint8_t)(v87 >> 8) - 1;
            v90 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v87, (uint16_t)(((uint8_t)(v87 >> 8) == 1 ? 255 : (uint32_t)v87 & 0xff) | ((uint32_t)v89 << 8)));
            v91 = (uint16_t)v87 == v90;
            if ((uint16_t)v87 != v90) {
                v87 = v91 ? v87 : (v87 & 0xffffffffffff0000) | v90;
            } else {
                v88 = v89;
                break;
            }
        }
    }
    if (v88 != 0) {
        return rdi;
    }
    v92 = v57 << 32;
    v93 = *(uint16_u *)&g_14a9b3dac;
    v94 = *(uint16_u *)&g_14a9b3dae;
    v95 = *(uint32_u *)&g_14a9b3da8;
    do {
        v96 = v93;
        *(uint16_u *)(g_14a9b3d20 + (v57 << 1)) = v93;
        v97 = (uint32_t)v95;
        v98 = (v96 << 32) | ((uint64_t)v94 << 48) | v97;
        v99 = atomic_cas64((uint64_t)&g_14a9b3da8, v98, (v96 << 48) | v92 | v97);
        v100 = v98 == v99;
        v95 = v100 ? v98 : v99;
        v93 = v95 >> 32;
        v94 = v95 >> 48;
    } while (v98 != v99);
    return rdi;
}

int8_t sub_140475810(uint32_t a1)
{
    uint64_t v1, v3;
    struct s_140475810_32 *v2;

    v1 = sub_144eb3780(a1);
    if (v1 != 0) {
        v2 = (struct s_140475810_32 *)sub_144fcdf80(((struct s_1400016d0_33 *)(sub_144eb37f0(((void *)(v1 + 64))))));
        if (v2 != NULL) {
            v3 = VCALL(v2, 3)(v2);
            if ((uint8_t)v3 != 0) {
                return v2->f0x100_32 == 19;
            }
        }
    }
    return 0;
}

int8_t sub_140475860(uint32_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144ec4150(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        v3 = sub_144dc1de0(a1);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

void sub_140475890(struct class_1466aadb0 *a1, struct s_140475890_1 *a2, struct s_140475890_2 *a3)
{
    uint128_t v1, v2, v3, v5, v6, v10, v13, v17, v18, v19, v24, v25, v26, v35, v43, v44, v46, v47, v69,
        v70;
    float v4, v7, v8, v9, v34, v36, v37, v42, v45;
    uint32_t v11, v16, v23, v48, v68;
    uint8_t v12, v14, v15, v20, v22, v27, v28;
    struct s_140475890_32 *v21;
    int32_t v29;
    struct s_140475890_33 *v30, *v56, *v63, *v65;
    uint64_t v31, v32, v33, v39, v40, v41, v49, v57, v58, v59, v60, v62, v67;
    struct s_140475890_34 *v38;
    v256_t v50, v51, v52, v53, v54, v55;
    uint16_t v61;
    void *v64, *v66;
    uint8_t local_f0d;
    uint32_t local_f0c;
    uint128_t local_f08;
    uint8_t local_ef8[16];
    uint128_t local_ee8;
    uint8_t local_ecc[4];
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1224];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_ee8);
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_e58 = v1;
    sub_144dc3790(&local_e58, local_ef8);
    v2 = *(uint128_t *)local_ef8;
    v3 = *(uint128_t *)a3;
    v4 = *(float_u *)&local_ef8[8];
    local_e68 = v1;
    v5 = v_fsub32x4(v3, v2);
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)));
    sub_144dc3790(&local_e68, local_8f8);
    v10 = *(uint128_t *)local_8f8;
    v11 = a1->f0x368_32;
    if ((v11 >> 8) & 1) {
        v12 = 0;
    } else {
        v12 = (*(float_u *)&g_149feff20 > v9) | (uint8_t)((v11 >> 12) & 1);
    }
    v13 = v_fadd32x4(v10, local_ee8);
    sub_1452d4d40(a2, &local_f0c, local_ecc);
    v14 = 1;
    local_f08 = 0;
    if ((uint8_t)sub_1409d3e70(0xa82042c6, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
        v15 = 0;
    } else if (!(a1->f0x15c_f32 > v9)) {
        v15 = 0;
    } else {
        v15 = (uint8_t)sub_140475810(a2->f0x9c_32);
    }
    if ((uint8_t)class_1462e6510__vf107((struct class_1462e6510 *)a2) == 0) {
        local_e78 = v13;
        v14 = (uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_e78, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0);
    }
    local_f0d = 0;
    local_e88 = v2;
    if (__builtin_expect(!!((uint8_t)sub_1421340c0(a1, &local_e88, v14, &local_f0d) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((v12 & v14) != 1), 0)) {
        v16 = local_f0c;
        v17 = local_ee8;
        v18 = *(uint128_t *)local_ef8;
        v19 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)a1->f0x350_32), 0, 32);
        v20 = local_f0d ^ 1;
        local_e38 = *(uint128_t *)a3;
        local_e48 = v18;
        local_e98 = v17;
        sub_140a131d0(((struct s_140847270_0 *)(&local_e48)), &local_e98, ((struct s_140847270_0 *)(&local_e38)), v19, v16, ((uint64_t)(&local_f08)), 0, 0, v20, 0);
    } else {
        v21 = (struct s_140475890_32 *)sub_145299800(a2, 0, 0);
        if (v21 == NULL) {
            v22 = 0;
        } else {
            v22 = (uint8_t)sub_144e72580(v21->f0x9c_32);
        }
        v23 = local_f0c;
        v24 = local_ee8;
        v25 = *(uint128_t *)local_ef8;
        v26 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)a1->f0x350_32), 0, 32);
        v27 = local_f0d ^ 1;
        v28 = !((v11 >> 12) & 1);
        local_e08 = v25;
        local_df8 = *(uint128_t *)a3;
        local_ea8 = v24;
        sub_140a131d0(((struct s_140847270_0 *)(&local_e08)), &local_ea8, ((struct s_140847270_0 *)(&local_df8)), v26, v23, ((uint64_t)(&local_f08)), v28, v28 & (v15 ^ 1), v27, v22);
        v29 = a1->f0x350_32;
        if (v29 >= 1) {
            if (a1->f0x278_32 == 4) {
                a1->f0x2f8_32 = a3->f0x8_32;
                if (a1->f0x276_16 != 0) {
                    a1->f0x2f8_f32 = (float)v29 + *(float_u *)(a1->f0x258_64 + 8);
                }
                *(uint32_u *)local_8f8 = 0xccbebc20;
                local_e18 = *(uint128_t *)a3;
                if ((uint8_t)sub_1407b96d0(&local_e18, local_8f8, 6.0f, 0, 1) != 0) {
                    a1->f0x2f8_f32 = f32_max_x86(a1->f0x2f8_f32, (float)(int32_t)a1->f0x350_32 + *(float_u *)local_8f8);
                }
                sub_144e71130(a1->f0x270_32);
                a1->f0x276_16 = 0;
                a1->f0x278_32 = 0;
                v30 = (struct s_140475890_33 *)a1->f0x258_64;
                if (v30 != NULL) {
                    memset(v30, 0, (uint32_t)a1->f0x274_16 << 6);
                    if (a1->f0x274_16 != 0) {
                        v31 = 0;
                        v32 = 42;
                        do {
                            v31 = v31 + 1;
                            v33 = a1->f0x258_64 + v32;
                            *(uint64_u *)(v33 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v33 = 0;
                            *(uint16_u *)(v33 - 2) = 0xffff;
                            v32 = v32 + 64;
                        } while (v31 < a1->f0x274_16);
                    }
                }
            }
            if (a1->f0x2a0_32 == 4) {
                if (a1->f0x29e_16 == 0) {
                    v34 = v4;
                } else {
                    v34 = (float)(int32_t)a1->f0x350_32 + *(float_u *)(a1->f0x280_64 + 8);
                }
                v35 = *(uint128_t *)local_ef8;
                *(uint32_u *)local_de8 = 0xccbebc20;
                local_e28 = v35;
                if ((uint8_t)sub_1407b96d0(&local_e28, local_de8, 6.0f, 0, 1) != 0) {
                    v34 = f32_max_x86(v34, (float)(int32_t)a1->f0x350_32 + *(float_u *)local_de8);
                }
                v36 = v34 - v4;
                if (v36 >= 1.0f) {
                    v37 = v36 * 0.06666667f;
                    a1->f0x2f0_f32 = v37;
                    a1->f0x2f4_f32 = v37;
                    a1->f0x584_8 = a1->f0x584_8 | 1;
                    sub_144f7ac60(local_8f8);
                    *(uint128_t *)(((char *)((void *)a1)) + 688) = *(uint128_t *)local_8f8;
                }
                sub_144e71130(a1->f0x298_32);
                a1->f0x29e_16 = 0;
                a1->f0x2a0_32 = 0;
                v38 = (struct s_140475890_34 *)a1->f0x280_64;
                if (v38 != NULL) {
                    memset(v38, 0, (uint32_t)a1->f0x29c_16 << 6);
                    if (a1->f0x29c_16 != 0) {
                        v39 = 0;
                        v40 = 42;
                        do {
                            v39 = v39 + 1;
                            v41 = a1->f0x280_64 + v40;
                            *(uint64_u *)(v41 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v41 = 0;
                            *(uint16_u *)(v41 - 2) = 0xffff;
                            v40 = v40 + 64;
                        } while (v39 < a1->f0x29c_16);
                    }
                }
            }
            if (a1->f0x278_32 != 3) {
                v42 = a3->f0x8_f32;
                v43 = a3->f0x0_64;
                v44 = a3->f0x0_32;
                v45 = (float)(int32_t)a1->f0x350_32;
                *(uint32_u *)&local_458[368] = 0;
                v46 = v_shuffle32x4(v43, (uint128_t)as_u32(v42 - v45), 0, 1, 4, 3);
                v47 = v_shuffle32x4(v43, (uint128_t)as_u32(v42 + v45), 0, 1, 4, 3);
                *(uint128_u *)&local_458[376] = 0;
                *(ptr_u *)&local_458[392] = local_2c8;
                *(uint32_u *)&local_458[384] = 6;
                *(uint64_u *)&local_2c8[48] = 128;
                *(uint32_u *)&local_2c8[568] = 0;
                sub_1451ae520(((struct s_14010a590_0 *)(local_de8)));
                if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
                    memcpy(local_8f8, local_de8, 1264);
                } else {
                    v48 = *(uint32_u *)&local_de8[36];
                    *(v256_u *)local_8f8 = *(v256_u *)local_de8;
                    *(uint64_u *)&local_8f8[32] = 256;
                    if (v48 != 0) {
                        v49 = (uint64_t)v48 << 2;
                        if (v48 >= 257) {
                            *(uint32_u *)&local_8f8[32] = v48;
                        }
                        memcpy(local_8d0, local_dc0, v49);
                        *(uint32_u *)&local_8f8[36] = v48;
                    }
                    v50 = *(v256_u *)&local_dc0[1024];
                    v51 = *(v256_u *)&local_dc0[1101];
                    v52 = *(v256_u *)&local_dc0[1088];
                    *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dc0[1056];
                    v53 = *(v256_u *)&local_dc0[1144];
                    *(v256_u *)&local_8d0[1101] = v51;
                    *(v256_u *)&local_8d0[1088] = v52;
                    *(v256_u *)&local_8d0[1024] = v50;
                    v54 = *(v256_u *)&local_dc0[1176];
                    *(v256_u *)local_458 = v53;
                    v55 = *(v256_u *)&local_dc0[1192];
                    *(v256_u *)&local_458[32] = v54;
                    *(v256_u *)&local_458[48] = v55;
                }
                *(ptr_u *)local_8f8 = local_458;
                *(uint64_u *)&local_8d0[1096] = 0x8080004;
                sub_140acd4e0(((struct s_140acd4e0_0 *)(local_8f8)), ((struct s_14002cd70_0 *)(a2->f0x38_64)));
                *(ptr_u *)&local_458[376] = ((char *)((void *)a1)) + 600;
                if (__builtin_expect(!!(a1->f0x278_32 == 3), 0)) {
                    sub_144e71130(a1->f0x270_32);
                    a1->f0x276_16 = 0;
                    a1->f0x278_32 = 0;
                    v56 = (struct s_140475890_33 *)a1->f0x258_64;
                    if (v56 == NULL) goto L_b59;
                    memset(v56, 0, (uint32_t)a1->f0x274_16 << 6);
                    if (a1->f0x274_16 != 0) {
                        v57 = 0;
                        v58 = 42;
                        do {
                            v57 = v57 + 1;
                            v59 = a1->f0x258_64 + v58;
                            *(uint64_u *)(v59 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v59 = 0;
                            *(uint16_u *)(v59 - 2) = 0xffff;
                            v58 = v58 + 64;
                        } while (v57 < a1->f0x274_16);
                    }
                }
                v60 = a1->f0x258_64;
                if (__builtin_expect(!!(v60 == 0), 0)) {
                L_b59:
                    sub_144ec6720();
                    v61 = a1->f0x274_16;
                    v62 = (uint32_t)v61 << 6;
                    v63 = (struct s_140475890_33 *)sub_144f97130(v62);
                    if (v61 != 0 && v63 != NULL) {
                        v64 = ((char *)((void *)v63)) + v62;
                        v65 = v63;
                        do {
                            *(v256_u *)(((char *)((void *)v65)) + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v65 = v256(0, 0, 0, 0);
                            v65->f0x20_64 = 0xffffffff00000000;
                            v65->f0x28_16 = 0xffff;
                            v65 = ((struct s_140475890_33 *)(((char *)((void *)v65)) + 64));
                        } while (v65 != v64);
                    }
                    a1->f0x258_64 = (uint64_t)v63;
                    sub_144ec6670();
                    a1->f0x27c_8 = 1;
                    v60 = a1->f0x258_64;
                }
                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(v60)), a1->f0x274_16, 0);
                *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = ((char *)((void *)a1)) + 600;
                v66 = (void *)sub_144febb80(local_8f8);
                local_ec8 = v_shuffle32x4(v46, v44, 0, 1, 2, 4);
                local_eb8 = v_shuffle32x4(v47, v44, 0, 1, 2, 4);
                ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v66, &local_eb8, &local_ec8, 0);
                sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 1);
                *(uint64_u *)&local_2c8[48] = 128;
                *(uint32_u *)&local_458[388] = 0;
                v67 = *(uint64_u *)&local_458[392];
                if (__builtin_expect(!!((uint64_t)local_2c8 != v67 && v67 != 0), 1)) {
                    sub_144d9c130(v67);
                }
                *(uint32_u *)&local_458[384] = 6;
                *(uint64_u *)&local_458[392] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
            }
        }
    }
    v68 = a1->f0x584_32;
    if (((uint8_t)v68 & 0x10) == 0 || (v69 = v_fsub32x4(local_f08, *(uint128_u *)(((char *)((void *)a1)) + 784)), v70 = v_fmul32x4(v69, v69), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) > 2500.0f) || (int32_t)a1->f0x404_32 < 2) {
        *(uint128_t *)(((char *)((void *)a1)) + 784) = local_f08;
        a1->f0x584_32 = v68 | 0x20;
    }
    return;
}

void sub_140476260(struct class_1466aadb0 *a1, struct s_140476260_1 *a2, void *a3, uint8_t a4, uint64_t a5)
{
    uint32_t v1, v38, v137;
    struct s_140476260_32 *v2;
    struct s_144ec2da0_0 *v3;
    uint128_t v4, v7, v8, v9, v10, v11, v13, v15, v17, v18, v19, v22, v23, v24, v25, v26, v29, v31, v32,
        v33, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v76, v77, v82, v83, v84, v85, v86, v87, v89, v91, v93, v97, v98, v99, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v111, v114, v115, v116, v117, v118, v121, v123, v124, v126,
        v127, v129, v131, v133, v134, v136;
    uint64_t v5, v6, v95;
    float v12, v14, v20, v21, v27, v28, v30, v34, v78, v79, v80, v88, v90, v94, v110, v112, v113, v119,
        v120, v122, v128, v130, v132, v135;
    void *v16, *v92, *v100;
    uint8_t v75, v81, v96;
    bool v125;
    uint128_t local_238;
    uint8_t local_228[48];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d0[8];
    uint8_t local_1c8[8];
    uint8_t local_1c0[8];
    uint8_t local_1b8[8];
    uint8_t local_1b0[8];
    uint8_t local_1a8[8];
    uint8_t local_1a0[8];
    uint8_t local_198[8];
    uint8_t local_190[8];
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_f8, &local_1e8);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_1f8);
    v1 = a2->f0x9c_32;
    v2 = (struct s_140476260_32 *)sub_145299740(v1);
    v3 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        *(uint32_u *)local_190 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_190)), 0.0f);
        local_158 = *(uint64_u *)local_190;
        sub_145299a50(v3, 0x3f4bb8cc00000000, &local_158, 2048, 0);
        *(uint32_u *)local_198 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_198)), 0.0f);
        local_168 = *(uint64_u *)local_198;
        sub_145299a50(v3, 0xfdffbe3000000000, &local_168, 2048, 0);
        *(uint32_u *)local_1a0 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_1a0)), 0.0f);
        local_178 = *(uint64_u *)local_1a0;
        sub_145299a50(v3, 0xea0151dc00000000, &local_178, 2048, 0);
        *(uint32_u *)local_1a8 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_1a8)), 0.0f);
        v4 = *(uint64_u *)local_1a8;
        v5 = (uint64_t)local_188;
        v6 = 0xcb2448c600000000;
    } else {
        v7 = *(uint128_t *)a3;
        v8 = v_fsub32x4(*(uint128_t *)a5, local_1e8);
        local_238 = v7;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32(rsqrtss((uint32_t)v11));
        v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32);
        v14 = a1->f0x15c_f32;
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v14), (uint128_t)as_u32(v14), u128(0x4120000041200000, 0x4120000041200000));
        if (as_f32((uint32_t)v15) >= as_f32((uint32_t)v13)) {
            if ((a1->f0x368_8 & 0x20) == 0 && (a1->f0x142_8 & 2) != 0) {
                v16 = (void *)(((char *)(sub_145148c90(v1))) + 320);
                local_e8 = 0;
                sub_14523e810(((struct s_14523e810_0 *)(v16)), local_228, ((char *)((void *)a2)) + 64, 1, ((uint64_t)(&local_e8)));
                v17 = *(uint128_t *)local_228;
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                v21 = as_f32(rsqrtss(as_u32(v20)));
                v22 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = rsqrtps(v24);
                v26 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25);
                v27 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20));
                v28 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)) & as_u32(as_f32((uint32_t)v26) * as_f32((uint32_t)v24)));
                if (__builtin_expect(!!(v27 > v28), 0)) {
                    v29 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v26, v7);
                    v30 = as_f32((uint32_t)v15) + -0.5f;
                    if (!(v30 >= 1e-6f)) {
                        v31 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                        v32 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v33 = insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) <= as_f32((uint32_t)v13)), 0, 32);
                    } else {
                        v34 = (as_f32((uint32_t)v13) + -0.5f) / v30;
                        v31 = insert128(0x3f666666, as_u32(f32_fma(f32_min_x86(1.0f, v34), 0.9f, 0.1f)), 0, 32);
                        v32 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                        v33 = insert128(v13, (uint32_t)-(int32_t)(v34 < 0.0f), 0, 32);
                    }
                    v35 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_select32x4(v33, v32, v31)), v27, v28));
                    v7 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v29);
                }
                local_238 = v7;
            }
        }
        v36 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v37 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v38 = a1->f0x368_32;
        *(uint128_t *)&local_228[32] = v36;
        v39 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v36);
        v44 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
        v45 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v46 = v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_fmul32x4(v44, v_shuffle32x4(v37, v37, 1, 2, 4, 7)));
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        *(uint64_u *)&local_228[16] = 0x8000000080000000;
        *(uint64_u *)&local_228[24] = 0x8000000080000000;
        v50 = rsqrtps(v49);
        v51 = (uint32_t)v43;
        v52 = v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50));
        v53 = v_shuffle32x4(v52, v52, 2, 2, 6, 6);
        v54 = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v45));
        v55 = rcpps(v53);
        v56 = v_fmuladd32x4(v_fmuladd32x4(v53, v55, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55));
        v57 = (uint32_t)v54;
        v58 = v_fmuladd32x4(v_fneg32x4(v52), v52, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v59 = rsqrtps(v58);
        v60 = v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v61 = v_fcmp_ugt32x4(v_fadd32x4(v60, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v60));
        v62 = v_select32x4(v61, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58), v43, 1, 3), v_shuffle64x2(v43, v52, 1, 2), 2, 0, 6, 4), v_fmul32x4(v56, v_shuffle32x4(v51, v51, 0, 0, 0, 0)));
        v63 = v_select32x4(v61, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v54, v52, 1, 3), v52, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v56));
        v64 = rcpps(v62);
        v65 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64), v63);
        v66 = rcpps(v65);
        v67 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v68 = v_select32x4(v67, v_fmuladd32x4(v_fmuladd32x4(v65, v66, u128(0xbf800000bf800000, 0xbf800000bf800000)), v66, v_fneg32x4(v66)), v65);
        v69 = v_fmul32x4(v68, v68);
        v70 = v_fmul32x4(v69, v69);
        v71 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
        v72 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v67 & ((v65 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v68)));
        v73 = v_select32x4(v_fcmp_oeq32x4(v62, v71), v_select32x4(v_fcmp_olt32x4(0, v63), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v62, v71), v_fadd32x4(v72, v_select32x4(v_fcmp_olt32x4(v63, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v72));
        v74 = v_fsub32x4(local_238, local_1f8);
        if (__builtin_expect(!!(((uint8_t)v38 & 4) != 0), 0)) {
            v75 = v38;
        } else {
            v76 = v_shuffle32x4(v_fmul32x4(v74, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
            v79 = f32_min_x86(3.4028235e38f, v78);
            v80 = v79 + v79;
            if ((v38 >> 25) & 1) {
                v81 = 1;
            } else {
                v82 = v_shuffle32x4(v_fmul32x4(v37, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                if (*(float_u *)&g_149fefec8 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)))) {
                    v81 = 0;
                } else {
                    v84 = *(uint32_u *)&g_149fefed8;
                    v85 = (uint128_t)as_u32(as_f32((uint32_t)v73) * 57.295776f);
                    v81 = (v_fcmp_uge32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v85, v85, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                }
            }
            v86 = v_shuffle32x4(v_fmul32x4(v74, v37), 0, 0, 1, 2, 7);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = as_f32((uint32_t)~(int32_t)-(int32_t)(v78 < 0.0f) & as_u32(v80));
            v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v90 = as_f32((uint32_t)v89 ^ 0x80000000);
            if ((!(f32_max_x86(as_f32(as_u32(v88) ^ 0x80000000), v88) > f32_max_x86(v90, as_f32((uint32_t)v89))) | (v90 > as_f32((uint32_t)v89))) != 0) {
                v91 = insert128(v89, as_u32(as_f32((uint32_t)v89) - v88), 0, 32);
            } else {
                v91 = 0;
            }
            v92 = ((char *)((void *)v2)) + 184;
            if (__builtin_expect(!!(v81 == 0), 0)) {
                v91 = 0;
            }
            v93 = sub_145299a80(((struct s_1408ee440_0 *)(v92)), v91);
            v94 = *(float_u *)&g_149fefecc;
            *(uint32_u *)local_1b0 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_1b0)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v94 < as_f32((uint32_t)v93)), (uint128_t)as_u32(v94) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(f32_min_x86(v94, as_f32((uint32_t)v93 ^ 0x80000000)))));
            local_108 = *(uint64_u *)local_1b0;
            sub_145299a50(v3, 0x3f4bb8cc00000000, &local_108, 2048, 0);
            v75 = a1->f0x368_32;
        }
        if ((v75 & 0x10) == 0) {
            v95 = sub_140476f20(((struct s_14006bfa0_0 *)(a2->f0x20_64)));
            if ((uint8_t)v95 != 0) {
                v96 = 0;
            } else {
                v97 = *(uint32_u *)&g_149fefed4;
                v98 = v_select32x4(v61, v73, v_fmul32x4(v53, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
                v99 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v98, v98, 1, 1, 3, 3)) * 57.295776f);
                v96 = (v_fcmp_uge32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_shuffle32x4(v99, v99, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
            v100 = ((char *)((void *)v2)) + 264;
            if (v96 != 0) {
                v101 = 0;
            } else {
                v102 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v106 = rsqrtps(v105);
                v107 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v_fmul32x4(v74, v102)), 0, 0, 1, 2, 7);
                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                v101 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            }
            v109 = sub_145299a80(((struct s_1408ee440_0 *)(v100)), v101);
            v110 = *(float_u *)&g_149fefecc;
            *(uint32_u *)local_1b8 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_1b8)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v110 < as_f32((uint32_t)v109)), (uint128_t)as_u32(v110) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(f32_min_x86(v110, as_f32((uint32_t)v109 ^ 0x80000000)))));
            local_118 = *(uint64_u *)local_1b8;
            sub_145299a50(v3, 0xcb2448c600000000, &local_118, 2048, 0);
            v75 = a1->f0x368_32;
        }
        v111 = local_238;
        if ((v75 & 8) == 0) {
            v112 = a1->f0x878_f32;
            v2->f0x68_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v112 != -1.0f), (uint128_t)as_u32(v112), (uint128_t)a1->f0x874_32);
            v113 = v2->f0x228_f32;
            v114 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v113 != -1.0f), (uint128_t)as_u32(v113), (uint128_t)v2->f0x224_32);
            v115 = v_shuffle32x4(v_fmul32x4(v74, *(uint128_u *)&local_228[32]), 0, 0, 1, 2, 7);
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            if ((a1->f0x584_8 & 8) == 0) {
                v117 = v_shuffle32x4(v_fmul32x4(v74, v37), 0, 0, 1, 2, 7);
                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v119 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)));
                v120 = f32_max_x86(as_f32(as_u32(v119) ^ 0x80000000), v119) * (1.0f - as_f32((uint32_t)v114));
            } else {
                v120 = 0.0f;
            }
            v121 = sub_145299a80(((struct s_1408ee440_0 *)(((char *)((void *)v2)) + 104)), insert128(v114, as_u32(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7))), as_f32((uint32_t)v114), v120)), 0, 32));
            v122 = *(float_u *)&g_149fefed0;
            *(uint32_u *)local_1c0 = 0;
            v123 = (uint128_t)as_u32(v122) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_144ec2e30(((struct s_140005030_32 *)(local_1c0)), v_select32x4(insert128(v121, (uint32_t)-(int32_t)(as_f32((uint32_t)v121) < as_f32((uint32_t)v123)), 0, 32), v123, (uint128_t)as_u32(f32_min_x86(v122, as_f32((uint32_t)v121)))));
            local_128 = *(uint64_u *)local_1c0;
            sub_145299a50(v3, 0xea0151dc00000000, &local_128, 2048, 0);
            v75 = a1->f0x368_32;
        }
        if ((v75 & 2) == 0) {
            v124 = atan2f(v_shuffle32x4(v37, v37, 1, 1, 3, 3), v37);
            sub_140476f40(((struct s_140476f40_0 *)(((char *)((void *)a1)) + 1424)), a2, local_228);
            v125 = ((uint8_t)a1->f0x368_32 & 1) != 0;
            if (v125) {
                v126 = *(uint32_u *)local_228;
            } else {
                v127 = v_fmul32x4(v111, v111);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7))) > 1.5f)) {
                    v126 = v124;
                } else {
                    v126 = atan2f(v_shuffle32x4(v111, v111, 1, 1, 3, 3), v111);
                }
            }
            v128 = as_f32((uint32_t)v126) - as_f32((uint32_t)v124);
            v129 = insert128(v126, as_u32(v128), 0, 32);
            v130 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v128), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v131 = fmodf(v130 + v128, 6.2831855f);
            v132 = as_f32((uint32_t)v131) - v130;
            v133 = v_select32x4(insert128(v131, (uint32_t)-(int32_t)(v132 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v131, as_u32(v132), 0, 32));
            v134 = v_select32x4(insert128(v126, (uint32_t)-(int32_t)(v128 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v128), v129, v133), v133);
            if (v125) {
                v135 = a1->f0x5f4_f32;
                if (!(v135 > 1.0f)) {
                    v2->f0x130_32 = a1->f0x870_32;
                } else {
                    v2->f0x130_32 = 0x3f800000;
                    v134 = (uint128_t)as_u32(v135 * as_f32((uint32_t)v134));
                }
            } else {
                v2->f0x130_32 = a1->f0x870_32;
            }
            v136 = sub_145299a80(((struct s_1408ee440_0 *)(((char *)((void *)v2)) + 304)), v134);
            v137 = *(uint128_u *)&local_228[16];
            *(uint32_u *)local_1c8 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_1c8)), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v136)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v136 ^ v137))), 0, 32)));
            local_138 = *(uint64_u *)local_1c8;
            sub_145299a50(v3, 0xfdffbe3000000000, &local_138, 2048, 0);
        }
        if (a4 == 0) goto L_b31;
        *(uint32_u *)local_1d0 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_1d0)), 0.0f);
        v4 = *(uint64_u *)local_1d0;
        v5 = (uint64_t)local_148;
        v6 = 0xfdffbe3000000000;
    }
    *(uint128_t *)v5 = v4;
    sub_145299a50(v3, v6, ((void *)(v5)), 2048, 0);
L_b31:
    sub_145299b70(v3, 0.0f, 0);
    sub_145299b00(v3, 0);
    return;
}

int8_t sub_140476f20(struct s_140476f20_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x412_8 & 2) >> 1;
}

void sub_140476f40(struct s_140476f40_0 *a1, struct s_140476f40_1 *a2, void *a3)
{
    struct s_144e40a00_0 *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3, v9;
    struct s_140476f40_32 *v4;
    void *v8, *v15;
    uint128_t v10, v11, v12, v16, v17, v18, v21, v22, v23, v24, v25, v26;
    float v13, v14, v19, v20, v27;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    v2 = a1->f0x0_32;
    *(uint32_u *)a3 = 0xbf800000;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v6 = (v5 >> 17) & 0x3ff;
            if (v6 == v2 >> 22) {
                v7 = v4->f0x30_32;
                if ((v5 & v7) == v7) {
                    v8 = (void *)v4->f0x0_64;
                    if (v8 != NULL) {
                        v9 = (uint64_t)v8 + (uint32_t)v3 * v4->f0x8_32 + 112;
                        local_68 = *(uint128_t *)v9;
                        sub_144dc3790(&local_68, &local_b8);
                        VCALL(a2, 138)(a2, &local_88, 0, v6);
                        if (v1 == NULL) {
                            v10 = v_fsub32x4(local_b8, local_88);
                            goto L_b15;
                        }
                        sub_144e40a00(v1, &local_b8);
                        local_78 = *(uint128_t *)v9;
                        sub_144dc3790(&local_78, &local_98);
                        VCALL(a2, 138)(a2, &local_58, 0);
                        v11 = local_98;
                        v12 = v_fadd32x4(local_b8, local_58);
                        goto L_b12;
                    }
                }
            }
        }
    }
    v13 = a1->f0x44_f32;
    if (v13 >= 0.0f) {
        v14 = v13;
        *(float_u *)a3 = v14 + a1->f0x84_f32;
        return;
    }
    v15 = ((char *)((void *)a1)) + 32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v15)) & 7) == 0) {
        return;
    }
    VCALL(a2, 138)(a2, &local_a8, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v10 = v_fsub32x4(*(uint128_t *)v15, local_a8);
        goto L_b15;
    }
    sub_144e40a00(v1, &local_b8);
    VCALL(a2, 138)(a2, &local_98, 0);
    v11 = *(uint128_t *)v15;
    v12 = v_fadd32x4(local_b8, local_98);
L_b12:
    v16 = v_fsub32x4(v11, v12);
    v17 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
    v18 = atan2f(v17, v16);
    v19 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v17)) & 0x40c90fdb));
    v20 = v19 + as_f32((uint32_t)v18);
    *(float_u *)a3 = v20;
    v14 = v20;
    *(float_u *)a3 = v14 + a1->f0x84_f32;
    return;
L_b15:
    v21 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v10);
    v26 = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
    v27 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v26)) & 0x40c90fdb));
    v14 = v27 + as_f32((uint32_t)as_u128(atan2f(v26, v25)));
    *(float_u *)a3 = v14 + a1->f0x84_f32;
    return;
}

void sub_1404771c0(struct class_1466aadb0 *a1)
{
    a1->f0x584_8 = a1->f0x584_8 & 0xfb;
    sub_14047ab00(a1); return;
}

void sub_1404771d0(struct class_1466aadb0 *a1, struct s_1404771d0_1 *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    void *v1, *v9, *v43, *v45, *v73, *v104, *v105, *v112, *v115, *v116, *v118, *v121, *v125, *v128, *v144,
        *v153, *v155, *v172, *v179, *v390, *v392;
    uint128_t v2, v3, v4, v10, v11, v12, v13, v14, v15, v16, v17, v44, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v83, v84, v85,
        v86, v87, v88, v90, v92, v94, v95, v96, v97, v106, v107, v108, v109, v110, v113, v114, v123, v126,
        v127, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v142, v145, v146,
        v147, v148, v149, v151, v152, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v169, v173, v174, v175, v176, v181, v182, v183, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210,
        v211, v212, v213, v214, v217, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232,
        v233, v234, v235, v239, v243, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257,
        v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273,
        v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289,
        v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v301, v303, v304, v305, v306, v307,
        v310, v342, v353, v354, v364, v365, v367, v368, v370, v371, v372, v376, v377, v378, v379, v380,
        v382, v383, v384, v385, v386, v400, v401, v402, v403, v404, v405, v406;
    float v5, v6, v7, v70, v71, v81, v82, v89, v91, v98, v99, v100, v180, v184, v185, v187, v215, v219,
        v220, v221, v236, v237, v240, v241, v242, v246, v300, v302, v308, v309, v312, v331, v341, v352,
        v366, v373, v374, v375, v381;
    uint32_t v8, v39, v40, v41, v42, v76, v79, v93, v103, v111, v117, v120, v122, v124, v150, v154, v171,
        v178, v244, v311, v313, v322, v332, v343, v355;
    struct s_1404771d0_32 *v18, *v23, *v28, *v33, *v38, *v101;
    struct s_1404771d0_33 *v19;
    uint64_t v20, v21, v22, v25, v26, v27, v30, v31, v32, v35, v36, v37, v74, v75, v77, v80, v245, v314,
        v323, v333, v344, v356, v387, v388, v389, v391, v393, v394, v395, v396, v397, v398, v407, v408,
        v409, v410, v411;
    struct s_1404771d0_34 *v24;
    struct s_1404771d0_35 *v29, *v177;
    struct s_1404771d0_36 *v34;
    bool v69, v119, v141, v143, v168, v170, v186, v216, v238;
    struct class_1466228f0 *v72;
    struct s_1404771d0_37 *v78;
    struct s_1404771d0_38 *v102;
    uint8_t v218, v369;
    v256_t v315, v316, v317, v318, v319, v320, v321, v324, v325, v326, v327, v328, v329, v330, v334, v335,
        v336, v337, v338, v339, v340, v345, v346, v347, v348, v349, v350, v351, v357, v358, v359, v360,
        v361, v362, v363;
    struct s_1404771d0_45 *v399;
    uint8_t local_3158[64];
    uint8_t local_3118[96];
    uint8_t local_30b8[16];
    uint8_t local_30a8[32];
    uint128_t local_3088;
    uint8_t local_3078[16];
    uint128_t local_3068;
    uint128_t local_3058;
    uint128_t local_3048;
    uint128_t local_3038;
    uint8_t local_3028[40];
    uint8_t local_3000[1256];
    uint8_t local_2b18[40];
    uint8_t local_2af0[1133];
    uint8_t local_2678[400];
    uint8_t local_24e8[572];
    uint8_t local_22a8[40];
    uint8_t local_2280[1133];
    uint8_t local_1e08[400];
    uint8_t local_1c78[572];
    uint8_t local_1a38[40];
    uint8_t local_1a10[1133];
    uint8_t local_1598[400];
    uint8_t local_1408[572];
    uint8_t local_11c8[40];
    uint8_t local_11a0[1133];
    uint8_t local_d28[400];
    uint8_t local_b98[572];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    *(uint128_t *)local_3078 = 0;
    VCALL(a2, 68)(a2, local_3078);
    v1 = ((char *)((void *)a2)) + 112;
    v2 = *(uint128_t *)local_3078;
    local_3048 = *(uint128_t *)v1;
    sub_144dc3790(&local_3048, local_30a8);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_30b8);
    local_3058 = *(uint128_t *)v1;
    sub_144dc3790(&local_3058, local_2b18);
    v4 = *(uint128_t *)local_2b18;
    v3 = *(uint128_t *)local_30b8;
    if (__builtin_expect(!!((uint8_t)class_1462e6510__vf107((struct class_1462e6510 *)a2) == 0), 1)) {
        local_3068 = v_fmuladd32x4(v3, u128(0x4040000040400000, 0x4040000040400000), v4);
        if ((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_3068, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0) == 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 704) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 688) = *(uint128_t *)a3;
            return;
        }
    }
    v5 = a1->f0x2f0_f32;
    v6 = as_f32(a5);
    if (v5 > 0.0f) {
        a1->f0x2f0_f32 = f32_max_x86(0.0f, v5 - v6);
    }
    v7 = a1->f0x2f4_f32;
    if (v7 > 0.0f) {
        a1->f0x2f4_f32 = f32_max_x86(0.0f, v7 - v6);
    }
    v8 = a1->f0x584_32;
    if (((uint8_t)v8 & 1) == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 704) = 0;
        v9 = ((char *)((void *)a1)) + 688;
        *(uint128_t *)v9 = *(uint128_t *)a3;
        v10 = *(uint128_t *)v9;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
            v13 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            *(uint128_t *)v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        }
        a1->f0x2f0_64 = 0;
        a1->f0x584_32 = v8 | 1;
        v18 = (struct s_1404771d0_32 *)a1->f0x250_64;
        sub_144e71130(v18->f0x40_32);
        v18->f0x46_16 = 0;
        v18->f0x48_32 = 0;
        v19 = (struct s_1404771d0_33 *)v18->f0x28_64;
        if (v19 != NULL) {
            memset(v19, 0, (uint32_t)v18->f0x44_16 << 6);
            if (v18->f0x44_16 != 0) {
                v20 = 0;
                v21 = 42;
                do {
                    v20 = v20 + 1;
                    v22 = v18->f0x28_64 + v21;
                    *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v22 = 0;
                    *(uint16_u *)(v22 - 2) = 0xffff;
                    v21 = v21 + 64;
                } while (v20 < v18->f0x44_16);
            }
        }
        v23 = (struct s_1404771d0_32 *)a1->f0x250_64;
        sub_144e71130(v23->f0x68_32);
        v23->f0x6e_16 = 0;
        v23->f0x70_32 = 0;
        v24 = (struct s_1404771d0_34 *)v23->f0x50_64;
        if (v24 != NULL) {
            memset(v24, 0, (uint32_t)v23->f0x6c_16 << 6);
            if (v23->f0x6c_16 != 0) {
                v25 = 0;
                v26 = 42;
                do {
                    v25 = v25 + 1;
                    v27 = v23->f0x50_64 + v26;
                    *(uint64_u *)(v27 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v27 = 0;
                    *(uint16_u *)(v27 - 2) = 0xffff;
                    v26 = v26 + 64;
                } while (v25 < v23->f0x6c_16);
            }
        }
        v28 = (struct s_1404771d0_32 *)a1->f0x250_64;
        sub_144e71130(v28->f0x90_32);
        v28->f0x96_16 = 0;
        v28->f0x98_32 = 0;
        v29 = (struct s_1404771d0_35 *)v28->f0x78_64;
        if (v29 != NULL) {
            memset(v29, 0, (uint32_t)v28->f0x94_16 << 6);
            if (v28->f0x94_16 != 0) {
                v30 = 0;
                v31 = 42;
                do {
                    v30 = v30 + 1;
                    v32 = v28->f0x78_64 + v31;
                    *(uint64_u *)(v32 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v32 = 0;
                    *(uint16_u *)(v32 - 2) = 0xffff;
                    v31 = v31 + 64;
                } while (v30 < v28->f0x94_16);
            }
        }
        v33 = (struct s_1404771d0_32 *)a1->f0x250_64;
        sub_144e71130(v33->f0xb8_32);
        v33->f0xbe_16 = 0;
        v33->f0xc0_32 = 0;
        v34 = (struct s_1404771d0_36 *)v33->f0xa0_64;
        if (v34 == NULL) {
            return;
        }
        memset(v34, 0, (uint32_t)v33->f0xbc_16 << 6);
        if (v33->f0xbc_16 == 0) {
            return;
        }
        v35 = 0;
        v36 = 42;
        do {
            v35 = v35 + 1;
            v37 = v33->f0xa0_64 + v36;
            *(uint64_u *)(v37 - 10) = 0xffffffff00000000;
            *(uint8_t *)v37 = 0;
            *(uint16_u *)(v37 - 2) = 0xffff;
            v36 = v36 + 64;
        } while (v35 < v33->f0xbc_16);
        return;
    }
    v38 = (struct s_1404771d0_32 *)a1->f0x250_64;
    v40 = v38->f0x70_32;
    v39 = v38->f0x48_32;
    v41 = v38->f0x98_32;
    v42 = v38->f0xc0_32;
    if (((v42 == 3) | (v41 == 3) | ((v40 == 3) | (v39 == 3))) != 0) {
        return;
    }
    v43 = ((char *)((void *)a2)) + 64;
    v44 = *(uint128_t *)v43;
    v45 = ((char *)((void *)a1)) + 688;
    v46 = *(uint128_t *)v45;
    v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    v48 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
    v49 = v_fmuladd32x4(v48, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v47, 0x3f800000));
    v50 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v51 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rsqrtps(v53);
    v55 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    v59 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v57), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v49), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v44));
    *(uint128_t *)&local_3118[48] = v59;
    v60 = v_fmuladd32x4(v_fneg32x4(v47), v_shuffle32x4(v59, v59, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 1, 2, 4, 7), v48));
    v61 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = rsqrtps(v63);
    v65 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = rsqrtps(v67);
    *(uint128_t *)&local_3118[32] = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v67), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v60), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v50));
    if (((v42 ^ 4) | ((v41 ^ 4) | ((v40 ^ 4) | (v39 ^ 4)))) == 0) {
        v69 = (a1->f0x368_32 >> 9) & 1;
        *(ptr_u *)&local_3158[48] = a3;
        if (__builtin_expect(!!(v69), 1)) {
            v70 = 3.4028235e38f;
        } else {
            v70 = as_f32((uint32_t)a4) * as_f32((uint32_t)a4);
        }
        v71 = *(float_u *)&local_30a8[8];
        v72 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        v73 = ((char *)((void *)a1)) + 720;
        *(ptr_u *)&local_3118[16] = v45;
        *(uint128_t *)local_2b18 = v_shuffle32x4((uint128_t)as_u32(v70), (uint128_t)as_u32(v70), 0, 0, 0, 0);
        *(float_u *)&local_2b18[16] = v70;
        *(uint32_u *)&local_3118[80] = 0x3e99999a;
        v74 = 0;
        v75 = 40;
        v76 = 0;
        for (;;) {
            v77 = v74 + 1;
            v78 = ((struct s_1404771d0_37 *)(*(ptr_u *)(a1->f0x250_64 + v75)));
            v79 = v78->f0x20_32;
            v80 = v72->f0x28_64 + ((uint32_t)(uint16_t)v79 << 4);
            if (*(uint16_u *)(v80 + 8) == (uint16_t)(v79 >> 16)) {
                if (__builtin_expect(!!(*(uint64_u *)v80 != 0), 1)) {
                    a1->f0x584_8 = a1->f0x584_8 | 1;
                    if (v77 > 2) {
                        if (v74 != 3) {
                            v81 = v71 - v78->f0x8_f32;
                            v82 = (float)(int32_t)a1->f0x350_32;
                            if (__builtin_expect(!!(v82 > v81), 0)) {
                                if ((a1->f0x369_8 & 0x10) == 0) {
                                    a1->f0x2f4_32 = 0x3e99999a;
                                } else {
                                    v83 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                                    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                                    v87 = rsqrtps(v86);
                                    v88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v83);
                                    v89 = *(float_u *)&g_149feff14;
                                    v90 = v_shuffle64x2(v88, v88, 1, 2);
                                    if (-1e-6f >= v89) {
                                        v91 = (v89 - as_f32((uint32_t)v90)) / v89;
                                        v92 = ~(uint128_t)(uint32_t)-(int32_t)(v91 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v91) * 1.5f), 0, 32);
                                    } else {
                                        v92 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v90)) & 0x3fc00000;
                                    }
                                    if (((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v89), v90) & (uint32_t)v_fcmp_olt32x4(insert128(a4, as_u32(v82 - v81), 0, 32), v92)) & 1) != 0) {
                                        v93 = *(uint32_u *)&g_149feff04;
                                        *(uint32_u *)&local_3118[80] = v93;
                                    } else {
                                        v93 = 0x3e99999a;
                                    }
                                    a1->f0x2f4_32 = v93;
                                }
                            }
                        } else {
                            a1->f0x2f4_32 = 0x3e99999a;
                        }
                    } else {
                        a1->f0x2f0_32 = 0x3e99999a;
                    }
                    v94 = *(uint128_t *)v78;
                    v95 = v_fsub32x4(v94, v2);
                    v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                    *(uint32_u *)(local_3158 + (v74 << 2) + 1604) = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    v76 = v76 - (uint32_t)(v_fcmp_olt32x4(v94, v2) >> 64);
                }
            }
            if (v74 != 2) goto continue_b56;
            *(uint32_u *)local_3028 = 0xccbebc20;
            local_3088 = *(uint128_t *)v73;
            if ((uint8_t)sub_1407b96d0(&local_3088, local_3028, 6.0f, 0, 1) != 0) {
                v98 = *(float_u *)local_3028;
                if (v98 > a1->f0x2d8_f32) {
                    v99 = v71 - v98;
                    v100 = v99 * v99;
                    if (*(float_u *)&local_2b18[12] > v100) {
                        if ((float)(int32_t)a1->f0x350_32 > v99) {
                            a1->f0x2f4_32 = 0x3e99999a;
                            *(float_u *)&local_2b18[12] = v100;
                            v76 = v76 + 1;
                        }
                    }
                }
            }
            v72 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        continue_b56:
            if (v74 != 3) {
                v74 = v77;
                v75 = v75 + 40;
            } else {
                break;
            }
        }
        v101 = (struct s_1404771d0_32 *)a1->f0x250_64;
        v102 = (struct s_1404771d0_38 *)v101->f0x0_64;
        v103 = v102->f0x20_32;
        v104 = (void *)v72->f0x28_64;
        v105 = ((char *)(v104)) + ((uint32_t)(uint16_t)v103 << 4);
        if (*(uint16_u *)(((char *)(v105)) + 8) == (uint16_t)(v103 >> 16)) {
            if (*(uint64_u *)v105 != 0) {
                v106 = v_fsub32x4(*(uint128_t *)v102, v2);
                v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v110 = v_shuffle64x2(v106, v106, 1, 2);
                if (__builtin_expect(!!(v76 == 1), 0)) {
                    v111 = *(uint32_u *)(v101->f0x78_64 + 32);
                    v112 = ((char *)(v104)) + ((uint32_t)(uint16_t)v111 << 4);
                    if (__builtin_expect(!!(*(uint16_u *)(((char *)(v112)) + 8) == (uint16_t)(v111 >> 16) && *(uint64_u *)v112 != 0), 1)) {
                        if (4.0f >= as_f32((uint32_t)v110)) {
                            v113 = a6;
                            v114 = v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), u128(0x3f400000, 0x0));
                            v115 = *(ptr_u *)&local_3158[48];
                            v116 = *(ptr_u *)&local_3118[16];
                            *(uint128_t *)(((char *)((void *)a1)) + 704) = v114;
                            goto L_b75;
                        }
                    }
                } else if (v76 == 0) {
                    v116 = *(ptr_u *)&local_3118[16];
                    v117 = *(uint32_u *)(v101->f0x28_64 + 32);
                    v118 = ((char *)(v104)) + ((uint32_t)(uint16_t)v117 << 4);
                    v119 = *(uint16_u *)(((char *)(v118)) + 8) != (uint16_t)(v117 >> 16);
                    if (v119 || *(uint64_u *)v118 == 0) {
                        v120 = *(uint32_u *)(v101->f0x50_64 + 32);
                        v121 = ((char *)(v104)) + ((uint32_t)(uint16_t)v120 << 4);
                        if (*(uint16_u *)(((char *)(v121)) + 8) != (uint16_t)(v120 >> 16)) {
                            v122 = v120;
                            v115 = *(ptr_u *)&local_3158[48];
                        } else {
                            v115 = *(ptr_u *)&local_3158[48];
                            if (*(uint64_u *)v121 != 0) {
                                v123 = v_shuffle32x4(*(uint128_u *)v43 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 6, 3);
                                goto L_b216;
                            }
                            v122 = v120;
                        }
                    } else {
                        v115 = *(ptr_u *)&local_3158[48];
                        v124 = *(uint32_u *)(v101->f0x50_64 + 32);
                        v125 = ((char *)(v104)) + ((uint32_t)(uint16_t)v124 << 4);
                        if (*(uint16_u *)(((char *)(v125)) + 8) != (uint16_t)(v124 >> 16) || *(uint64_u *)v125 == 0) {
                            v123 = v_shuffle32x4(0, *(uint128_u *)v43, 4, 5, 2, 7);
                            goto L_b216;
                        }
                        v122 = v124;
                    }
                    v126 = rsqrtps(v109);
                    v127 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v106), 0, 0, 1, 6, 3);
                    v123 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v127, v127, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v127, v127, 1, 2, 4, 7), 0x3f800000));
                    if (__builtin_expect(!!(v119 || *(uint64_u *)v118 == 0), 1)) {
                        v128 = ((char *)(v104)) + ((uint32_t)(uint16_t)v122 << 4);
                        if (*(uint16_u *)(((char *)(v128)) + 8) == (uint16_t)(v122 >> 16)) {
                            if (*(uint64_u *)v128 != 0) goto L_b204;
                        }
                        v129 = *(uint128_t *)v116;
                        v130 = v_shuffle32x4(v_fmul32x4(v129, v123), 0, 0, 1, 2, 7);
                        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                        v132 = v123 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v133 = v_shuffle32x4(v_fmul32x4(v129, v132), 0, 0, 1, 2, 7);
                        v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v123 = v132;
                            goto L_b216;
                        }
                        goto L_b216;
                    }
                L_b204:
                    v135 = v_shuffle32x4(v_fmul32x4(v123, v127), 0, 0, 1, 2, 7);
                    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                    v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                    v138 = v123 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v139 = v_shuffle32x4(v_fmul32x4(v127, v138), 0, 0, 1, 2, 7);
                    v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                    v141 = f32_unordered(as_f32((uint32_t)v137), 0.0f);
                    v142 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                    if (!f32_lessgreater(as_f32((uint32_t)v137), 0.0f) && !v141) {
                        v143 = f32_unordered(as_f32((uint32_t)v142), 0.0f);
                        if (!f32_lessgreater(as_f32((uint32_t)v142), 0.0f) && !v143) {
                            v144 = ((char *)(v104)) + ((uint32_t)(uint16_t)v122 << 4);
                            if (*(uint16_u *)(((char *)(v144)) + 8) != (uint16_t)(v122 >> 16)) goto L_b216;
                            if (*(uint64_u *)v144 != 0) {
                                v123 = v138;
                                goto L_b216;
                            }
                            goto L_b216;
                        }
                    }
                    if ((v_fcmp_uge32x4(v142, v137) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v123 = v138;
                    }
                L_b216:
                    v145 = (uint128_t)as_u32(as_f32(a6) * 0.75f);
                    v146 = v_fmul32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v123);
                    *(uint128_t *)(((char *)((void *)a1)) + 704) = v146;
                    if (!((float)(int32_t)a1->f0x350_32 > f32_max_x86(as_f32((uint32_t)v110 ^ 0x80000000), as_f32((uint32_t)v110)))) goto L_b75;
                    v147 = a6;
                    v148 = v_fmuladd32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), u128(0x3f400000, 0x0), v146);
                    *(uint128_t *)(((char *)((void *)a1)) + 704) = v148;
                    goto L_b75;
                }
                v149 = rsqrtps(v109);
                v116 = *(ptr_u *)&local_3118[16];
                v150 = *(uint32_u *)(v101->f0x28_64 + 32);
                v151 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v149, v149), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149), v106), 0, 0, 1, 6, 3);
                v152 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v151, v151, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v151, v151, 1, 2, 4, 7), 0x3f800000));
                v153 = ((char *)(v104)) + ((uint32_t)(uint16_t)v150 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v153)) + 8) != (uint16_t)(v150 >> 16) || *(uint64_u *)v153 == 0), 0)) {
                    v154 = *(uint32_u *)(v101->f0x50_64 + 32);
                    v155 = ((char *)(v104)) + ((uint32_t)(uint16_t)v154 << 4);
                    if (*(uint16_u *)(((char *)(v155)) + 8) != (uint16_t)(v154 >> 16) || *(uint64_u *)v155 == 0) {
                        v156 = *(uint128_t *)v45;
                        v115 = *(ptr_u *)&local_3158[48];
                        v157 = v_shuffle32x4(v_fmul32x4(v156, v152), 0, 0, 1, 2, 7);
                        v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                        v159 = v152 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v160 = v_shuffle32x4(v_fmul32x4(v156, v159), 0, 0, 1, 2, 7);
                        v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b118;
                        v152 = v159;
                        goto L_b118;
                    }
                }
                v162 = v_shuffle32x4(v_fmul32x4(v152, v151), 0, 0, 1, 2, 7);
                v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                v165 = v152 ^ u128(0x8000000080000000, 0x8000000080000000);
                v166 = v_shuffle32x4(v_fmul32x4(v151, v165), 0, 0, 1, 2, 7);
                v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                v168 = f32_unordered(as_f32((uint32_t)v164), 0.0f);
                v169 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                if (!f32_lessgreater(as_f32((uint32_t)v164), 0.0f) && !v168) {
                    v170 = f32_unordered(as_f32((uint32_t)v169), 0.0f);
                    if (!f32_lessgreater(as_f32((uint32_t)v169), 0.0f) && !v170) {
                        v115 = *(ptr_u *)&local_3158[48];
                        v171 = *(uint32_u *)(v101->f0x50_64 + 32);
                        v172 = ((char *)(v104)) + ((uint32_t)(uint16_t)v171 << 4);
                        if (*(uint16_u *)(((char *)(v172)) + 8) != (uint16_t)(v171 >> 16)) goto L_b118;
                        if (*(uint64_u *)v172 != 0) goto L_b124;
                        goto L_b118;
                    }
                }
                v115 = *(ptr_u *)&local_3158[48];
                if ((v_fcmp_uge32x4(v169, v164) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v165 = v152;
                }
            L_b124:
                v173 = (uint128_t)as_u32(as_f32(a6) * 0.75f);
                v174 = v_fmul32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v165);
                *(uint128_t *)(((char *)((void *)a1)) + 704) = v174;
                goto L_b75;
            L_b118:
                v175 = (uint128_t)as_u32(as_f32(a6) * 0.75f);
                v176 = v_fmul32x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0), v152);
                *(uint128_t *)(((char *)((void *)a1)) + 704) = v176;
                goto L_b75;
            }
        }
        if (v76 == 1) {
            v177 = (struct s_1404771d0_35 *)v101->f0x78_64;
            v178 = v177->f0x20_32;
            v179 = ((char *)(v104)) + ((uint32_t)(uint16_t)v178 << 4);
            if (*(uint16_u *)(((char *)(v179)) + 8) == (uint16_t)(v178 >> 16) && *(uint64_u *)v179 != 0) {
                v116 = *(ptr_u *)&local_3118[16];
                v115 = *(ptr_u *)&local_3158[48];
                v180 = v177->f0x8_f32 - as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
                if (!(4.0f >= v180) || !(v180 > -7.0f)) goto L_b75;
                v181 = a6;
                v182 = v_fmuladd32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), u128(0x3f400000, 0x0), *(uint128_u *)(((char *)((void *)a1)) + 704));
                *(uint128_t *)(((char *)((void *)a1)) + 704) = v182;
                goto L_b75;
            }
        }
        v183 = 0;
        v115 = *(ptr_u *)&local_3158[48];
        v116 = *(ptr_u *)&local_3118[16];
        *(uint128_t *)(((char *)((void *)a1)) + 704) = v183;
    L_b75:
        v184 = a1->f0x2f0_f32;
        v185 = a1->f0x2f4_f32;
        v186 = !(0.0f >= v184);
        if (v186 || !(0.0f >= v185)) {
            v187 = v6 * 1.3962634f;
            if (!v186) {
                sub_144f7ac60(&local_3038);
                v188 = *(uint128_t *)v116;
                v189 = v_shuffle32x4(v_fmul32x4(v188, local_3038), 0, 0, 1, 2, 7);
                v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                if (__builtin_expect(!!(0.707f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7)) & 0x7fffffff)), 0)) {
                    v191 = *(uint128_t *)v115;
                    v192 = *(uint128_t *)&local_3118[32];
                    v193 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
                    v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                    v195 = v_shuffle32x4(v_fmul32x4(v192, v191), 0, 0, 1, 2, 7);
                    v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                    v197 = v_fmuladd32x4(v_fneg32x4(v192), v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7)), v191);
                    v198 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
                    v199 = v_shuffle32x4(v_fmul32x4(v197, v188), 0, 0, 1, 2, 7);
                    v200 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                    v201 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                    v202 = v_shuffle32x4(v_fmul32x4(v197, *(uint128_u *)&local_3118[48]), 0, 0, 1, 2, 7);
                    v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                    v204 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7)));
                    v205 = rsqrtps(v204);
                    v206 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v205, v205), v204), u128(0x3f0000003f000000, 0x3f0000003f000000)), v205, v205), v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v207 = v206 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v208 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v207);
                    v209 = rsqrtps(v208);
                    v210 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v208) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v209, v209), v208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v209, v209), v208);
                    v211 = v_fmul32x4(v206, v206);
                    v212 = v_fmuladd32x4(v_fmul32x4(v211, v211), v_fmuladd32x4(v207, v_fmuladd32x4(v207, v_fmuladd32x4(v207, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v207, v_fmuladd32x4(v207, v_fmuladd32x4(v207, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v213 = v_select32x4(v206, v_fmuladd32x4(v_fneg32x4(v212), v210, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v212, v210));
                    v214 = insert128(v213, as_u32(f32_min_x86(as_f32((uint32_t)v213), v187)), 0, 32);
                    v215 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7)))), v214 ^ u128(0x8000000080000000, 0x8000000080000000), v214));
                    a1->f0x300_f32 = v215;
                    goto L_b92;
                }
            }
            v216 = f32_unordered(v184, 0.3f);
            if (f32_lessgreater(v184, 0.3f) || v216) {
                v217 = u128(0x3f80000000000000, 0x0);
                goto L_b93;
            }
            v218 = (-5.0f > *(float_u *)&local_30b8[8]) & (a1->f0x369_8 >> 4);
            if (v218 != 0) {
                v219 = 100.0f;
            } else {
                v219 = 4.0f;
            }
            v220 = *(float_u *)&local_2b18[4];
            v221 = *(float_u *)&local_2b18[8];
            if (!(as_f32(as_u32(v221 - v220) & 0x7fffffff) >= v219)) {
                v215 = as_f32((uint32_t)*(uint128_t *)&a1->f0x300_32);
                v192 = *(uint128_t *)&local_3118[32];
            } else {
                if (v218 == 0) {
                    v222 = (uint128_t)as_u32(v187);
                } else {
                    v222 = (uint128_t)as_u32(v6 * 0.6981317f);
                }
                a1->f0x300_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v220 < v221), v222 ^ u128(0x8000000080000000, 0x8000000080000000), v222);
                v215 = as_f32((uint32_t)*(uint128_t *)&a1->f0x300_32);
                v192 = *(uint128_t *)&local_3118[32];
            }
        L_b92:
            v223 = (uint128_t)as_u32(v215 * 0.5f);
            v224 = (uint128_t)as_u32(v215 * 0.31830987f);
            v225 = v_shuffle32x4(v224, v224, 0, 0, 0, 0);
            v226 = (v225 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v227 = v_ftosi_rtz32x4(v_fadd32x4(v225, v226));
            v228 = v_sitof32x4(v227);
            v229 = v_fmuladd32x4(v228, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v228, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v223, v223, 0, 0, 0, 0)));
            v230 = v_fmul32x4(v229, v229);
            v231 = v_fmuladd32x4(v_fmul32x4(v230, v229), v_fmuladd32x4(v230, v_fmuladd32x4(v230, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v229);
            v232 = v227 & u128(0x100000001, 0x100000001);
            v233 = v_fmuladd32x4(v230, v_fmuladd32x4(v230, v_fmuladd32x4(v230, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v234 = v_select32x4(v_eq32x4(v232, 0), v231, v233);
            v235 = v_select32x4(v_sub32x4(0, v232), v231, v233);
            v217 = v_shuffle32x4(v_fmul32x4(v192, v_select32x4(v_eq32x4(v227 & u128(0x200000002, 0x200000002), 0), v234, v234 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v227, v_eq32x4(v226, v226)) & u128(0x200000002, 0x200000002), 0), v235, v235 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        L_b93:
            v236 = *(float_u *)&local_3118[80];
            v237 = v6 * 0.87266463f;
            if (!(v236 > v185)) {
                v238 = f32_unordered(v185, v236);
                if (f32_lessgreater(v185, v236) || v238) {
                    v239 = u128(0x3f80000000000000, 0x0);
                    goto L_b130;
                }
                v240 = *(float_u *)&local_2b18[12];
                v241 = *(float_u *)&local_2b18[16];
                if (!(as_f32(as_u32(v241 - v240) & 0x7fffffff) >= 4.0f)) {
                    v242 = as_f32((uint32_t)*(uint128_u *)&a1->f0x304_32);
                    v243 = *(uint128_t *)&local_3118[48];
                } else if (v71 >= *(float_u *)(v101->f0xa0_64 + 8)) {
                    v244 = *(uint32_u *)(v101->f0x78_64 + 32);
                    v245 = v72->f0x28_64 + ((uint32_t)(uint16_t)v244 << 4);
                    if (*(uint16_u *)(v245 + 8) != (uint16_t)(v244 >> 16)) {
                        v242 = as_f32((uint32_t)*(uint128_u *)&a1->f0x304_32);
                        v243 = *(uint128_t *)&local_3118[48];
                    } else if (*(uint64_u *)v245 == 0) {
                        v242 = as_f32((uint32_t)*(uint128_u *)&a1->f0x304_32);
                        v243 = *(uint128_t *)&local_3118[48];
                    } else {
                        a1->f0x304_f32 = v237;
                        v242 = as_f32((uint32_t)*(uint128_u *)&a1->f0x304_32);
                        v243 = *(uint128_t *)&local_3118[48];
                    }
                } else {
                    v246 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v241 < v240), (uint128_t)as_u32(v237) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v237)));
                    a1->f0x304_f32 = v246;
                    v242 = as_f32((uint32_t)*(uint128_u *)&a1->f0x304_32);
                    v243 = *(uint128_t *)&local_3118[48];
                }
            } else {
                v247 = *(uint128_t *)v115;
                v243 = *(uint128_t *)&local_3118[48];
                v248 = *(uint128_t *)v45;
                v249 = v_shuffle32x4(v_fmul32x4(v243, v247), 0, 0, 1, 2, 7);
                v250 = v_shuffle32x4(v_fmul32x4(v248, v248), 0, 0, 1, 2, 7);
                v251 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                v252 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                v253 = v_fmuladd32x4(v_fneg32x4(v243), v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7)), v247);
                v254 = v_shuffle32x4(v_fmul32x4(v253, v253), 0, 0, 1, 2, 7);
                v255 = v_shuffle32x4(v_fmul32x4(v253, v248), 0, 0, 1, 2, 7);
                v256 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                v257 = v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7));
                v258 = v_shuffle32x4(v_fmul32x4(v247, *(uint128_u *)&local_3118[32]), 0, 0, 1, 2, 7);
                v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
                v260 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7)));
                v261 = rsqrtps(v260);
                v262 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v261, v261), v260), u128(0x3f0000003f000000, 0x3f0000003f000000)), v261, v261), v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v263 = v262 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v264 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v263);
                v265 = rsqrtps(v264);
                v266 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v265, v265), v264), u128(0x3f0000003f000000, 0x3f0000003f000000)), v265, v265), v264) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v264);
                v267 = v_fmul32x4(v262, v262);
                v268 = v_fmuladd32x4(v_fmul32x4(v267, v267), v_fmuladd32x4(v263, v_fmuladd32x4(v263, v_fmuladd32x4(v263, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v263, v_fmuladd32x4(v263, v_fmuladd32x4(v263, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v269 = v_select32x4(v262, v_fmuladd32x4(v_fneg32x4(v268), v266, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v268, v266));
                v270 = insert128(v269, as_u32(f32_min_x86(as_f32((uint32_t)v269), v237)), 0, 32);
                v242 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7)))), v270, v270 ^ u128(0x8000000080000000, 0x8000000080000000)));
                a1->f0x304_f32 = v242;
            }
            v271 = (uint128_t)as_u32(v242 * 0.5f);
            v272 = (uint128_t)as_u32(v242 * 0.31830987f);
            v273 = v_shuffle32x4(v272, v272, 0, 0, 0, 0);
            v274 = (v273 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v275 = v_ftosi_rtz32x4(v_fadd32x4(v273, v274));
            v276 = v_sitof32x4(v275);
            v277 = v_fmuladd32x4(v276, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v276, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v271, v271, 0, 0, 0, 0)));
            v278 = v_fmul32x4(v277, v277);
            v279 = v_fmuladd32x4(v_fmul32x4(v278, v277), v_fmuladd32x4(v278, v_fmuladd32x4(v278, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v277);
            v280 = v275 & u128(0x100000001, 0x100000001);
            v281 = v_fmuladd32x4(v278, v_fmuladd32x4(v278, v_fmuladd32x4(v278, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v282 = v_select32x4(v_eq32x4(v280, 0), v279, v281);
            v283 = v_select32x4(v_sub32x4(0, v280), v279, v281);
            v239 = v_shuffle32x4(v_fmul32x4(v243, v_select32x4(v_eq32x4(v275 & u128(0x200000002, 0x200000002), 0), v282, v282 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v275, v_eq32x4(v274, v274)) & u128(0x200000002, 0x200000002), 0), v283, v283 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        L_b130:
            v284 = (uint32_t)v239;
            v285 = v217 ^ u128(0x8000000080000000, 0x8000000080000000);
            v286 = v_shuffle32x4(v285, v217, 0, 5, 2, 7);
            v287 = v_shuffle32x4(v285, v217, 4, 1, 2, 7);
            v288 = v_fmuladd32x4(v_shuffle32x4(v239, v239, 2, 2, 6, 6), v_shuffle32x4(v287, v287, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v239, v239, 1, 1, 5, 5), v_shuffle64x2(v217, v285, 1, 2), v_fmuladd32x4(v_shuffle32x4(v284, v284, 0, 0, 0, 0), v_shuffle32x4(v286, v286, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v239, v239, 3, 3, 7, 7), v217))));
            v289 = *(uint128_t *)v116;
            v290 = v_shuffle32x4(v288, v288, 1, 2, 4, 7);
            v291 = v_fneg32x4(v_shuffle32x4(v288, v288, 2, 0, 5, 7));
            v292 = v_fmuladd32x4(v291, v_shuffle32x4(v289, v289, 1, 2, 4, 7), v_fmul32x4(v290, v_shuffle32x4(v289, v289, 2, 0, 5, 7)));
            v293 = v_fadd32x4(v292, v292);
            v294 = v_fadd32x4(v_fmuladd32x4(v293, v_shuffle32x4(v288, v288, 3, 3, 7, 7), v289), v_fmuladd32x4(v291, v_shuffle32x4(v293, v293, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v293, v293, 2, 0, 5, 7), v290)));
            v295 = v_shuffle32x4(v_fmul32x4(v294, v294), 0, 0, 1, 2, 7);
            v296 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
            v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
            v298 = rsqrtps(v297);
            v299 = v_fcmp_olt32x4(0, v297) & v_fmul32x4(v294, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v298, v298), v297), u128(0x3f0000003f000000, 0x3f0000003f000000)), v298, v298));
        } else {
            v299 = *(uint128_t *)v115;
        }
        *(uint128_t *)v116 = v299;
        sub_14047ab00(a1);
        v46 = *(uint128_t *)v45;
    }
    v300 = *(float_u *)&g_149fefee0;
    if ((*(uint8_t *)(((char *)(sub_144da0df0(a2->f0x9c_32))) + 40) & 0x10) != 0) {
        v300 = v300 + *(float_u *)&g_14a4a77a0;
    }
    v301 = *(uint128_t *)local_30b8;
    v302 = *(float_u *)&local_3078[12];
    v303 = v_shuffle32x4(v_fmul32x4(v301, v301), 0, 0, 1, 2, 7);
    v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
    v305 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
    v306 = rsqrtps(v305);
    v307 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v305, v_fmul32x4(v306, v306)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v306, v306);
    v308 = v300 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v305)) & as_u32(as_f32((uint32_t)v307) * as_f32((uint32_t)v305)));
    if (!((a1->f0x368_32 >> 9) & 1)) {
        v308 = f32_min_x86(v308, as_f32((uint32_t)a4));
    }
    v309 = v302 * 0.5f;
    v311 = *(uint32_u *)&local_30a8[8];
    v310 = *(uint128_t *)local_30a8;
    *(uint32_u *)&local_2678[368] = 0;
    *(uint128_u *)&local_2678[376] = 0;
    *(ptr_u *)&local_2678[392] = local_24e8;
    *(uint32_u *)&local_2678[384] = 6;
    *(uint64_u *)&local_24e8[48] = 128;
    *(uint32_u *)&local_24e8[568] = 0;
    v312 = v309 + *(float_u *)&g_149feff08;
    *(uint128_t *)&local_3118[16] = v310;
    *(uint32_u *)&local_3118[76] = v311;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_3028)));
    if (*(uint8_t *)(*(uint64_u *)local_3028 + 30) != 3) {
        memcpy(local_2b18, local_3028, 1296);
    } else {
        v313 = *(uint32_u *)&local_3028[36];
        *(v256_u *)local_2b18 = *(v256_u *)local_3028;
        *(uint64_u *)&local_2b18[32] = 256;
        if (v313 != 0) {
            v314 = (uint64_t)v313 << 2;
            if (v313 >= 257) {
                *(uint32_u *)&local_2b18[32] = v313;
            }
            memcpy(local_2af0, local_3000, v314);
            *(uint32_u *)&local_2b18[36] = v313;
        }
        v315 = *(v256_u *)&local_3000[1056];
        v316 = *(v256_u *)&local_3000[1088];
        v317 = *(v256_u *)&local_3000[1024];
        v318 = *(v256_u *)&local_3000[1144];
        *(v256_u *)&local_2af0[1101] = *(v256_u *)&local_3000[1101];
        *(v256_u *)&local_2af0[1088] = v316;
        *(v256_u *)&local_2af0[1056] = v315;
        v319 = *(v256_u *)&local_3000[1176];
        v320 = *(v256_u *)&local_3000[1208];
        v321 = *(v256_u *)&local_3000[1224];
        *(v256_u *)&local_2af0[1024] = v317;
        *(v256_u *)local_2678 = v318;
        *(v256_u *)&local_2678[64] = v320;
        *(v256_u *)&local_2678[32] = v319;
        *(v256_u *)&local_2678[80] = v321;
    }
    *(ptr_u *)local_2b18 = local_2678;
    *(uint32_u *)&local_1e08[368] = 0;
    *(uint128_u *)&local_1e08[376] = 0;
    *(ptr_u *)&local_1e08[392] = local_1c78;
    *(uint32_u *)&local_1e08[384] = 6;
    *(uint64_u *)&local_1c78[48] = 128;
    *(uint32_u *)&local_1c78[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_3028)));
    if (*(uint8_t *)(*(uint64_u *)local_3028 + 30) != 3) {
        memcpy(local_22a8, local_3028, 1296);
    } else {
        *(v256_u *)local_22a8 = *(v256_u *)local_3028;
        v322 = *(uint32_u *)&local_3028[36];
        *(uint64_u *)&local_22a8[32] = 256;
        if (v322 != 0) {
            v323 = (uint64_t)v322 << 2;
            if (v322 >= 257) {
                *(uint32_u *)&local_22a8[32] = v322;
            }
            memcpy(local_2280, local_3000, v323);
            *(uint32_u *)&local_22a8[36] = v322;
        }
        v324 = *(v256_u *)&local_3000[1056];
        v325 = *(v256_u *)&local_3000[1088];
        v326 = *(v256_u *)&local_3000[1024];
        v327 = *(v256_u *)&local_3000[1144];
        *(v256_u *)&local_2280[1101] = *(v256_u *)&local_3000[1101];
        *(v256_u *)&local_2280[1088] = v325;
        *(v256_u *)&local_2280[1056] = v324;
        v328 = *(v256_u *)&local_3000[1176];
        v329 = *(v256_u *)&local_3000[1208];
        v330 = *(v256_u *)&local_3000[1224];
        *(v256_u *)&local_2280[1024] = v326;
        *(v256_u *)local_1e08 = v327;
        *(v256_u *)&local_1e08[64] = v329;
        *(v256_u *)&local_1e08[32] = v328;
        *(v256_u *)&local_1e08[80] = v330;
    }
    v331 = v308 + 10.0f;
    *(ptr_u *)local_22a8 = local_1e08;
    *(uint32_u *)&local_1598[368] = 0;
    *(uint128_u *)&local_1598[376] = 0;
    *(ptr_u *)&local_1598[392] = local_1408;
    *(uint32_u *)&local_1598[384] = 6;
    *(uint64_u *)&local_1408[48] = 128;
    *(uint32_u *)&local_1408[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_3028)));
    if (*(uint8_t *)(*(uint64_u *)local_3028 + 30) != 3) {
        memcpy(local_1a38, local_3028, 1296);
    } else {
        *(v256_u *)local_1a38 = *(v256_u *)local_3028;
        v332 = *(uint32_u *)&local_3028[36];
        *(uint64_u *)&local_1a38[32] = 256;
        if (v332 != 0) {
            v333 = (uint64_t)v332 << 2;
            if (v332 >= 257) {
                *(uint32_u *)&local_1a38[32] = v332;
            }
            memcpy(local_1a10, local_3000, v333);
            *(uint32_u *)&local_1a38[36] = v332;
        }
        v334 = *(v256_u *)&local_3000[1056];
        v335 = *(v256_u *)&local_3000[1088];
        v336 = *(v256_u *)&local_3000[1024];
        v337 = *(v256_u *)&local_3000[1144];
        *(v256_u *)&local_1a10[1101] = *(v256_u *)&local_3000[1101];
        *(v256_u *)&local_1a10[1088] = v335;
        *(v256_u *)&local_1a10[1056] = v334;
        v338 = *(v256_u *)&local_3000[1176];
        v339 = *(v256_u *)&local_3000[1208];
        v340 = *(v256_u *)&local_3000[1224];
        *(v256_u *)&local_1a10[1024] = v336;
        *(v256_u *)local_1598 = v337;
        *(v256_u *)&local_1598[64] = v339;
        *(v256_u *)&local_1598[32] = v338;
        *(v256_u *)&local_1598[80] = v340;
    }
    v341 = v302 * 1.5f;
    *(uint128_t *)&local_3158[48] = v_fcmp_olt32x4(0, v305) & v_fmul32x4(v307, v301);
    *(ptr_u *)local_1a38 = local_1598;
    *(uint32_u *)&local_d28[368] = 0;
    *(uint128_u *)&local_d28[376] = 0;
    *(ptr_u *)&local_d28[392] = local_b98;
    *(uint32_u *)&local_d28[384] = 6;
    *(uint64_u *)&local_b98[48] = 128;
    *(uint32_u *)&local_b98[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_3028)));
    if (*(uint8_t *)(*(uint64_u *)local_3028 + 30) != 3) {
        memcpy(local_11c8, local_3028, 1296);
        v342 = *(uint128_t *)&local_3118[32];
    } else {
        v342 = *(uint128_t *)&local_3118[32];
        *(v256_u *)local_11c8 = *(v256_u *)local_3028;
        v343 = *(uint32_u *)&local_3028[36];
        *(uint64_u *)&local_11c8[32] = 256;
        if (v343 != 0) {
            v344 = (uint64_t)v343 << 2;
            if (v343 >= 257) {
                *(uint32_u *)&local_11c8[32] = v343;
            }
            memcpy(local_11a0, local_3000, v344);
            *(uint32_u *)&local_11c8[36] = v343;
        }
        v345 = *(v256_u *)&local_3000[1056];
        v346 = *(v256_u *)&local_3000[1088];
        v347 = *(v256_u *)&local_3000[1024];
        v348 = *(v256_u *)&local_3000[1144];
        *(v256_u *)&local_11a0[1101] = *(v256_u *)&local_3000[1101];
        *(v256_u *)&local_11a0[1088] = v346;
        *(v256_u *)&local_11a0[1056] = v345;
        v349 = *(v256_u *)&local_3000[1176];
        v350 = *(v256_u *)&local_3000[1208];
        v351 = *(v256_u *)&local_3000[1224];
        *(v256_u *)&local_11a0[1024] = v347;
        *(v256_u *)local_d28 = v348;
        *(v256_u *)&local_d28[64] = v350;
        *(v256_u *)&local_d28[32] = v349;
        *(v256_u *)&local_d28[80] = v351;
    }
    v352 = f32_min_x86(v341, as_f32((uint32_t)a4));
    v353 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v331), (uint128_t)as_u32(v331), 0, 0, 0, 0), *(uint128_u *)&local_3158[48]);
    *(ptr_u *)local_11c8 = local_d28;
    *(uint32_u *)&local_4b8[368] = 0;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_3028)));
    if (*(uint8_t *)(*(uint64_u *)local_3028 + 30) != 3) {
        memcpy(local_958, local_3028, 1296);
        v354 = *(uint128_t *)&local_3118[48];
    } else {
        v354 = *(uint128_t *)&local_3118[48];
        *(v256_u *)local_958 = *(v256_u *)local_3028;
        v355 = *(uint32_u *)&local_3028[36];
        *(uint64_u *)&local_958[32] = 256;
        if (v355 != 0) {
            v356 = (uint64_t)v355 << 2;
            if (v355 >= 257) {
                *(uint32_u *)&local_958[32] = v355;
            }
            memcpy(local_930, local_3000, v356);
            *(uint32_u *)&local_958[36] = v355;
        }
        v357 = *(v256_u *)&local_3000[1056];
        v358 = *(v256_u *)&local_3000[1088];
        v359 = *(v256_u *)&local_3000[1024];
        v360 = *(v256_u *)&local_3000[1144];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_3000[1101];
        *(v256_u *)&local_930[1088] = v358;
        *(v256_u *)&local_930[1056] = v357;
        v361 = *(v256_u *)&local_3000[1176];
        v362 = *(v256_u *)&local_3000[1208];
        v363 = *(v256_u *)&local_3000[1224];
        *(v256_u *)&local_930[1024] = v359;
        *(v256_u *)local_4b8 = v360;
        *(v256_u *)&local_4b8[64] = v362;
        *(v256_u *)&local_4b8[32] = v361;
        *(v256_u *)&local_4b8[80] = v363;
    }
    v364 = *(uint128_t *)local_30b8;
    v365 = *(uint128_t *)&local_3118[16];
    v366 = v302 * 0.3f;
    *(ptr_u *)local_958 = local_4b8;
    v367 = (uint128_t)as_u32(f32_max_x86(v352, v312));
    v368 = v_shuffle32x4(v367, v367, 0, 0, 0, 0);
    v369 = a1->f0x369_8 >> 4;
    v370 = v_shuffle32x4(v_fmul32x4(v364, v364), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_3118[48] = v_fadd32x4(v353, v365);
    v371 = v_fadd32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v308), (uint128_t)as_u32(v308), 0, 0, 0, 0), v46), v365);
    v372 = v_fadd32x4(v_shuffle32x4(v370, v370, 0, 2, 4, 6), v_shuffle32x4(v370, v370, 1, 3, 5, 7));
    v373 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v372, v372, 0, 2, 4, 6), v_shuffle32x4(v372, v372, 1, 3, 5, 7)));
    v374 = as_f32(rsqrtss(as_u32(v373)));
    v375 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v373) & as_u32(f32_fma(f32_fma(v374 * v374 * v373, -0.5f, 0.5f), v374, v374) * v373)), 0.25f, -0.25f);
    v376 = v_shuffle32x4((uint128_t)as_u32(v309), (uint128_t)as_u32(v309), 0, 0, 0, 0);
    v377 = v_fmul32x4(v342, v376);
    v378 = v_fmul32x4(v354, v376);
    v379 = v_fmul32x4(v342, v368);
    v380 = v_fmul32x4(v354, v368);
    v381 = *(float_u *)&local_3118[76];
    v382 = v_fadd32x4(v371, v380);
    v383 = v_fsub32x4(v371, v380);
    v384 = v_fsub32x4(v371, v379);
    v385 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v375 < 0.0f) & as_u32(f32_min_x86(1.0f, v375))), 2.0f - v366, v366));
    v386 = v_shuffle32x4(v385, v385, 0, 0, 0, 0);
    *(uint8_t *)&local_3118[32] = (0.0f > as_f32((uint32_t)v_shuffle64x2(v364, v364, 1, 2))) & v369;
    *(uint128_t *)&local_3118[80] = v_shuffle64x2(v382, v382, 1, 2);
    *(uint128_t *)&local_30a8[16] = v_shuffle64x2(v383, v383, 1, 2);
    v387 = 0;
    do {
        v388 = v387 * 40;
        v389 = a1->f0x250_64 + v388;
        sub_144e71130(*(uint32_u *)(v389 + 24));
        *(uint16_u *)(v389 + 30) = 0;
        *(uint32_u *)(v389 + 32) = 0;
        v390 = *(ptr_u *)v389;
        if (v390 == NULL) {
            v391 = __clobbered_rdx;
        } else {
            v392 = (void *)(v389 + 28);
            memset(v390, 0, (uint32_t)*(uint16_u *)v392 << 6);
            if (*(uint16_u *)v392 == 0) {
                v391 = __clobbered_rdx;
            } else {
                v393 = 0;
                v394 = 42;
                do {
                    v393 = v393 + 1;
                    v395 = *(uint64_u *)v389 + v394;
                    *(uint64_u *)(v395 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v395 = 0;
                    *(uint16_u *)(v395 - 2) = 0xffff;
                    v391 = *(uint16_u *)v392;
                    v394 = v394 + 64;
                } while (v393 < v391);
            }
        }
        v396 = (a1->f0x368_32 >> 12) & 1 ? (uint64_t)0x80004 : 0xe192ac4;
        if ((uint8_t)sub_1409d3e70(0xa82042c6, (v391 & 0xffffffffffffff00) | 1) != 0) {
            v396 = (uint8_t)sub_140475810(a2->f0x9c_32) != 0 ? (uint64_t)((uint32_t)v396 & 0xe1920c4) : v396;
        }
        v397 = (uint64_t)local_3158 + v387 * 2160;
        v398 = v397 + 1600;
        *(uint64_u *)(v397 + 2736) = v396;
        sub_1400d0320(((struct s_140095710_0 *)(v398)), ((struct s_1400016d0_33 *)(a2)), 0);
        sub_1450a6ff0(((struct s_140095710_0 *)(v398)), a2);
        sub_142133fe0(a2->f0x9c_32, ((struct s_140095710_0 *)(v398)));
        sub_144f65410(((struct s_140095710_0 *)(v398)), ((struct s_1400cb5a0_34 *)(v388 + a1->f0x250_64)));
        v399 = (struct s_1404771d0_45 *)sub_144febb80(((void *)(v398)));
        v399->f0x60_8 = 1;
        if ((uint32_t)v387 > 4) goto continue_b191;
        switch ((uint64_t)(uint32_t)v387) {
        case 0:
            v400 = *(uint32_u *)&g_149feff0c;
            v401 = *(uint128_t *)&local_3158[48];
            *(uint128_t *)local_3118 = v386;
            *(uint128_t *)local_3028 = v_fmuladd32x4(v401, v_shuffle32x4(v400, v400, 0, 0, 0, 0), *(uint128_u *)&local_3118[16]);
            v402 = *(uint128_t *)&local_3118[48];
            *(uint128_t *)&local_3028[16] = v402;
            sub_1453159b0(v399, local_3028, local_3118);
            goto continue_b191;
        case 1:
            if (*(uint8_t *)&local_3118[32] == 0) {
                v403 = v383;
            } else {
                v404 = *(uint128_t *)&local_30a8[16];
                v403 = v_shuffle32x4(v383, insert128(v404, as_u32(f32_max_x86(as_f32((uint32_t)v404), v381 + *(float_u *)&local_30b8[8])), 0, 32), 0, 1, 4, 3);
            }
            *(uint128_t *)local_3118 = v386;
            *(uint128_t *)local_3028 = v_fsub32x4(v365, v378);
            *(uint128_t *)&local_3028[16] = v403;
            break;
        case 2:
            if (*(uint8_t *)&local_3118[32] == 0) {
                v405 = v382;
            } else {
                v406 = *(uint128_t *)&local_3118[80];
                v405 = v_shuffle32x4(v382, insert128(v406, as_u32(f32_max_x86(as_f32((uint32_t)v406), v381 + *(float_u *)&local_30b8[8])), 0, 32), 0, 1, 4, 3);
            }
            *(uint128_t *)local_3118 = v386;
            *(uint128_t *)local_3028 = v_fadd32x4(v365, v378);
            *(uint128_t *)&local_3028[16] = v405;
            break;
        case 3:
            *(uint128_t *)(((char *)((void *)a1)) + 720) = v384;
            *(uint128_t *)local_3028 = v_fsub32x4(v365, v377);
            *(uint128_t *)local_3118 = v386;
            *(uint128_t *)&local_3028[16] = v384;
            sub_1453159b0(v399, local_3028, local_3118);
            goto continue_b191;
        case 4:
            *(uint128_t *)local_3028 = v_fadd32x4(v365, v377);
            *(uint128_t *)local_3118 = v386;
            *(uint128_t *)&local_3028[16] = v_fadd32x4(v371, v379);
            break;
        default:
            __unreachable();
        }
        sub_1453159b0(v399, local_3028, local_3118);
    continue_b191:
        sub_1400d0610(((struct s_140095710_0 *)(v398)), 1);
        v387 = v387 + 1;
    } while (v387 != 5);
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v407 = *(uint64_u *)&local_4b8[392];
    if (__builtin_expect(!!((uint64_t)local_328 != v407 && v407 != 0), 1)) {
        sub_144d9c130(v407);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    *(uint64_u *)&local_b98[48] = 128;
    *(uint32_u *)&local_d28[388] = 0;
    v408 = *(uint64_u *)&local_d28[392];
    if (__builtin_expect(!!((uint64_t)local_b98 != v408 && v408 != 0), 1)) {
        sub_144d9c130(v408);
    }
    *(uint32_u *)&local_d28[384] = 6;
    *(uint64_u *)&local_d28[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_11c8)));
    *(uint64_u *)&local_1408[48] = 128;
    *(uint32_u *)&local_1598[388] = 0;
    v409 = *(uint64_u *)&local_1598[392];
    if (__builtin_expect(!!((uint64_t)local_1408 != v409 && v409 != 0), 1)) {
        sub_144d9c130(v409);
    }
    *(uint32_u *)&local_1598[384] = 6;
    *(uint64_u *)&local_1598[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1a38)));
    *(uint64_u *)&local_1c78[48] = 128;
    *(uint32_u *)&local_1e08[388] = 0;
    v410 = *(uint64_u *)&local_1e08[392];
    if (__builtin_expect(!!((uint64_t)local_1c78 != v410 && v410 != 0), 1)) {
        sub_144d9c130(v410);
    }
    *(uint32_u *)&local_1e08[384] = 6;
    *(uint64_u *)&local_1e08[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_22a8)));
    *(uint64_u *)&local_24e8[48] = 128;
    *(uint32_u *)&local_2678[388] = 0;
    v411 = *(uint64_u *)&local_2678[392];
    if (__builtin_expect(!!((uint64_t)local_24e8 != v411 && v411 != 0), 1)) {
        sub_144d9c130(v411);
    }
    *(uint32_u *)&local_2678[384] = 6;
    *(uint64_u *)&local_2678[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_2b18)));
    return;
}

int32_t sub_140479650(struct class_1466aadb0 *a1, struct s_140479650_1 *a2)
{
    struct s_140479650_32 *v1;
    uint32_t v2, v3, v4;
    struct s_145883d30_0 *v5;

    if (a1->f0x68_32 != 0) {
        v1 = (struct s_140479650_32 *)a1->f0x20_64;
        if (__builtin_expect(!!(v1 != NULL && v1->f0x230_8 != 1), 0)) {
            v2 = a2->f0x9c_32;
            if ((uint8_t)sub_140479720(v2) == 0) {
                if ((uint8_t)sub_1404797d0(v2) == 0) {
                    return 0;
                }
            }
            sub_1453e5ef0(a1, 60.0f);
            v3 = a1->f0x368_32;
            if ((v3 & 0x20020) != 0x20000) {
                v4 = v3 | 0x20000;
                a1->f0x368_32 = ((uint8_t)v3 & 0x20) == 0 ? v4 : v4 & 0xffffffdf;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            return 0;
        }
    }
    sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
    v5 = (struct s_145883d30_0 *)sub_1450572a0(a2->f0x9c_32);
    if (v5 != NULL) {
        sub_145883d30(v5, 1);
    }
    return 1;
}

int8_t sub_140479720(uint32_t a1)
{
    struct s_140479720_32 *v1;
    struct s_140479720_33 *v2;

    v1 = (struct s_140479720_32 *)sub_144f855e0(a1);
    if (v1 != NULL && v1->f0x1e0_8 == 31) {
        v2 = (struct s_140479720_33 *)sub_140479760(v1->f0x1a8_64);
        if (v2 != NULL) {
            return v2->f0x48_32 == 2;
        }
    }
    return 0;
}

void *sub_140479760(uint64_t a1)
{
    struct s_140479760_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_140479760_33 *v6;

    v1 = (struct s_140479760_32 *)sub_1404797a0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x24_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x28_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6->f0x18_64 == a1) {
                return (void *)v6;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return NULL;
}

void *sub_1404797a0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a01e7fc;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a01e800;
        v3 = (uint64_t)v1 * 56;
        do {
            if (*(uint32_u *)(((char *)(v2)) + 8) == a1) {
                return v2;
            }
            v2 = ((char *)(v2)) + 56;
            v3 = v3 - 56;
        } while (v3 != 0);
    }
    return NULL;
}

int32_t sub_1404797d0(uint32_t a1)
{
    struct s_1404797d0_32 *v1;
    struct s_1404797d0_33 *v2;
    struct s_1404797d0_34 *v3;

    v1 = (struct s_1404797d0_32 *)sub_144f855e0(a1);
    if (v1 == NULL || v1->f0x1e0_8 != 31) {
        return 0;
    }
    v2 = (struct s_1404797d0_33 *)sub_140479760(v1->f0x1a8_64);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_1404797d0_34 *)sub_145299740(a1);
        if (v3 == NULL || v2->f0x48_32 != 1) {
            return 0;
        }
        return (uint32_t)(v3->f0x258_f32 > 0.0f);
    }
    return 0;
}

int8_t sub_140479840(void *a1)
{
    struct s_140479840_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v20, v24, v25, v26,
        v27, v28;
    void *v15, *v23;
    uint8_t v19;
    float v21, v22;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(*(uint64_u *)a1 + 156)))), &local_68);
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    v2 = local_68;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    sub_144dc3790(&local_88, &local_78);
    v8 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 64), local_78);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
        v15 = ((char *)(a1)) + 48;
        v16 = *(uint128_t *)v15;
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 100.0f)) {
            v19 = 0;
        } else {
            v20 = v_fmul32x4(v2, v2);
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v22 = as_f32(rsqrtss(as_u32(v21)));
            if (!(4.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32))))) {
                v19 = 0;
            } else {
                v23 = ((char *)(a1)) + 32;
                v24 = *(uint128_t *)v23;
                *(uint128_t *)v23 = *(uint128_t *)v15;
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                *(uint128_t *)v23 = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v_fmul32x4(v24, u128(0x4080000040800000, 0x4080000040800000)));
                v19 = 1;
            }
        }
    } else {
        v19 = 0;
    }
    return v19;
}

void sub_140479a40(struct s_140479a40_0 *a1, struct class_1466c1a00 *a2)
{
    int32_t v1;
    struct s_140479a40_32 *v2;
    uint32_t v3, v4, v6, v7, v8, v9;
    uint64_t v5;

    v1 = a1->f0x10_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab56668));
    v3 = 0;
    do {
        v4 = *(uint32_u *)sub_140be50a0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 16)), v3);
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v4 ^ v7) > 0x1ffff) {
                v5 = 0;
            } else {
                v8 = v2->f0x30_32;
                if ((v7 & v8) != v8) {
                    v5 = 0;
                } else {
                    v5 = v6 * v2->f0x8_32 + v2->f0x0_64;
                }
            }
        }
        if (v5 == (uint64_t)a2) {
            *(uint8_t *)(sub_140be50a0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 16)), v3) + 8) = 1;
            return;
        }
        v9 = v3 + 1;
        v3 = v9;
    } while ((uint32_t)v1 != v3);
    return;
}

void sub_140479ae0(struct s_14047a700_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    sub_140479b20(a1, &local_38, &local_28, &local_18);
    return;
}

void sub_140479b20(struct s_14047a700_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    sub_14047a700(a1, &local_38, &local_28, &local_18);
    return;
}

int8_t sub_140479b60(struct s_140479b60_0 *a1, void *a2)
{
    struct s_140479b60_32 *v1, *v13;
    uint128_t v2, v3, v4, v5, v9, v10, v11, v12, v14, v18, v22, v25, v26, v27, v28, v29, v30, v31, v32,
        v33;
    float v6, v7, v8, v17, v19, v24;
    void *v15, *v20;
    int32_t v16;
    int32_t v21;
    uint64_t v23;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_140479b60_32 *)a1->f0x0_64;
    *(uint8_t *)a2 = 0;
    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_b8, &local_98);
    v2 = local_98;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_e8);
    v4 = local_e8;
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7);
    v9 = insert128(0xbf000000, as_u32(v8), 0, 32);
    if (!(4.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(v8 * v6), 0, 32))))) {
        return 0;
    }
    v10 = v_fsub32x4(v3, v2);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
        return 0;
    }
    v13 = (struct s_140479b60_32 *)a1->f0x0_64;
    local_c8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
    sub_144dc3790(&local_c8, &local_e8);
    v14 = VCALL(v13, 66)(v13, &local_e8, 4.0f, v9,   &v15);
    v16 = a1->f0x6c_32;
    if (v16 == 0) {
        return 0;
    }
    v17 = as_f32((uint32_t)v14) * 2.5f;
    v18 = local_e8;
    v19 = v17 * v17;
    v20 = ((char *)((void *)a1)) + 120;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    do {
        v24 = *(float_u *)v20;
        if (v19 > v24) {
            v15 = *(ptr_u *)(((char *)(v20)) - 8);
            local_d8 = *(uint128_t *)(((char *)(v15)) + 112);
            sub_144dc3790(&local_d8, &local_a8);
            v25 = v_fsub32x4(local_a8, v18);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = (uint128_t)as_u32(f32_max_x86(10.0f / f32_max_x86(1.0f, f32_sqrt(v24) - as_f32((uint32_t)v14)), 1.0f));
            v21 = v21 + 1;
            v22 = v_fmuladd32x4(v_fneg32x4(v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25)), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v22);
        }
        v23 = v23 + 1;
        v20 = ((char *)(v20)) + 16;
    } while (v23 < v16);
    if (v21 >= 1) {
        v31 = (uint128_t)as_u32((float)v21);
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = rcpps(v32);
        *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v22);
        *(uint8_t *)a2 = 1;
        return 1;
    }
    return 0;
}

void sub_140479df0(struct s_140479df0_0 *a1)
{
    void *v1, *v2, *v12, *v20, *v21;
    uint128_t v3, v4, v5, v6, v7, v10, v19, v22, v26, v27, v28, v29, v30, v31, v34;
    float v8, v11, v13, v16, v23, v24, v25, v32, v33;
    uint32_t v9, v15;
    uint64_t v14;
    struct s_140479df0_32 *v17;
    uint8_t v18;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = ((char *)((void *)a1)) + 48;
    v2 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)v1;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6));
    if (!(v8 >= 4.0f)) {
        return;
    }
    local_d8 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_d8, &local_128);
    v9 = a1->f0x6c_32;
    if (v9 == 0) {
        return;
    }
    v10 = local_128;
    v11 = 1.0f / v8;
    v12 = ((char *)((void *)a1)) + 120;
    v13 = 3.4028235e38f;
    v14 = 0;
    v15 = v9;
    do {
        v16 = *(float_u *)v12;
        if (!(v13 > v16)) goto continue_b8;
        v17 = (struct s_140479df0_32 *)a1->f0x0_64;
        v18 = v17->f0xfa_8;
        v19 = VCALL(v17, 66)(v17);
        v20 = ((char *)(v12)) - 8;
        v21 = *(ptr_u *)v20;
        v22 = VCALL(v21, 66)(v21);
        if (v18 == 1) {
            v23 = as_f32((uint32_t)v22) + as_f32((uint32_t)v19);
            v24 = v23 + v23;
        } else {
            v24 = f32_fma(as_f32((uint32_t)v22), 0.5f, as_f32((uint32_t)v19));
        }
        v25 = f32_sqrt(*(float_u *)v12);
        local_108 = *(uint128_t *)(*(uint64_u *)v20 + 112);
        v26 = (uint128_t)as_u32(v11 * v25);
        sub_144dc3790(&local_108, &local_138);
        v27 = local_128;
        local_e8 = local_138;
        local_f8 = v27;
        local_118 = v_fmuladd32x4(v3, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v10);
        if (__builtin_expect(!!((uint8_t)sub_14047a0f0(v2, &local_f8, &local_118, &local_e8, v24) != 0), 1)) {
            v28 = *(uint128_t *)v2;
            if (__builtin_expect(!!(*(uint8_t *)(a1->f0x0_64 + 250) == 1), 1)) {
                v29 = v_fsub32x4(local_138, v10);
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                v33 = as_f32(rsqrtss(as_u32(v32)));
                v34 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32)) + 5.0f);
                *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v10);
            }
            *(uint128_t *)v2 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v28);
        }
        v15 = a1->f0x6c_32;
        v13 = v16;
    continue_b8:
        v14 = v14 + 1;
        v12 = ((char *)(v12)) + 16;
    } while (v14 < v15);
    return;
}

int32_t sub_14047a0f0(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19;
    float v4, v9, v10, v11;
    uint32_t v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a4;
    v3 = v_fsub32x4(*(uint128_t *)a3, v1);
    local_48 = v3;
    local_68 = v2;
    local_58 = v1;
    v4 = as_f32((uint32_t)sub_1453d28d0(&local_58, &local_48, &local_68));
    if (!(v4 > 0.0f)) {
        v5 = 0;
    } else {
        v6 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v3, v1), v2);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (!(v9 > 1.1920929e-7f)) {
            v5 = 0;
        } else {
            v10 = as_f32(a5);
            if (!(v10 * v10 > v9)) {
                v5 = 0;
            } else {
                v11 = as_f32(rsqrtss(as_u32(v9)));
                v12 = (uint128_t)as_u32(v10 * (v11 * -0.5f) * f32_fma(v11, v9 * v11, -3.0f));
                v13 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v6, v_fsub32x4(v2, v1));
                v14 = v_shuffle64x2(v13, v13, 1, 2);
                v15 = v_shuffle32x4(v13, insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), 0.0f)), 0, 32), 0, 1, 4, 3);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                *(uint128_t *)a1 = v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
                v5 = 1;
            }
        }
    }
    return v5;
}

int8_t sub_14047a250(void *a1, struct class_1461f7650 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_28;

    class_1461f7650__vf138(a2, &local_28, 0);
    v1 = v_fsub32x4(local_28, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int32_t sub_14047a2e0(struct s_14047a2e0_0 *a1, uint64_t a2)
{
    struct s_14047a2e0_32 *v1;
    uint128_t v2, v3, v6, v7, v8, v10, v11, v12, v13, v14, v15, v17, v18, v19, v22, v24, v25, v26;
    void *v4;
    uint64_t v5;
    struct s_14047a2e0_33 *v9;
    float v16, v20, v23, v27;
    uint8_t v21;
    uint8_t local_1c8[32];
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
    uint8_t local_f8[16];

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156)))), local_f8);
    v1 = (struct s_14047a2e0_32 *)a1->f0x0_64;
    local_108 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_108, &local_118);
    v2 = VCALL(v1, 66)(v1, &local_118);
    if (a1->f0x6c_32 == 0) {
        return 0xffffffff;
    }
    v3 = local_118;
    *(uint64_u *)&local_1c8[24] = a2;
    v4 = ((char *)((void *)a1)) + 112;
    v5 = 0;
    for (;;) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156)))), &local_1a8);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(*(uint64_u *)v4 + 156)))), &local_128);
        v6 = v_fsub32x4(local_1a8, local_128);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 16.0f)) goto continue_b6;
        v9 = ((struct s_140001440_32 *)(*(ptr_u *)v4));
        local_158 = *(uint128_t *)(((char *)((void *)v9)) + 112);
        sub_144dc3790(&local_158, &local_1a8);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v9->f0x9c_32))), local_1c8);
        v10 = v_fmul32x4(u128(0x4020000040200000, 0x4020000040200000), *(uint128_u *)local_1c8);
        v11 = local_1a8;
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156)))), local_1c8);
        v12 = v_fmul32x4(u128(0x4020000040200000, 0x4020000040200000), *(uint128_u *)local_1c8);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156)))), local_1c8);
        v13 = *(uint128_t *)local_1c8;
        v14 = v_fmul32x4(v13, v13);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 4.0f)) {
            v15 = v_fadd32x4(v12, v3);
            local_148 = v10;
            local_178 = v15;
            local_168 = v11;
            v16 = as_f32((uint32_t)sub_1453d28d0(&local_168, &local_148, &local_178));
            if (!(v16 > 0.0f)) goto continue_b6;
            if (!(1.0f > v16)) goto continue_b6;
            v17 = v_fadd32x4(v11, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v10, v_fneg32x4(v15)));
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            if (!(v20 > 1.1920929e-7f)) goto continue_b6;
            if (__builtin_expect(!!(as_f32((uint32_t)v2) * as_f32((uint32_t)v2) > v20), 0)) {
                v21 = 0;
                break;
            }
        } else {
            v22 = v_fadd32x4(v10, v11);
            local_138 = v12;
            local_198 = v22;
            local_188 = v3;
            v23 = as_f32((uint32_t)sub_1453d28d0(&local_188, &local_138, &local_198));
            if (!(v23 > 0.0f)) goto continue_b6;
            if (!(1.0f > v23)) goto continue_b6;
            v24 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v12, v_fneg32x4(v22)), v3);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            if (!(v27 > 1.1920929e-7f)) goto continue_b6;
            if (__builtin_expect(!!(as_f32((uint32_t)v2) * as_f32((uint32_t)v2) > v27), 0)) {
                v21 = 1;
                break;
            }
        }
    continue_b6:
        v5 = v5 + 1;
        if (v5 >= a1->f0x6c_32) {
            return 0xffffffff;
        }
        v4 = ((char *)(v4)) + 16;
    }
    *(uint8_t *)*(uint64_u *)&local_1c8[24] = v21;
    return v5;
}

__regs_t sub_14047a6b0(struct class_1466aadb0 *a1, void *a2)
{
    uint128_t xmm0;
    uint32_t v1, v2;
    void *v3, *v4;

    v1 = a1->f0x404_32;
    if (v1 == 4) {
        return __regs(  v1,   xmm0);
    }
    v2 = v1 + 1;
    a1->f0x404_32 = v2;
    v3 = ((char *)((void *)a1)) + (uint64_t)v1 * 80;
    v4 = ((char *)(v3)) + 1088;
    *(v256_u *)(((char *)(v3)) + 1048) = v256(0, 0, 0, 0);
    *(uint32_u *)(((char *)(v3)) + 1080) = 0;
    *(ptr_u *)(((char *)(v3)) + 1040) = (void *)&g_1466c7008;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    return __tailcall(((uint128_t (*)(FD_ANYARGS))sub_1451b9ca0)(v4, a2, (uint8_t)v2));
}

void sub_14047a700(struct s_14047a700_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[56];
    uint8_t local_78[96];

    v1 = *(uint64_u *)a2;
    local_b8 = 0x7f7fffff;
    local_b4 = 0;
    *(uint64_u *)local_b0 = v1;
    *(uint128_t *)a1 = 0;
    *(uint32_u *)&local_b0[20] = 0x43480000;
    *(uint128_t *)local_78 = *(uint128_t *)a3;
    *(uint128_t *)&local_78[16] = *(uint128_t *)a4;
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a4);
    v3 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, v2, 1, 1, 3, 3), v2 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v2, 0, 1, -1, 5);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    *(uint128_t *)&local_78[48] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v8 = *(uint128_t *)a2;
    *(ptr_u *)&local_b0[48] = local_78;
    *(ptr_u *)&local_b0[32] = (void *)sub_140004870;
    *(ptr_u *)&local_b0[40] = (void *)sub_14047b2c0;
    *(uint128_t *)&local_78[32] = v8;
    *(ptr_u *)&local_78[88] = a1;
    *(uint32_u *)&local_78[64] = 0x43480000;
    *(ptr_u *)&local_78[72] = &local_b4;
    *(ptr_u *)&local_78[80] = &local_b8;
    sub_14529ac80(((struct s_140008a30_3 *)(local_b0)));
    ((void (*)(FD_ANYARGS))sub_144f46f40)(a1->f0x0_32, a1->f0x4_32, __noarg, __noarg,   &v9);
    a1->f0x8_32 = v9;
    return;
}

void sub_14047a810(struct class_1466aadb0 *a1, struct s_14047a810_1 *a2)
{
    struct s_14047a810_32 *v1;
    struct s_14047a810_34 *v2;
    uint64_t v3;
    struct s_14047a810_35 *v4;
    uint32_t v5, v6, v8;
    struct s_14047a810_33 *v7;
    uint8_t local_38[12];
    uint128_t local_28;

    local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_28, local_38);
    a1->f0x308_32 = *(uint32_u *)&local_38[8];
    v1 = (struct s_14047a810_32 *)sub_145299740(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = (struct s_14047a810_34 *)a2->f0x20_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = 0;
        } else {
            v3 = v2->f0x60_64;
        }
        *(uint64_u *)local_38 = v3;
        v4 = (struct s_14047a810_35 *)sub_14144db20(local_38);
        a1->f0x870_32 = v4->f0x28_32;
        v5 = v4->f0x0_32;
    } else {
        v6 = v1->f0x10_32;
        if (((uint8_t)v6 & 0x20) == 0) {
            v1->f0x10_32 = v6 | 0x20;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 5);
            }
        }
        a1->f0x870_32 = v1->f0x130_32;
        v5 = v1->f0x68_32;
    }
    a1->f0x874_32 = v5;
    v7 = (struct s_14047a810_33 *)sub_1450572a0(a2->f0x9c_32);
    if (v7 != NULL) {
        v8 = v7->f0x10_32;
        if ((v8 >> 10) & 1) {
            v7->f0x10_32 = v8 & 0xfffffbff;
            if ((v7->f0x28_64 | v7->f0x18_64) != 0) {
                ((fn_t)v7->f0x30_64)(((char *)((void *)v7)) + 24, 10); return;
            }
        }
    }
    return;
}

void sub_14047a930(struct class_1466aadb0 *a1)
{
    struct s_14047a930_32 *v1;
    void *v2, *v3, *v4;
    uint8_t v5;
    uint64_t v6, v7;

    if (a1->f0x250_64 == 0) {
        v1 = (struct s_14047a930_32 *)sub_144f97130(208);
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = ((char *)((void *)v1)) + 8;
            v3 = ((char *)((void *)v1)) + 48;
            v1->f0x0_64 = 5;
            v1->f0x18_64 = 0;
            v4 = ((char *)((void *)v1)) + 88;
            *(uint128_u *)v2 = 0;
            v5 = *(uint8_t *)&g_14abc3b78;
            v1->f0x20_32 = 0xffffffff;
            if (v5 == 0) {
                v1->f0x2c_8 = 0;
                v1->f0x24_64 = 1;
                v1->f0x40_64 = 0;
                *(uint128_u *)v3 = 0;
                v1->f0x48_64 = 0x1ffffffff;
                v1->f0x54_8 = 0;
                v1->f0x50_32 = 0;
                v1->f0x68_64 = 0;
                *(uint128_u *)v4 = 0;
                v1->f0x70_32 = 0xffffffff;
                v1->f0x74_16 = 1;
                v1->f0x76_16 = 0;
                v1->f0x78_32 = 0;
                v1->f0x7c_8 = 0;
                *(uint128_u *)(((char *)((void *)v1)) + 128) = 0;
                v1->f0x90_64 = 0;
                v1->f0x98_32 = 0xffffffff;
                v1->f0x9c_16 = 1;
                v1->f0x9e_16 = 0;
                v6 = 0x1ffffffff;
            } else {
                v1->f0x2c_8 = 0;
                v1->f0x24_64 = 1;
                v1->f0x40_64 = 0;
                *(uint128_u *)v3 = 0;
                v1->f0x48_64 = 0x1ffffffff;
                v1->f0x50_32 = 0;
                v1->f0x54_8 = 0;
                v1->f0x68_64 = 0;
                *(uint128_u *)v4 = 0;
                v1->f0x76_16 = 0;
                v1->f0x70_32 = 0xffffffff;
                v1->f0x78_32 = 0;
                v1->f0x7c_8 = 0;
                v1->f0x74_16 = 1;
                *(uint128_u *)(((char *)((void *)v1)) + 128) = 0;
                v1->f0x90_64 = 0;
                v1->f0x98_64 = 0x1ffffffff;
                v6 = 0x1ffffffff;
            }
            v1->f0xa0_32 = 0;
            v1->f0xa4_8 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 168) = 0;
            v1->f0xb8_64 = 0;
            v1->f0xc0_64 = v6;
            v1->f0xc8_32 = 0;
            v1->f0xcc_8 = 0;
        }
        a1->f0x250_64 = (uint64_t)v2;
    }
    if ((a1->f0x36a_8 & 4) == 0) {
        v7 = 2;
    } else if (!(a1->f0x8a4_f32 > 0.0f)) {
        v7 = 2;
    } else {
        a1->f0x8a0_32 = *(uint32_u *)&g_14abbef40;
        v7 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7); return;
}

void sub_14047ab00(struct class_1466aadb0 *a1)
{
    struct s_14047ab00_32 *v1, *v6, *v11, *v16, *v21;
    void *v2, *v7, *v12, *v17, *v22;
    uint64_t v3, v4, v5, v8, v9, v10, v13, v14, v15, v18, v19, v20, v23, v24, v25;

    v1 = (struct s_14047ab00_32 *)a1->f0x250_64;
    sub_144e71130(v1->f0x18_32);
    v1->f0x1e_16 = 0;
    v1->f0x20_32 = 0;
    v2 = (void *)v1->f0x0_64;
    if (v2 != NULL) {
        memset(v2, 0, (uint32_t)v1->f0x1c_16 << 6);
        if (v1->f0x1c_16 != 0) {
            v3 = 0;
            v4 = 42;
            do {
                v3 = v3 + 1;
                v5 = v1->f0x0_64 + v4;
                *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                *(uint8_t *)v5 = 0;
                *(uint16_u *)(v5 - 2) = 0xffff;
                v4 = v4 + 64;
            } while (v3 < v1->f0x1c_16);
        }
    }
    v6 = (struct s_14047ab00_32 *)a1->f0x250_64;
    sub_144e71130(v6->f0x40_32);
    v6->f0x46_16 = 0;
    v6->f0x48_32 = 0;
    v7 = (void *)v6->f0x28_64;
    if (v7 != NULL) {
        memset(v7, 0, (uint32_t)v6->f0x44_16 << 6);
        if (v6->f0x44_16 != 0) {
            v8 = 0;
            v9 = 42;
            do {
                v8 = v8 + 1;
                v10 = v6->f0x28_64 + v9;
                *(uint64_u *)(v10 - 10) = 0xffffffff00000000;
                *(uint8_t *)v10 = 0;
                *(uint16_u *)(v10 - 2) = 0xffff;
                v9 = v9 + 64;
            } while (v8 < v6->f0x44_16);
        }
    }
    v11 = (struct s_14047ab00_32 *)a1->f0x250_64;
    sub_144e71130(v11->f0x68_32);
    v11->f0x6e_16 = 0;
    v11->f0x70_32 = 0;
    v12 = (void *)v11->f0x50_64;
    if (v12 != NULL) {
        memset(v12, 0, (uint32_t)v11->f0x6c_16 << 6);
        if (v11->f0x6c_16 != 0) {
            v13 = 0;
            v14 = 42;
            do {
                v13 = v13 + 1;
                v15 = v11->f0x50_64 + v14;
                *(uint64_u *)(v15 - 10) = 0xffffffff00000000;
                *(uint8_t *)v15 = 0;
                *(uint16_u *)(v15 - 2) = 0xffff;
                v14 = v14 + 64;
            } while (v13 < v11->f0x6c_16);
        }
    }
    v16 = (struct s_14047ab00_32 *)a1->f0x250_64;
    sub_144e71130(v16->f0x90_32);
    v16->f0x96_16 = 0;
    v16->f0x98_32 = 0;
    v17 = (void *)v16->f0x78_64;
    if (v17 != NULL) {
        memset(v17, 0, (uint32_t)v16->f0x94_16 << 6);
        if (v16->f0x94_16 != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = v16->f0x78_64 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < v16->f0x94_16);
        }
    }
    v21 = (struct s_14047ab00_32 *)a1->f0x250_64;
    sub_144e71130(v21->f0xb8_32);
    v21->f0xbe_16 = 0;
    v21->f0xc0_32 = 0;
    v22 = (void *)v21->f0xa0_64;
    if (v22 != NULL) {
        memset(v22, 0, (uint32_t)v21->f0xbc_16 << 6);
        if (v21->f0xbc_16 != 0) {
            v23 = 0;
            v24 = 42;
            do {
                v23 = v23 + 1;
                v25 = v21->f0xa0_64 + v24;
                *(uint64_u *)(v25 - 10) = 0xffffffff00000000;
                *(uint8_t *)v25 = 0;
                *(uint16_u *)(v25 - 2) = 0xffff;
                v24 = v24 + 64;
            } while (v23 < v21->f0xbc_16);
        }
    }
    return;
}

void sub_14047ad50(struct class_1466aadb0 *a1, struct s_14047ad50_1 *a2)
{
    uint128_t v1, v3, v5, v6;
    float v2, v4;
    uint32_t v7;
    uint64_t v8, v15, v17, v23;
    v256_t v9, v10, v11, v12, v13, v14;
    uint16_t v16;
    struct s_14047ad50_35 *v18, *v20;
    void *v19, *v21;
    struct s_14047ad50_34 *v22;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[16];
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    if (__builtin_expect(!!((uint8_t)sub_140476f20(((struct s_14006bfa0_0 *)(a2->f0x20_64))) != 0), 0)) {
        a1->f0x3c4_32 = 0x3f000000;
        v1 = 0x3f000000;
    } else {
        v1 = a1->f0x3c4_32;
    }
    sub_14047b1a0(((struct s_1404750c0_0 *)(((char *)((void *)a1)) + 1568)), a2, v1);
    a1->f0x584_8 = a1->f0x584_8 & 0xfe;
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_8c8);
    a1->f0x2f8_32 = *(uint32_u *)&local_8c8[8];
    local_dd8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_dd8, local_dc8);
    v2 = *(float_u *)&local_dc8[8];
    v3 = *(uint128_t *)local_dc8;
    v4 = (float)(int32_t)a1->f0x350_32;
    *(uint32_u *)&local_428[368] = 0;
    v5 = (uint128_t)as_u32(v2 + v4);
    v6 = (uint128_t)as_u32(v2 - v4);
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v7 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_8c8[32] = v7;
            }
            memcpy(local_8a0, local_d90, v8);
            *(uint32_u *)&local_8c8[36] = v7;
        }
        v9 = *(v256_u *)&local_d90[1024];
        v10 = *(v256_u *)&local_d90[1101];
        v11 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v12 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v10;
        *(v256_u *)&local_8a0[1088] = v11;
        *(v256_u *)&local_8a0[1024] = v9;
        v13 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v12;
        v14 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v13;
        *(v256_u *)&local_428[48] = v14;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)&local_8a0[1096] = 0x8080004;
    sub_140acd4e0(((struct s_140acd4e0_0 *)(local_8c8)), ((struct s_14002cd70_0 *)(a2->f0x38_64)));
    *(ptr_u *)&local_428[376] = ((char *)((void *)a1)) + 640;
    if (a1->f0x2a0_32 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 640)));
    }
    v15 = a1->f0x280_64;
    if (__builtin_expect(!!(v15 == 0), 0)) {
        sub_144ec6720();
        v16 = a1->f0x29c_16;
        v17 = (uint32_t)v16 << 6;
        v18 = (struct s_14047ad50_35 *)sub_144f97130(v17);
        if (v16 != 0 && v18 != NULL) {
            v19 = ((char *)((void *)v18)) + v17;
            v20 = v18;
            do {
                *(v256_u *)(((char *)((void *)v20)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v20 = v256(0, 0, 0, 0);
                v20->f0x20_64 = 0xffffffff00000000;
                v20->f0x28_16 = 0xffff;
                v20 = ((struct s_140475890_33 *)(((char *)((void *)v20)) + 64));
            } while (v20 != v19);
        }
        a1->f0x280_64 = (uint64_t)v18;
        sub_144ec6670();
        a1->f0x2a4_8 = 1;
        v15 = a1->f0x280_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v15)), a1->f0x29c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = ((char *)((void *)a1)) + 640;
    v21 = (void *)sub_144febb80(local_8c8);
    local_df8 = v_shuffle32x4(v_shuffle32x4(v3, v6, 0, 1, 4, 3), v3, 0, 1, 2, 4);
    local_de8 = v_shuffle32x4(v_shuffle32x4(v3, v5, 0, 1, 4, 3), v3, 0, 1, 2, 4);
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v21, &local_de8, &local_df8, 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 1);
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))class_146511430__vf144)((struct class_146511430 *)a2, 0)   == 0), 0)) {
        a1->f0x2f0_64 = 0x3f8000003f800000;
        a1->f0x584_8 = a1->f0x584_8 | 1;
        sub_144f7ac60(local_db8);
        *(uint128_t *)(((char *)((void *)a1)) + 688) = *(uint128_t *)local_db8;
    }
    v22 = (struct s_14047ad50_34 *)sub_14528a760(a2->f0x9c_32);
    if (v22 != NULL) {
        v22->f0x80_32 = *(uint32_u *)&g_14abbef40 + 3000;
    }
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v23 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v23 && v23 != 0), 0)) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}

void sub_14047b1a0(struct s_14047b1a0_0 *a1, void *a2, float a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x64_32 = as_u32(a3);
    return;
}
