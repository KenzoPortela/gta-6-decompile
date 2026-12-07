#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_140066290.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013adf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/scene/scene_1408a6810.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/control/control_1409f4920.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bfbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7a220.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/script/script_1425968d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b490.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/renderer/vehicleNoDeformationOnly.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e565a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/audio/audio_1451da8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df110.h"
#include "americas/src/sub_story/game/control/control_145355850.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456a2c20.h"
#include "americas/src/sub_story/game/system/system_1456e1930.h"
#include "americas/src/sub_story/game/animation/animation_1456e5740.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac460.h"
#include "americas/src/sub_story/game/stats/stats_145ebe6f0.h"

void sub_1425ef750(void *a1, struct s_1425ef750_1 *a2, void *a3, uint128_t a4, uint32_t a5)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = a5;
    v2 = *(uint128_t *)a3;
    v3 = sinf(a4);
    v4 = sinf(v1);
    v5 = a2->f0xc_32;
    v6 = v_fdiv32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmax_x86_32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_shuffle32x4(v4, v3, 0, 4, 2, 3)));
    v7 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))));
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v2), v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)a2);
    return;
}

void sub_1425ef7e0(struct s_1425ef7e0_0 *a1, void *a2, struct s_1425ef7e0_2 *a3, void *a4, uint32_t a5)
{
    int32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];
    uint8_t local_a8[16];

    v1 = a5;
    sub_1451d17a0(a1);
    *(uint128_t *)local_d8 = v_fround_rtz32x4(*(uint128_u *)a3);
    *(uint64_u *)&local_d8[16] = 0x3f80000000000000;
    sub_1451d1b40(a1, ((struct s_140001830_35 *)(local_d8)));
    sub_1451d15d0(a1, v1, a3->f0x8_f32 / a3->f0xc_f32, 0.05f, 0x447a0000, 0);
    v2 = a1->f0x6f4_32;
    v3 = atanf(a1->f0x6f0_32);
    v4 = atanf(v2);
    v5 = v_shuffle32x4(v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v6 = v_fmul32x4(v5, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v5));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v13 = v8 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
    v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
    v17 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_shuffle32x4(v18, v17, 2, 6, 3, 7);
    v21 = v_shuffle32x4(v_shuffle32x4(v19, v18, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v22 = (uint32_t)v17;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint32_t)v18;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_fmul32x4(v_shuffle32x4(v17, v18, 1, 1, 5, 4), v20);
    v27 = v_fmuladd32x4(v21, v25, v_fmul32x4(v26, v23));
    local_f8 = v27;
    local_e8 = *(uint128_t *)a2;
    sub_1425ef750(local_a8, ((struct s_140006c10_32 *)(&local_e8)), &local_f8, v3, (uint32_t)v4);
    *(uint128_t *)local_d8 = v_fmul32x4(v20, v_shuffle32x4(v18, v19, 1, 1, 5, 4));
    *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v_fneg32x4(v23), v21, v_fmul32x4(v26, v25));
    *(uint128_t *)&local_d8[32] = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_144fa32f0(a1, ((struct s_1401ec2b0_35 *)(local_d8)), 0);
    sub_145355850(a1, 1); return;
}

int32_t sub_1425efad0(void)
{
    return *(uint32_u *)&g_1492d7924 >> 1;
}

int32_t sub_1425efae0(void)
{
    return *(uint32_u *)&g_1492d7928 >> 1;
}

void sub_1425efaf0(void *a1, uint32_t a2)
{
    struct s_1425efaf0_32 *v1;
    uint64_t v2;
    uint32_t local_24;

    sub_14528d980(*(uint32_u *)(*(uint64_u *)a1 + 8), a2, 2);
    v1 = ((struct class_146306520 *)(*(ptr_u *)a1));
    v2 = sub_14003b530(v1, a2);
    sub_144d9edb0(v1->f0x8_32, &local_24, a2);
    sub_1425968d0(local_24);
    *(uint64_u *)v2 = 0;
    VCALL(v1, 29)(v1, a2); return;
}

void sub_1425efb60(void *a1, void *a2)
{
    *(uint128_t *)(((char *)(a1)) + 2400) = *(uint128_t *)a2;
    return;
}

int8_t sub_1425efb70(struct s_1425efb70_0 *a1, struct s_1425efb70_1 *a2)
{
    if (a1->f0x0_f32 > a2->f0x4_f32) {
        return 0;
    }
    if (!(a2->f0x0_f32 > a1->f0x4_f32)) {
        if (!(a1->f0x8_f32 > a2->f0xc_f32)) {
            if (__builtin_expect(!!(!(a2->f0x8_f32 > a1->f0xc_f32)), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1425efbb0(struct s_1425efbb0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1425efbb0_32 *v2;
    struct s_1425efbb0_33 *v3;

    v1 = a2;
    v2 = ((struct s_1425efbb0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v1 * 24 + 4472)));
    if (v2 != NULL && *(uint8_t *)(a1->f0x980_64 + v1 * 80 + 80) != 0) {
        v3 = (struct s_1425efbb0_33 *)v2->f0x28_64;
        if (v3 != NULL && v3->f0x8_64 != 0) {
            return sub_1452df110(v3, v2->f0x9c_32);
        }
    }
    return 0;
}

uint32_t sub_1425efc00(uint8_t a1)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 == 0) {
        return sub_1425efad0();
    }
    v1 = sub_1425efae0();
    v2 = (uint32_t)sub_1425efad0();
    return v2 >= (uint32_t)v1 ? (uint32_t)v1 : v2;
}

int32_t sub_1425efc30(uint8_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1425efae0();
    if (a1 != 0) {
        v2 = (uint32_t)sub_1425efad0();
        v1 = v2 >= (uint32_t)v1 ? (uint32_t)v1 : v2;
    }
    return v1;
}

void sub_1425efc60(struct s_1425efc60_0 *a1)
{
    a1->f0x990_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2432) = 0;
    a1->f0x998_32 = 0xff000000;
    sub_145ebe6f0(((char *)((void *)a1)) + 240, 255);
    if (__builtin_expect(!!(a1->f0xb991_8 == 1), 0)) {
        ((void (*)(FD_ANYARGS))sub_1456a30f0)(((char *)((void *)a1)) + 4472, 255);
        sub_1456a30f0(((struct s_140073760_0 *)(((char *)((void *)a1)) + 4496)));
        sub_1456a30f0(((struct s_140073760_0 *)(((char *)((void *)a1)) + 4520)));
        sub_1456a30f0(((struct s_140073760_0 *)(((char *)((void *)a1)) + 4544)));
        sub_1456a30f0(((struct s_140073760_0 *)(((char *)((void *)a1)) + 4568)));
        a1->f0xb991_8 = 0;
    }
    return;
}

void sub_1425efcf0(struct s_1425efcf0_0 *a1)
{
    uint64_t rbp;
    uint8_t v1, v7, v16, v19, v31, v44, v48;
    uint64_t v2, v4, v22, v37, v54, v56, v58, v68;
    void *v3, *v23, *v38, *v45, *v53, *v55;
    struct s_1425efcf0_34 *v5;
    struct s_1425efcf0_36 *v6;
    uint32_t v8, v10, v17, v18, v32, v33, v41, v57, v59;
    float v9, v11, v14, v15, v25, v26, v28, v29, v34, v36, v49, v50;
    struct s_1425efcf0_37 *v12;
    struct s_1425efcf0_38 *v13;
    bool v20, v21, v39, v60;
    int64_t v24;
    struct s_1425efcf0_40 *v27;
    struct s_1425efcf0_41 *v30;
    uint32_t v35;
    uint128_t v40, v42;
    struct s_1425efcf0_42 *v43;
    struct s_1425efcf0_43 *v46, *v47, *v61;
    struct s_1425efcf0_45 *v51, *v66, *v67;
    struct s_1425efcf0_46 *v52;
    struct s_1425efcf0_48 *v62, *v65;
    struct s_1425efcf0_49 *v63;
    struct s_1425f1860_1 *v64;
    uint8_t local_869;
    uint64_t local_868;
    uint64_t local_860;
    uint8_t local_858[16];
    uint8_t local_848[16];
    uint8_t local_838[32];
    uint128_t local_818;
    uint128_t local_808;
    uint128_t local_7f8;
    uint8_t local_7e8[16];

    if (a1->f0xb994_8 < 2) {
        v1 = a1->f0xb985_8;
        v2 = (rbp & 0xffffffffffffff00) | 4;
        if ((v1 & 1) != 0) {
            local_869 = v1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = (void *)*(uint64_t __seg_gs *)0x58;
            v4 = *(uint64_u *)v3 + 4776;
            sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v4)), 128);
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1453fa0a0(((struct s_140004430_0 *)(*(uint64_u *)v4)));
            v5 = ((struct s_1425efcf0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(ptr_u *)&local_838[24] = v5;
            v5->f0xa02_8 = 1;
            v6 = ((struct s_1425efcf0_36 *)(*(ptr_u *)&g_1492d7930));
            v7 = v6->f0xb993_8;
            local_868 = v4;
            if (v7 == 0) {
                v8 = 0;
                v9 = 0.0f;
                v10 = 0;
                v11 = 0.0f;
            } else {
                v12 = (struct s_1425efcf0_37 *)v6->f0x1e8_64;
                if (v12 == NULL) {
                    v8 = 0;
                    v9 = 0.0f;
                    v10 = 0;
                    v11 = 0.0f;
                } else {
                    v13 = (struct s_1425efcf0_38 *)v12->f0x8_64;
                    v14 = a1->f0xb970_f32;
                    v15 = a1->f0xb974_f32;
                    v16 = (v12->f0x12_8 >> 1) & 0xf;
                    v17 = lshr32((uint32_t)v13->f0x38_16, v16);
                    v18 = lshr32((uint32_t)v13->f0x3a_16, v16);
                    v8 = as_u32(v14);
                    v9 = v14 + (float)(int32_t)(v17 + (v17 == 0));
                    v10 = as_u32(v15);
                    v11 = v15 + (float)(int32_t)(v18 + (v18 == 0));
                }
            }
            sub_1425f0530();
            sub_1425f0630();
            v19 = *(uint8_t *)(g_14620226c + a1->f0xb984_8);
            v20 = (v19 & 1) == 0;
            if (!v20) {
                sub_1425f0660(0x4620226c, __noarg, __noarg);
            }
            v21 = (v19 & 8) == 0;
            if (!v21) {
                sub_1425f06c0();
            }
            if ((int32_t)a1->f0x2620_32 < 1) {
                v22 = __clobbered_rdx;
            } else {
                v23 = ((char *)((void *)a1)) + 3520;
                local_860 = (uint64_t)a1 + 560;
                v2 = (uint64_t)a1 + 9520;
                v24 = 0;
                v22 = __clobbered_rdx;
                do {
                    if (*(uint8_t *)(v2 + 32) != 1) goto continue_b37;
                    v25 = *(float_u *)(v2 + 8);
                    v26 = *(float_u *)(v2 + 12);
                    v27 = ((struct s_1425efcf0_40 *)(*(ptr_u *)(*(uint64_u *)&g_1492d7930 + 488)));
                    if (v27 == NULL) {
                        v28 = v26;
                        v29 = v25;
                    } else {
                        v30 = (struct s_1425efcf0_41 *)v27->f0x8_64;
                        v31 = (v27->f0x12_8 >> 1) & 0xf;
                        v32 = lshr32((uint32_t)v30->f0x38_16, v31);
                        v33 = lshr32((uint32_t)v30->f0x3a_16, v31);
                        v34 = (float)(int32_t)(v32 + (v32 == 0));
                        v29 = v34;
                        v35 = v33 + (v33 == 0);
                        if (!(v25 > v34)) {
                            v28 = v26;
                            v29 = v25;
                        } else {
                            v36 = (float)v35;
                            v28 = v36;
                            if (!(v26 > v36)) {
                                v28 = v26;
                                v29 = v25;
                            }
                        }
                    }
                    v37 = *(uint64_u *)v2;
                    *(uint32_u *)local_848 = v8;
                    *(float_u *)&local_848[4] = v9;
                    *(uint32_u *)&local_848[8] = v10;
                    *(float_u *)&local_848[12] = v11;
                    *(uint32_u *)local_858 = v37;
                    *(float_u *)&local_858[4] = v29 + as_f32((uint32_t)v37);
                    *(uint32_u *)&local_858[8] = (uint32_t)(v37 >> 32);
                    *(float_u *)&local_858[12] = v28 + v29;
                    if (__builtin_expect(!!((uint8_t)sub_1425efb70(((struct s_140303700_1 *)(local_848)), ((struct s_140303700_1 *)(local_858))) == 0), 1)) {
                        v22 = (uint64_t)local_858;
                        goto continue_b37;
                    }
                    v38 = ((char *)(v23)) + ((uint64_t)a1->f0xe50_32 << 5);
                    v39 = (*(uint8_t *)(((char *)(v38)) + 20) & 1) != 0;
                    if (v39) {
                        v22 = (uint64_t)local_858;
                    } else {
                        v40 = *(uint128_t *)(v2 + 16);
                        v41 = *(uint32_u *)(((char *)(v38)) + 16);
                        v42 = *(uint128_t *)v38;
                        *(uint64_u *)local_838 = v37;
                        *(float_u *)&local_838[8] = v29;
                        *(float_u *)&local_838[12] = v28;
                        local_818 = v40;
                        local_808 = v42;
                        sub_1425ef7e0(((struct s_140031a00_35 *)(local_7e8)), &local_818, ((struct s_140247060_32 *)(local_838)), &local_808, v41);
                        memcpy(((void *)(local_860)), local_7e8, 1840);
                        v22 = __clobbered_rdx;
                    }
                    if (!v21) {
                        sub_1425f07c0();
                        sub_1425f0830();
                        if (!v39) {
                            sub_145003f30(((struct s_140031a00_35 *)(local_860)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                        }
                        sub_1425f09e0(a1, (uint32_t)v24);
                        sub_1425f0a50();
                        sub_1409f4920();
                        v22 = __clobbered_rdx;
                    }
                    if (!v20) {
                        sub_1425f07c0();
                        sub_1425f0b50();
                        if (!v39) {
                            sub_145003f30(((struct s_140031a00_35 *)(local_860)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                        }
                        sub_1425f0cd0(a1, (uint32_t)v24);
                        sub_1425f0a50();
                        sub_1409f4920();
                        v22 = __clobbered_rdx;
                    }
                    if ((v19 & 0x10) != 0) {
                        sub_1425f07c0();
                        sub_1425f0d40();
                        sub_1425f0e90(a1, (uint32_t)v24);
                        sub_1425f0a50();
                        sub_1409f4920();
                        v22 = __clobbered_rdx;
                    }
                    if ((v19 & 2) != 0) {
                        sub_1425f0f00(a1->f0xb980_32);
                        v22 = __clobbered_rdx;
                    }
                continue_b37:
                    v24 = v24 + 1;
                    v2 = v2 + 48;
                } while (v24 < (int32_t)a1->f0x2620_32);
            }
            v43 = ((struct s_1425efcf0_42 *)(*(ptr_u *)&g_1492d7930));
            v2 = (v2 & 0xffffffffffffff00) | 1;
            v44 = v43->f0xb993_8;
            if ((v19 & 4) == 0) {
                v45 = (void *)local_868;
            } else {
                v45 = (void *)local_868;
                if (v44 != 0) {
                    v46 = (struct s_1425efcf0_43 *)v43->f0x1e0_64;
                    v47 = (struct s_1425efcf0_43 *)v43->f0x1e8_64;
                    v48 = (local_869 >> 1) & 1;
                    v49 = (float)(int32_t)sub_1425efc30(v48);
                    v50 = (float)(int32_t)sub_1425efc00(v48);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v51 = ((struct s_140004430_0 *)(*(ptr_u *)v45));
                    *(uint64_u *)local_7e8 = 0;
                    *(uint32_u *)&local_7e8[8] = f32_to_i32_trunc(v50);
                    *(uint32_u *)&local_7e8[12] = f32_to_i32_trunc(v49);
                    if (__builtin_expect(!!(*(uint128_u *)local_7e8 != *(uint128_u *)&v51->f0x12350_64), 0)) {
                        v51->f0x12350_64 = *(uint64_u *)local_7e8;
                        v51->f0x12358_32 = *(uint32_u *)&local_7e8[8];
                        v51->f0x1235c_32 = *(uint32_u *)&local_7e8[12];
                        v51->f0x12520_64 = ((uint32_t)(*(uint128_u *)&v51->f0x12350_64 != *(uint128_u *)(((char *)((void *)v51)) + 0x123d0)) << 28) | (v51->f0x12520_64 & 0xffffffffefffffff);
                    }
                    sub_1425f1020(a1->f0xb980_32);
                    v52 = ((struct s_1425efcf0_46 *)(*(ptr_u *)&g_1492d7930));
                    sub_1425f1140(v52->f0x1b0_64, ((struct s_14005a470_37 *)(v52->f0x1a8_64)));
                    v53 = ((char *)((void *)a1)) + 0x28b0;
                    v54 = sub_14290c670(((struct s_140036b20_0 *)(v53)));
                    v55 = ((char *)((void *)a1)) + 0x7110;
                    v56 = sub_14290c670(((struct s_140036b20_0 *)(v55)));
                    v57 = a1->f0xb980_32;
                    if ((uint8_t)v56 == 0) {
                        sub_1425f1740(v46, v57);
                        sub_1425f1740(v47, v57);
                        v58 = v57;
                    } else {
                        v59 = v57 | 0xff000000;
                        sub_1425f1740(v46, v59);
                        sub_1425f1740(v47, v59);
                        v60 = (uint8_t)v54 != 0;
                        v61 = v60 ? v47 : v46;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v62 = (struct s_1425efcf0_48 *)v61->f0x8_64;
                        if (__builtin_expect(!!((uint16_t)(v62->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8), 1)) {
                            v63 = ((struct s_140004430_0 *)(*(ptr_u *)local_868));
                            *(uint16_u *)&local_7e8[4] = v61->f0x1c_16;
                            *(uint32_u *)local_7e8 = v61->f0x18_32;
                            v63->f0x121a4_8 = 1;
                            sub_144dbce00(v63, 0, v62, ((struct s_140037f30_1 *)(local_7e8)), 259);
                            v62 = (struct s_1425efcf0_48 *)v61->f0x8_64;
                        }
                        sub_14290d100(((struct s_1425c9890_0 *)(((char *)((void *)a1)) + 240)), v62, ((struct s_140118cb0_49 *)(v60 ? (uint64_t)v46 : (uint64_t)v47)), ((struct s_14290d100_3 *)(v55)));
                        v58 = v59;
                        v45 = (void *)local_868;
                    }
                    v64 = (struct s_1425f1860_1 *)a1->f0x1b0_64;
                    local_7f8 = a1->f0xb970_64;
                    sub_1425f1860(&local_7f8, v64, (uint8_t)v54);
                    v2 = (v58 & 0xffffffffffffff00) | 3;
                    if (__builtin_expect(!!((uint8_t)v54 == 0), 0)) {
                        v22 = __clobbered_rdx;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v65 = (struct s_1425efcf0_48 *)v46->f0x8_64;
                        if ((uint16_t)(v65->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                            v66 = ((struct s_140004430_0 *)(*(ptr_u *)v45));
                            *(uint16_u *)&local_7e8[4] = v46->f0x1c_16;
                            *(uint32_u *)local_7e8 = v46->f0x18_32;
                            v66->f0x121a4_8 = 1;
                            sub_144dbce00(v66, 0, v65, ((struct s_140037f30_1 *)(local_7e8)), 259);
                            v65 = (struct s_1425efcf0_48 *)v46->f0x8_64;
                        }
                        sub_14290d100(((struct s_1425c9890_0 *)(((char *)((void *)a1)) + 240)), v65, ((struct s_140118cb0_49 *)(v47)), ((struct s_14290d100_3 *)(v53)));
                        v22 = __clobbered_rdx;
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v22 = __clobbered_rdx;
            }
            v67 = ((struct s_140004430_0 *)(*(ptr_u *)v45));
            *(uint64_u *)local_7e8 = 0;
            *(uint64_u *)&local_7e8[8] = 0x3fff00003fff;
            if (*(uint128_t *)local_7e8 != *(uint128_u *)&v67->f0x12350_64) {
                *(uint128_t *)&v67->f0x12350_64 = *(uint128_t *)local_7e8;
                v22 = v67->f0x12520_64 & 0xffffffffefffffff;
                v67->f0x12520_64 = ((uint32_t)(*(uint128_u *)&v67->f0x12350_64 != *(uint128_u *)(((char *)((void *)v67)) + 0x123d0)) << 28) | v22;
            }
            v68 = *(uint64_u *)&local_838[24] + 2562;
            sub_1425f1e20(__noarg, v22);
            if (a1->f0xb990_8 == 0) {
                sub_1425f1e60(((struct s_1425f1e60_0 *)(a1)));
            }
            *(uint8_t *)v68 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1453f9fa0(((struct s_140004430_0 *)(*(uint64_u *)v45)));
        }
    } else {
        v2 = 0;
    }
    if (a1->f0xb994_8 != 0) {
        sub_1425f1e70(((struct s_1425f1e70_0 *)(a1)), (uint8_t)v2);
    }
    return;
}

void sub_1425f0530(void)
{
    struct s_1425f0530_32 *v1;
    void *v2, *v3;
    uint64_t v4;
    float v5, v6;
    uint8_t local_40[24];

    v1 = ((struct s_1408a6810_46 *)(*(ptr_u *)&g_1492d7930));
    v2 = ((char *)((void *)g_14a94bbb0)) + (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    v1->f0x228_64 = (uint64_t)v2;
    v3 = ((char *)((void *)v1)) + 560;
    memcpy(v3, v2, 1840);
    v4 = sub_1425efae0();
    v5 = (float)(int32_t)sub_1425efad0();
    *(uint64_u *)local_40 = 0;
    *(float_u *)&local_40[8] = v5;
    *(float_u *)&local_40[12] = (float)(int32_t)v4;
    *(uint64_u *)&local_40[16] = 0x3f80000000000000;
    sub_1451d1b40(((struct s_140031a00_35 *)(v3)), ((struct s_140001830_35 *)(local_40)));
    ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(1.0f, 1);
    sub_144e565a0(0, 8191);
    sub_1415bfbe0();
    sub_143750eb0(local_40);
    *(uint64_u *)(*(uint64_u *)&g_1492d7930 + 544) = *(uint64_u *)local_40;
    v6 = (float)(int32_t)sub_1425efae0();
    *(float_u *)local_40 = (float)(int32_t)sub_1425efad0();
    *(float_u *)&local_40[4] = v6;
    sub_145004770(((struct s_140089a50_32 *)(local_40)));
    return;
}

void sub_1425f0630(void)
{
    sub_1450cca80(((struct s_14002eb40_36 *)(sub_1456e5810())));
    sub_1450cd760();
    sub_1450ccf90(1.0f, 0); return;
}

void sub_1425f0660(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    sub_1425f2570((a1 & 0xffffffffffffff00) | 1, ((struct s_14007c4d0_32 *)(&g_146622610)), (a3 & 0xffffffffffffff00) | 7);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x1237c;
    if (*(uint8_t *)v1 == 1) {
        *(uint8_t *)v1 = 0;
    }
    return;
}

void sub_1425f06c0(void)
{
    struct s_1452b8c20_3 *v1;
    void *v2;
    struct s_1425f06c0_35 *v3;
    struct s_1425f06c0_36 *v4;
    uint64_t v5;
    uint64_t local_28;

    v1 = ((struct s_140032520_50 *)(*(ptr_u *)(*(uint64_u *)&g_1492d7930 + 408)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = ((struct s_1400313f0_36 *)(*(ptr_u *)v2));
    local_28 = 0;
    sub_1452b8c20(((struct s_140004430_0 *)(v3->f0x12a8_64)), 0, &local_28, v1, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (struct s_1425f06c0_36 *)v3->f0x12a8_64;
    v4->f0x121a4_8 = 1;
    sub_14011f830(v4, 0, ((struct s_14007c4d0_32 *)(&g_146520df0)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 0x3f800000, 1, 7);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = v3->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v5 == 1) {
        *(uint8_t *)v5 = 0;
    }
    return;
}

void sub_1425f07c0(void)
{
    void *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_144e310f0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)v1 + 4776))), 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994(); return;
    }
    return;
}

void sub_1425f0830(void)
{
    struct s_1452b8c20_3 *v1;
    void *v2;
    struct s_1425f0830_35 *v3;
    struct s_1425f0830_38 *v4;
    uint32_t v5;
    uint64_t v6;
    struct s_1425f0830_36 *v7;
    uint64_t local_70;
    uint8_t local_68[64];

    v1 = ((struct s_140032520_50 *)(*(ptr_u *)(*(uint64_u *)&g_1492d7930 + 408)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = ((struct s_14005a470_34 *)(*(ptr_u *)v2));
    *(uint64_u *)local_68 = 0;
    sub_1452b8c20(((struct s_140004430_0 *)(v3->f0x12a8_64)), 0, local_68, v1, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    if (v4->f0x715_8 == 0) {
        *(uint64_u *)local_68 = 0x3f800000;
        *(uint64_u *)&local_68[8] = 0;
        *(uint64_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[16] = 0x3f80000000000000;
        *(uint64_u *)&local_68[32] = 0;
        *(uint64_u *)&local_68[40] = 0x3f800000;
        *(uint128_t *)&local_68[48] = 0;
        sub_144e3d5c0(v4, local_68, 0);
    }
    v4->f0x715_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint8_t *)(v3->f0x12a8_64 + 0x12742);
    local_70 = (uint64_t)"deferred";
    *(uint32_u *)&g_1468b9d34 = v5;
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, ((void *)("_draw")), 64);
    v6 = sub_1415f2230(local_68);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = (uint32_t)v6;
    }
    v7 = (struct s_1425f0830_36 *)v3->f0x12a8_64;
    v7->f0x12741_8 = 0;
    v7->f0x12742_8 = v6;
    return;
}

void sub_1425f09e0(void *a1, uint32_t a2)
{
    sub_14013a8c0();
    sub_1425f2670();
    sub_1425f22a0(a1, a2, 0);
    sub_1401399d0();
    sub_14013aae0();
    sub_1425f2670();
    sub_1425f22a0(a1, a2, 3);
    sub_14013a6f0();
    sub_14013adf0();
    sub_1425f2670();
    sub_1425f22a0(a1, a2, 2);
    sub_1401399d0(); return;
}

void sub_1425f0a50(void)
{
    int32_t v1;
    uint8_t v2, v4;
    void *v3, *v5;
    uint64_t v6;

    v1 = *(uint32_u *)&g_1468b9d34;
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v1 < 0), 0)) {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = 2;
    } else {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            sub_1455db994();
        }
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = v1;
    }
    v5 = *(ptr_u *)(*(uint64_u *)v3 + 4776);
    *(uint8_t *)(((char *)(v5)) + 0x12741) = 0;
    *(uint8_t *)(((char *)(v5)) + 0x12742) = v4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x1237c;
    if (*(uint8_t *)v6 == 1) {
        *(uint8_t *)v6 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2584) = 0;
    return;
}

void sub_1425f0b50(void)
{
    void *v1, *v3, *v7;
    struct s_1425f0b50_36 *v2;
    uint64_t v4, v6;
    uint32_t v5;
    uint64_t local_60;
    uint8_t local_58[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint8_t *)(*(uint64_u *)v1 + 2584) = 1;
    sub_1425f2570(0, ((struct s_14007c4d0_32 *)(&g_146202270)), 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    if (v2->f0x715_8 == 0) {
        *(uint64_u *)local_58 = 0x3f800000;
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[16] = 0x3f80000000000000;
        *(uint64_u *)&local_58[32] = 0;
        *(uint64_u *)&local_58[40] = 0x3f800000;
        *(uint128_t *)&local_58[48] = 0;
        sub_144e3d5c0(v2, local_58, 0);
    }
    v2->f0x715_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    v5 = *(uint8_t *)(*(uint64_u *)v4 + 0x12742);
    local_60 = (uint64_t)"deferred";
    *(uint32_u *)&g_1468b9d34 = v5;
    sub_144dac8f0(local_58, &local_60, 64);
    sub_1419f4000(local_58, ((void *)("_draw")), 64);
    v6 = sub_1415f2230(local_58);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = (uint32_t)v6;
    }
    v7 = *(ptr_u *)v4;
    *(uint8_t *)(((char *)(v7)) + 0x12741) = 0;
    *(uint8_t *)(((char *)(v7)) + 0x12742) = v6;
    return;
}

void sub_1425f0cd0(void *a1, uint32_t a2)
{
    sub_14013a8c0();
    sub_1425f2330();
    sub_1425f22a0(a1, a2, 0);
    sub_1401399d0();
    sub_14013aae0();
    sub_1425f2330();
    sub_1425f22a0(a1, a2, 3);
    sub_14013a6f0();
    sub_14013adf0();
    sub_1425f2330();
    sub_1425f22a0(a1, a2, 2);
    sub_1401399d0(); return;
}

void sub_1425f0d40(void)
{
    struct s_1425f0d40_33 *v1;
    void *v2, *v4, *v8;
    uint8_t v3;
    uint64_t v5, v7;
    uint32_t v6;
    uint64_t local_60;
    uint64_t local_58;

    v1 = ((struct s_1425f0d40_33 *)(*(ptr_u *)&g_149188b60));
    local_58 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v1->f0x8_64 + 56), (uint64_t)(((uint32_t)v1->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    ((uint64_t (*)(FD_ANYARGS))sub_145004770)(&local_58, 1);
    sub_145215550();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v2 + 2584) = 1;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2584) = 1;
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 4776;
    v6 = *(uint8_t *)(*(uint64_u *)v5 + 0x12742);
    local_60 = (uint64_t)"deferred";
    *(uint32_u *)&g_1468b9d34 = v6;
    sub_144dac8f0(&local_58, &local_60, 64);
    sub_1419f4000(&local_58, ((void *)("_draw")), 64);
    v7 = sub_1415f2230(&local_58);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v7 = (uint32_t)v7;
    }
    v8 = *(ptr_u *)v5;
    *(uint8_t *)(((char *)(v8)) + 0x12741) = 0;
    *(uint8_t *)(((char *)(v8)) + 0x12742) = v7;
    return;
}

void sub_1425f0e90(void *a1, uint32_t a2)
{
    sub_14013a8c0();
    sub_1425f2050();
    sub_1425f22a0(a1, a2, 0);
    sub_1401399d0();
    sub_14013aae0();
    sub_1425f2050();
    sub_1425f22a0(a1, a2, 3);
    sub_14013a6f0();
    sub_14013adf0();
    sub_1425f2050();
    sub_1425f22a0(a1, a2, 2);
    sub_1401399d0(); return;
}

void sub_1425f0f00(uint32_t a1)
{
    uint64_t v1, v5;
    void *v2;
    struct s_1425f0f00_35 *v3;
    struct s_1425f0f00_36 *v4;
    uint8_t local_38[16];

    v1 = *(uint64_u *)(*(uint64_u *)&g_1492d7930 + 424);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = ((struct s_1400313f0_36 *)(*(ptr_u *)v2));
    *(uint64_u *)local_38 = v1;
    sub_1452b8c20(((struct s_140004430_0 *)(v3->f0x12a8_64)), v1 != 0, local_38, 0, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (struct s_1425f0f00_36 *)v3->f0x12a8_64;
    *(uint128_t *)local_38 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a1)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v4->f0x121a4_8 = 1;
    sub_14011f830(v4, 255, ((struct s_14007c4d0_32 *)(local_38)), 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = v3->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v5 == 1) {
        *(uint8_t *)v5 = 0;
    }
    return;
}

void sub_1425f1020(uint32_t a1)
{
    void *v1;
    uint64_t v2, v4;
    struct s_1425f1020_36 *v3;
    uint64_t local_40;
    uint128_t local_38;

    local_40 = *(uint64_u *)(*(uint64_u *)&g_1492d7930 + 432);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452b8c20(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1, &local_40, 0, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    local_38 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a1)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v3->f0x121a4_8 = 1;
    sub_14011f830(v3, 255, ((struct s_14007c4d0_32 *)(&local_38)), 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v4 == 1) {
        *(uint8_t *)v4 = 0;
    }
    return;
}

void sub_1425f1140(uint64_t a1, struct s_1425f1140_1 *a2)
{
    struct s_1425f1140_34 *v1;
    uint64_t v2, v15, v16, v17, v18;
    struct s_1425f1140_36 *v3, *v5, *v7, *v14, *v20;
    struct s_1452b8c20_3 *v4;
    uint16_t v6, v9, v22, v23;
    void *v8;
    struct s_1425f1140_45 *v10;
    uint128_t v11, v12, v13;
    struct s_1425f1140_47 *v19;
    uint8_t v21;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1425f1140_34 *)a2->f0x8_64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        *(uint16_u *)&local_a8[4] = a2->f0x1c_16;
        *(uint32_u *)local_a8 = a2->f0x18_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 0, v1, ((struct s_140037f30_1 *)(local_a8)), 259);
    }
    v4 = ((struct s_140032520_50 *)(*(ptr_u *)(*(uint64_u *)&g_1492d7930 + 400)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    *(uint64_u *)local_a8 = a1;
    sub_1452b8c20(v5, a1 != 0, local_a8, v4, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_149c3d7e8;
    v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v7->f0x12378_16 != v6) {
        v7->f0x12378_16 = v6;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v8 = ((char *)((void *)v7)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v8 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v8)) + 8) = 0x3f8000003f800000;
        v7->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v7)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v7->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v7->f0x12360_64 != -1) {
        v7->f0x12360_64 = 0xffffffffffffffff;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v9 = *(uint16_u *)(*(uint64_u *)&g_1492d7930 + 522);
    if (v7->f0x1236e_16 != v9) {
        v7->f0x1236e_16 = v9;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123ee_16 != v9) << 20) | (v7->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v7->f0x12368_32 != 7) {
        v7->f0x12368_32 = 7;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123e8_32 != 7) << 25) | (v7->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_145bcaaf0(((struct s_145bcaaf0_0 *)(&g_149aa5480)), &local_b8, ((struct s_1403559d0_0 *)(local_c8)));
    v10 = ((struct s_1425f1140_44 *)(*(ptr_u *)&g_1492d7930));
    v11 = exp2f(v10->f0x1170_32);
    v12 = local_b8;
    v13 = v_shuffle32x4(v11, (uint128_t)v10->f0x1174_32, 0, 4, -1, -1);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_a8[40] = 0x3f800000;
    *(v256_u *)&local_a8[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a8[76] = 0;
    local_d8 = v12;
    sub_1425d7680(local_a8, &local_d8, local_c8);
    local_e8 = insert128(0, (uint64_t)v13, 64, 64);
    sub_14027f110(local_a8, &local_e8);
    sub_140b39840(((struct s_140b39840_0 *)(local_a8)), 26, ((struct s_140004430_0 *)(*(uint64_u *)(a2->f0x8_64 + 40))));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v15 = *(uint64_u *)&g_149dd6f38;
    if (v14->f0x12320_64 != v15) {
        v14->f0x12320_64 = v15;
        v14->f0x12522_8 = v14->f0x12522_8 | 0x80;
    }
    if (v14->f0x1237d_8 != 17) {
        v14->f0x1237d_8 = 17;
        v14->f0x12520_64 = ((uint32_t)(v14->f0x123fd_8 != 17) << 18) | (v14->f0x12520_64 & 0xfffffffffffbffff);
    }
    v16 = v14->f0x12190_32;
    v17 = v16 << 2;
    *(uint32_u *)(g_149ab3b80 + v17) = 1;
    *(uint32_u *)(g_149ab3be0 + v17) = 3;
    v14->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v16 << 3)) = ((uint64_u)(sub_14517a290(v14, 3, 24, g_149ab3bb0 + v17)));
    v18 = ((uint64_t)v14->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v19 = ((struct s_140125ba0_49 *)(*(ptr_u *)v18));
    v19->f0x0_64 = 0x3f800000bf800000;
    v19->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)v19)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)v19)) + 24) = 0xbf800000bf800000;
    v19->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v18 = ((char *)((void *)v19)) + 72;
    *(uint64_u *)(((char *)((void *)v19)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v19)) + 48) = 0xbf8000003f800000;
    v19->f0x38_64 = 0xffffffff00000000;
    v19->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v14);
    sub_141f8e960(((struct s_140b39840_0 *)(local_a8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v21 = *(uint8_t *)&g_149c3d7e4;
    if (v20->f0x1236c_8 != v21) {
        v20->f0x1236c_8 = v21;
        v20->f0x12520_64 = ((uint32_t)(v20->f0x123ec_8 != v21) << 19) | (v20->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v22 = *(uint16_u *)&g_149c3d7e6;
    if (v20->f0x1236e_16 != v22) {
        v20->f0x1236e_16 = v22;
        v20->f0x12520_64 = ((uint32_t)(v20->f0x123ee_16 != v22) << 20) | (v20->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v23 = *(uint16_u *)&g_149c3d7e8;
    if (v20->f0x12378_16 != v23) {
        v20->f0x12378_16 = v23;
        v20->f0x12522_8 = v20->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v20->f0x1237c_8 == 1) {
        v20->f0x1237c_8 = 0;
    }
    return;
}

void sub_1425f1740(void *a1, uint32_t a2)
{
    void *v1;
    struct s_1425f1740_34 *v2;
    struct s_1425f1740_35 *v3;
    uint64_t v4;
    uint8_t local_38[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((struct s_1400313f0_36 *)(*(ptr_u *)v1));
    *(ptr_u *)local_38 = a1;
    sub_1452b8c20(((struct s_140004430_0 *)(v2->f0x12a8_64)), a1 != NULL, local_38, 0, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (struct s_1425f1740_35 *)v2->f0x12a8_64;
    *(uint128_t *)local_38 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a2)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v3->f0x121a4_8 = 1;
    sub_14011f830(v3, 255, ((struct s_14007c4d0_32 *)(local_38)), 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = v2->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v4 == 1) {
        *(uint8_t *)v4 = 0;
    }
    return;
}

void sub_1425f1860(void *a1, struct s_1425f1860_1 *a2, uint8_t a3)
{
    struct s_1425f1860_33 *v1;
    uint128_t v2, v6, v20, v21, v24, v25;
    struct s_1425f1860_34 *v3, *v4, *v12;
    uint8_t v5, v19;
    uint32_t v7, v8, v18;
    struct s_1425f1860_37 *v9;
    uint64_t v10, v23, v26, v27, v28, v30;
    struct s_1425f1860_39 *v11, *v13, *v15, *v22;
    uint16_t v14, v17;
    void *v16;
    struct s_1425f1860_48 *v29;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[80];

    v1 = ((struct s_1425f1860_33 *)(*(ptr_u *)&g_1492d7930));
    v2 = *(uint128_t *)a1;
    v3 = (struct s_1425f1860_34 *)v1->f0x1e8_64;
    v4 = (struct s_1425f1860_34 *)v1->f0x1e0_64;
    v5 = v3->f0x12_8;
    v6 = *(uint32_u *)(v3->f0x8_64 + 56);
    v7 = (uint32_t)sub_1425efad0();
    v8 = (uint32_t)sub_1425efae0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = (struct s_1425f1860_37 *)a2->f0x8_64;
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v10));
        *(uint16_u *)&local_e8[4] = a2->f0x1c_16;
        *(uint32_u *)local_e8 = a2->f0x18_32;
        v11->f0x121a4_8 = 1;
        sub_144dbce00(v11, 0, v9, ((struct s_140037f30_1 *)(local_e8)), 259);
    }
    v12 = a3 != 0 ? v4 : v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = ((struct s_140004430_0 *)(*(ptr_u *)v10));
    *(ptr_u *)local_e8 = v12;
    sub_1452b8c20(v13, v12 != NULL, local_e8, 0, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_149ab399c;
    v15 = ((struct s_140004430_0 *)(*(ptr_u *)v10));
    if (v15->f0x12378_16 != v14) {
        v15->f0x12378_16 = v14;
        v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v10));
    }
    v16 = ((char *)((void *)v15)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v16 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v16)) + 8) = 0x3f8000003f800000;
        v15->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v15)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v15->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v10));
    }
    if (v15->f0x12360_64 != -1) {
        v15->f0x12360_64 = 0xffffffffffffffff;
        v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v10));
    }
    v17 = *(uint16_u *)&g_149dd6f40;
    v18 = ((uint32_t)v5 >> 1) & 0xf;
    if (v15->f0x1236e_16 != v17) {
        v15->f0x1236e_16 = v17;
        v15->f0x12520_64 = ((uint32_t)(v15->f0x123ee_16 != v17) << 20) | (v15->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v10));
    }
    if (v15->f0x12368_32 != 255) {
        v15->f0x12368_32 = 255;
        v15->f0x12520_64 = ((uint32_t)(v15->f0x123e8_32 != 255) << 25) | (v15->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v10));
    }
    v19 = *(uint8_t *)&g_14a9583d8;
    v20 = insert128((uint128_t)v7, v8, 32, 32);
    if (v15->f0x1236c_8 != v19) {
        v15->f0x1236c_8 = v19;
        v15->f0x12520_64 = ((uint32_t)(v15->f0x123ec_8 != v19) << 19) | (v15->f0x12520_64 & 0xfffffffffff7ffff);
    }
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e8[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_e8[40] = 0x3f800000;
    *(v256_u *)&local_e8[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e8[76] = 0;
    local_f8 = 0;
    local_108 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1425d7680(local_e8, &local_108, &local_f8);
    sub_140b39840(((struct s_140b39840_0 *)(local_e8)), 1, ((struct s_140004430_0 *)(*(uint64_u *)(a2->f0x8_64 + 40))));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v20));
    v22 = ((struct s_140004430_0 *)(*(ptr_u *)v10));
    v23 = *(uint64_u *)&g_149dd6f38;
    if (v22->f0x12320_64 != v23) {
        v22->f0x12320_64 = v23;
        v22->f0x12522_8 = v22->f0x12522_8 | 0x80;
    }
    v24 = v_fmul32x4(v21, v2);
    v25 = v_fmul32x4(v_fadd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8(v6, (uint64_t)v18), u128(0x1000100010001, 0x1000100010001)))), v2), v21);
    if (v22->f0x1237d_8 != 17) {
        v22->f0x1237d_8 = 17;
        v22->f0x12520_64 = ((uint32_t)(v22->f0x123fd_8 != 17) << 18) | (v22->f0x12520_64 & 0xfffffffffffbffff);
    }
    v26 = v22->f0x12190_32;
    v27 = v26 << 2;
    *(uint32_u *)(g_149ab3b80 + v27) = 1;
    *(uint32_u *)(g_149ab3be0 + v27) = 3;
    v22->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v26 << 3)) = ((uint64_u)(sub_14517a290(v22, 3, 24, g_149ab3bb0 + v27)));
    v28 = ((uint64_t)v22->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v29 = ((struct s_1425f1860_47 *)(*(ptr_u *)v28));
    v29->f0x8_64 = 0xffffffff00000000;
    v29->f0x0_64 = 0x3f800000bf800000;
    *(uint128_u *)(((char *)((void *)v29)) + 16) = insert128(v24, 0xbf800000bf800000, 64, 64);
    v29->f0x20_64 = 0xffffffff00000000;
    v29->f0x28_32 = v24;
    v29->f0x2c_32 = (uint32_t)(v25 >> 32);
    *(ptr_u *)v28 = ((char *)((void *)v29)) + 72;
    v29->f0x30_64 = 0xbf8000003f800000;
    v29->f0x38_64 = 0xffffffff00000000;
    v29->f0x40_64 = v25;
    sub_1402aacf0(v22);
    sub_141f8e960(((struct s_140b39840_0 *)(local_e8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(uint64_u *)v10 + 0x1237c;
    if (*(uint8_t *)v30 == 1) {
        *(uint8_t *)v30 = 0;
    }
    return;
}

void sub_1425f1e20(uint64_t a1, uint64_t a2)
{
    sub_145003f30(((struct s_140031a00_35 *)(*(uint64_u *)(*(uint64_u *)&g_1492d7930 + 552))), (a2 & 0xffffffffffffff00) | 1);
    sub_1435cac70();
    sub_145004770(((struct s_140089a50_32 *)(*(uint64_u *)&g_1492d7930 + 544))); return;
}

void sub_1425f1e60(struct s_1425f1e60_0 *a1)
{
    a1->f0xb992_8 = 1;
    return;
}

void sub_1425f1e70(struct s_1425f1e70_0 *a1, uint8_t a2)
{
    struct s_1425f1e70_33 *v1;
    uint8_t v2, v8;
    struct class_146202d60 *v3;
    struct s_1425f1e70_35 *v4, *v10;
    uint64_t v5, v7;
    void *v6;
    struct s_1425f1e70_34 *v9;
    struct s_1425f1e70_38 *v11;
    uint32_t v12;
    uint8_t local_28[14];

    v1 = ((struct s_1425f1e70_33 *)(*(ptr_u *)&g_1492d7930));
    v2 = v1->f0xb994_8;
    if (!(v2 == 2)) {
        if (v2 != 1) {
            return;
        }
        if ((a2 & 4) != 0) {
            return;
        }
        if ((a2 & 1) == 0 || (a2 & 2) == 0) {
            v8 = 4;
        } else {
            v9 = (struct s_1425f1e70_34 *)v1->f0x1e8_64;
            if (v9 != NULL) {
                v10 = (struct s_1425f1e70_35 *)sub_145cac460(((struct s_140545f50_0 *)(v9->f0x8_64)));
                a1->f0xb998_64 = (uint64_t)v10;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v10 = (struct s_1425f1e70_35 *)a1->f0xb998_64;
                }
                v11 = ((struct s_1400364b0_32 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
                v11->f0x121a4_8 = 1;
                sub_140979650(((struct s_140004430_0 *)(v11)), v10);
                v1 = ((struct s_1425f1e70_33 *)(*(ptr_u *)&g_1492d7930));
                v12 = *(uint32_u *)&g_14a9437ac;
                v1->f0x218_32 = v12;
                v9 = (struct s_1425f1e70_34 *)(uint64_t)v12;
            }
            if (v1->f0xb994_8 != 1) {
                return;
            }
            v8 = 2;
        }
    } else {
        if (__builtin_expect(!!(v1->f0xb994_8 != 2), 0)) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x121a4) = 1;
        v3 = (struct class_146202d60 *)sub_144f97130(40);
        v3->vt = ((struct class_146202d60_vtbl *)((void *)&g_146202d60));
        v4 = (struct s_1425f1e70_35 *)a1->f0xb998_64;
        v5 = v4->f0x8_64;
        *(uint64_u *)&local_28[6] = v4->f0xe_64;
        *(uint64_u *)local_28 = v5;
        ((struct class_146202d60 *)(v3))->sub_141f7a220(((struct s_140317be0_1 *)(local_28)));
        v6 = (void *)v4->f0x38_64;
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
            v4 = (struct s_1425f1e70_35 *)a1->f0xb998_64;
        }
        sub_14019c380(((struct s_14019c380_0 *)(v4)), ((uint64_t)(v3)));
        sub_1456e1930(((struct s_140979650_1 *)(a1->f0xb998_64)));
        if (a1->f0xb998_64 == 0) {
            v7 = __clobbered_rcx;
        } else {
            v7 = *(uint64_t __seg_gs *)0x58;
            if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = __clobbered_rcx;
            }
        }
        v1 = ((struct s_1425f1e70_33 *)(*(ptr_u *)&g_1492d7930));
        if (v1->f0xb994_8 != 2) {
            return;
        }
        v8 = 3;
    }
    v1->f0xb994_8 = v8;
    return;
}

void sub_1425f2050(void)
{
    uint16_t v1, v6;
    uint64_t v2;
    struct s_1425f2050_36 *v3;
    void *v4;
    uint8_t v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)(*(uint64_u *)&g_1492d7930 + 532);
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    if (v3->f0x12378_16 != v1) {
        v3->f0x12378_16 = v1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    }
    v4 = ((char *)((void *)v3)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v4 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v4)) + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v3)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    }
    v5 = *(uint8_t *)&g_149c3d7e4;
    if (v3->f0x1236c_8 != v5) {
        v3->f0x1236c_8 = v5;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v5) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    }
    v6 = *(uint16_u *)(*(uint64_u *)&g_1492d7930 + 530);
    if (v3->f0x1236e_16 != v6) {
        v3->f0x1236e_16 = v6;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v6) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    }
    if (v3->f0x12368_32 != 1) {
        v3->f0x12368_32 = 1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 1) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    return;
}

void sub_1425f22a0(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_140066290_0 *v4;
    uint32_t v5;

    v1 = a2;
    v2 = ((char *)(a1)) + v1 * 56;
    v3 = ((char *)(v2)) + 9784;
    v4 = ((struct class_14646e7e0 *)(*(ptr_u *)(((char *)(v2)) + 9776)));
    v5 = *(uint32_u *)(((char *)(sub_14523b600())) + 8);
    *(uint32_u *)v3 = v5;
    *(uint32_u *)(((char *)(v2)) + 9800) = a3;
    *(uint32_u *)(((char *)(v2)) + 9796) = 1;
    *(uint32_u *)(((char *)(v2)) + 9804) = 1;
    *(uint32_u *)(((char *)(v2)) + 9808) = (uint32_t)(uint8_t)((uint32_t)1 << ((uint8_t)a3 & 0x1f)) | 0x100;
    *(uint32_u *)(((char *)(v2)) + 9812) = (uint32_t)sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), v5);
    sub_1435b86c0(v4, ((struct s_140066290_1 *)(v3)), ((char *)(a1)) + (v1 << 6) + 0x2750); return;
}

void sub_1425f2330(void)
{
    uint16_t v1, v6;
    uint64_t v2;
    struct s_1425f2330_35 *v3;
    void *v4;
    uint8_t v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_149c3d7e8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    if (v3->f0x12378_16 != v1) {
        v3->f0x12378_16 = v1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    }
    v4 = ((char *)((void *)v3)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v4 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v4)) + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v3)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    }
    v5 = *(uint8_t *)&g_149c3d7e4;
    if (v3->f0x1236c_8 != v5) {
        v3->f0x1236c_8 = v5;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v5) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    }
    v6 = *(uint16_u *)(*(uint64_u *)&g_1492d7930 + 518);
    if (v3->f0x1236e_16 != v6) {
        v3->f0x1236e_16 = v6;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v6) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    }
    if (v3->f0x12368_32 != 1) {
        v3->f0x12368_32 = 1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 1) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    return;
}

void sub_1425f2570(uint32_t a1, struct s_140122630_2 *a2, uint32_t a3)
{
    struct s_1425f2570_33 *v1;
    struct s_1452b8c20_3 *v2;
    uint64_t v3;
    struct s_1425f2570_36 *v4;
    uint8_t local_48[32];

    v1 = ((struct s_1425f2570_33 *)(*(ptr_u *)&g_1492d7930));
    v2 = (struct s_1452b8c20_3 *)v1->f0x190_64;
    *(v256_u *)local_48 = *(v256_u *)(((char *)((void *)v1)) + 448);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452b8c20(((struct s_140004430_0 *)(*(uint64_u *)v3)), 4, local_48, v2, 0, 0, 0, 0);
    if ((uint8_t)a1 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v4->f0x121a4_8 = 1;
        sub_14011f830(v4, 255, a2, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 1, (uint8_t)a3);
    }
    return;
}

void sub_1425f2670(void)
{
    uint16_t v1, v5;
    uint64_t v2;
    struct s_1425f2670_35 *v3;
    void *v4;
    uint8_t v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1490a2e7a;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    if (v3->f0x12378_16 != v1) {
        v3->f0x12378_16 = v1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    }
    v4 = ((char *)((void *)v3)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v4 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v4)) + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v3)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    }
    v5 = *(uint16_u *)(*(uint64_u *)&g_1492d7930 + 520);
    if (v3->f0x1236e_16 != v5) {
        v3->f0x1236e_16 = v5;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v5) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    }
    if (v3->f0x12368_32 != 1) {
        v3->f0x12368_32 = 1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 1) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_14013a8c0_35 *)(*(ptr_u *)v2));
    }
    v6 = *(uint8_t *)(*(uint64_u *)&g_1492d7930 + 516);
    if (v3->f0x1236c_8 != v6) {
        v3->f0x1236c_8 = v6;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v6) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    return;
}
