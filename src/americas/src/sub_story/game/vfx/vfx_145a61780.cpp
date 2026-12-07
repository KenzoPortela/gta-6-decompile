#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a61780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14010e490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_140433960.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/control/control_140bbe0c0.h"
#include "americas/src/sub_story/game/control/control_140bbe0e0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d4570.h"
#include "americas/src/sub_story/game/renderer/renderer_141181d70.h"
#include "americas/src/sub_story/game/vfx/vfx_141364520.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b5d400.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfa3d0.h"
#include "americas/src/sub_story/game/audio/audio_143390450.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11db0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_145a61780(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    sub_145a617f0(&local_18);
    sub_145a617b0(*(uint64_u *)a1); return;
}

void sub_145a617b0(uint64_t a1)
{
    uint8_t local_38[40];

    *(uint8_t *)local_38 = 2;
    *(uint64_u *)&local_38[16] = a1;
    *(uint64_u *)&local_38[32] = 0x2000ffffffff;
    *(uint64_u *)&local_38[24] = 0;
    sub_141785bf0(((struct s_141785bf0_0 *)(local_38)));
    return;
}

void sub_145a617f0(void *a1)
{
    uint128_t v1;
    struct s_145a617f0_32 *v2;
    struct s_145a617f0_33 *v3;
    uint16_t v4, v5;
    uint64_t v6, v7, v8;
    uint32_t v9;
    uint8_t local_58[28];

    v1 = *(uint128_t *)a1;
    v2 = (struct s_145a617f0_32 *)sub_14525a3b0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145a617f0_33 *)sub_141364520(v2->f0x20_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x8_16;
    if (v4 == 0) {
        return;
    }
    v5 = v4;
    v6 = 0;
    do {
        v7 = sub_141364530(((void *)(v3->f0x0_64)), v5, (uint32_t)v6);
        if (v7 == 0) goto continue_b7;
        *(uint128_t *)local_58 = v1;
        *(uint64_u *)&local_58[16] = v7;
        *(uint32_u *)&local_58[24] = v6;
        sub_145a618e0(((struct s_145a618e0_0 *)(local_58)));
        v8 = sub_145a61890();
        if ((uint32_t)v8 > *(uint32_u *)&g_149e494ec) {
            if ((int32_t)(v6 + 1) >= *(int32_u *)&g_149e494f0) break;
        }
        v5 = v3->f0x8_16;
    continue_b7:
        v9 = (uint32_t)v6 + 1;
        v6 = v9;
    } while (v9 < v5);
    return;
}

int32_t sub_145a61890(void)
{
    uint32_t local_34;
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_143a11db0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_34 = 0;
    local_30 = (uint64_t)&local_34;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_141b5d400(((struct s_140007b80_0 *)(local_28)));
    return local_34;
}

void sub_145a618e0(struct s_145a618e0_0 *a1)
{
    struct s_145a618e0_32 *v1;
    uint128_t v2, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    struct s_145a618e0_33 *v3;
    uint32_t v4, v6, v11, v12, v13;
    struct s_145a618e0_34 *v5;
    float v7, v8, v9;
    uint8_t v10;
    uint8_t local_148[16];
    uint32_t local_12c;
    uint128_t local_128;
    uint8_t local_118[77];

    v1 = (struct s_145a618e0_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)a1;
    v3 = (struct s_145a618e0_33 *)a1->f0x10_64;
    v4 = a1->f0x18_32;
    v5 = (struct s_145a618e0_34 *)sub_14502b780(v1->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    if (v3->f0x0_32 == 0) {
        return;
    }
    v6 = v3->f0x34_32;
    v7 = v3->f0x38_f32;
    v8 = v3->f0x3c_f32;
    v9 = v5->f0x244_f32;
    v10 = v1->f0xf8_8;
    local_12c = 0xffffffff;
    local_128 = 0;
    *(uint64_u *)local_148 = 0;
    *(uint64_u *)&local_148[8] = 0x3f80000000000000;
    v11 = v3->f0x8_32;
    if (v11 != 0) {
        sub_143390450(v1, v11, &local_12c, &local_128, ((uint64_t)(local_148)));
        v12 = local_12c;
        if (v12 == -1) {
            v13 = (uint32_t)sub_14010e490(v1, v3->f0xc_32);
        } else {
            v13 = v12;
        }
    } else {
        v13 = (uint32_t)sub_14010e490(v1, v3->f0xc_32);
    }
    v14 = *(uint128_t *)(((char *)((void *)v3)) + 32);
    v15 = v_fmul32x4(v14, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
    v18 = v_sitof32x4(v17);
    v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v14, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    v22 = v17 & u128(0x100000001, 0x100000001);
    v23 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v_select32x4(v_eq32x4(v22, 0), v21, v23);
    v25 = v_select32x4(v_sub32x4(0, v22), v21, v23);
    v26 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    v28 = (uint32_t)v26;
    v29 = (uint32_t)v27;
    v30 = v_shuffle32x4(v26, v27, 2, 2, 6, 6);
    v31 = v_shuffle32x4(v27, v26, 2, 2, 6, 6);
    v32 = *(uint32_u *)local_148;
    v33 = *(uint32_u *)&local_148[8];
    v34 = *(uint32_u *)&local_148[4];
    v35 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v26, v27, 1, 1, 5, 5), v_shuffle32x4(v29, v29, 0, 0, 0, 0)), v_shuffle32x4(v30, v30, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v27, v26, 1, 1, 5, 5)), v_shuffle32x4(v31, v31, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v36 = *(uint32_u *)&local_148[12];
    v37 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
    v38 = v_shuffle32x4(v37, v35, 0, 5, 2, 7);
    v39 = v_shuffle32x4(v37, v35, 4, 1, 2, 7);
    *(uint128_t *)local_148 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle64x2(v35, v37, 1, 2), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fmul32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0)))));
    local_128 = v_fadd32x4(local_128, *(uint128_u *)(((char *)((void *)v3)) + 16));
    if (v13 != -1) {
        sub_145025b00(local_118, v1, v13, 0, 0, 1);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_118)) & 7) == 0) {
            return;
        }
    }
    v40 = local_128;
    *(uint32_u *)&local_118[68] = 25;
    *(uint128_t *)local_118 = v40;
    *(uint128_t *)&local_118[16] = *(uint128_t *)local_148;
    *(uint128_t *)&local_118[32] = v2;
    *(uint32_u *)&local_118[48] = v4;
    *(uint32_u *)&local_118[52] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_fma((float)(int32_t)(uint32_t)v10 * 0.003921569f, v8 - v7, v7)));
    *(uint32_u *)&local_118[56] = v6;
    *(uint32_u *)&local_118[60] = v3->f0x40_32;
    *(uint32_u *)&local_118[64] = v3->f0x30_32;
    *(uint32_u *)&local_118[72] = v13;
    *(uint8_t *)&local_118[76] = v3->f0x44_8;
    sub_145a61ce0(((struct s_145a61ce0_0 *)(local_118)));
    return;
}

void sub_145a61ce0(struct s_145a61ce0_0 *a1)
{
    struct s_145a61ce0_32 *v1;
    struct s_145a61ce0_33 *v2;
    struct s_140872830_3 *v3;
    struct s_145a61ce0_34 *v4;
    void *v5;
    v256_t v6;
    struct s_1450cb0e0_0 *v7;
    uint32_t v8, v13, v17, v18;
    struct s_145a61ce0_35 *v9;
    uint128_t v10, v11;
    uint64_t v12, v15;
    struct s_1410d4570_0 *v14;
    struct s_145a61ce0_36 *v16;
    uint8_t local_390[56];
    uint8_t local_358[56];
    uint8_t local_318[16];
    uint64_t local_218;
    uint8_t local_1d8[387];

    sub_141181e20(((struct s_141181e20_0 *)(local_1d8)));
    v1 = ((struct s_140433960_32 *)(*(ptr_u *)&g_14a9b33c0));
    *(uint64_u *)&local_1d8[64] = a1->f0x20_64;
    *(uint128_t *)local_1d8 = *(uint128_t *)a1;
    *(uint128_t *)&local_1d8[48] = *(uint128_t *)(((char *)((void *)a1)) + 16);
    *(uint32_u *)&local_1d8[92] = 1;
    *(uint32_u *)&local_1d8[216] = a1->f0x30_32;
    *(uint64_u *)&local_1d8[104] = v1->f0x210_64;
    *(uint32_u *)&local_1d8[112] = a1->f0x34_32;
    *(uint32_u *)&local_1d8[148] = a1->f0x44_32;
    *(uint64_u *)&local_1d8[224] = a1->f0x28_64;
    *(uint32_u *)&local_1d8[128] = a1->f0x38_32;
    *(uint32_u *)&local_1d8[120] = a1->f0x3c_32;
    *(uint32_u *)&local_1d8[88] = a1->f0x48_32;
    *(uint8_t *)&local_1d8[386] = (*(uint8_t *)&local_1d8[386] & 0xfe) | a1->f0x4c_8;
    *(uint32_u *)&local_1d8[328] = a1->f0x40_32;
    v2 = (struct s_145a61ce0_33 *)sub_141bfa3d0(((struct s_141b6ab90_1 *)(local_1d8)));
    if (v2 == NULL) {
        sub_141181db0(*(uint32_u *)&local_1d8[28]);
        return;
    }
    v3 = (struct s_140872830_3 *)a1->f0x28_64;
    if (v3 != NULL) {
        v4 = (struct s_145a61ce0_34 *)a1->f0x20_64;
        v5 = (void *)sub_144eb3780(v4->f0x9c_32);
        if (v5 != NULL) {
            if ((uint8_t)sub_140bbe0c0(v5, v3) != 0) goto L_b6;
        }
        ((struct class_146263340 *)((struct class_146263340 *)local_318))->ctor(v4, v3);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_390)));
        *(uint8_t *)&local_390[52] = *(uint8_t *)&local_390[52] | 0x20;
        v6 = *(v256_u *)&local_390[24];
        *(v256_u *)local_358 = *(v256_u *)local_390;
        *(v256_u *)&local_358[24] = v6;
        sub_140dbe000(((struct class_14625c0a0 *)(local_318)), ((struct s_140057960_0 *)(local_358)));
        *(ptr_u *)local_318 = (void *)&g_1467149b0;
        v7 = (struct s_1450cb0e0_0 *)local_218;
        if (v7 != NULL) {
            sub_1450cb0e0(v7, &local_218);
        }
        local_218 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_318))->dtor();
    }
L_b6:
    if ((v2->f0x240_8 & 1) != 0) {
        sub_141181db0(*(uint32_u *)&local_1d8[28]);
        return;
    }
    v8 = v2->f0x90_32;
    v9 = (struct s_145a61ce0_35 *)sub_144de7c70(v8);
    if (v9 == NULL) {
        sub_141181db0(*(uint32_u *)&local_1d8[28]);
        return;
    }
    if (v9->f0x30_8 != 2) {
        sub_141181db0(*(uint32_u *)&local_1d8[28]);
        return;
    }
    v10 = v2->f0xd0_32;
    v11 = *(uint128_t *)(((char *)((void *)v2)) + 32);
    v12 = v2->f0x238_64;
    sub_145108360(v8, local_390);
    v13 = *(uint32_u *)local_390;
    if ((v13 & 0x3e0000) != 0x40000) {
        v14 = NULL;
    } else {
        v15 = (uint64_t)v13 & 0x1ffff;
        if (v15 == 0x1ffff) {
            v14 = NULL;
        } else {
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe7d0));
            if (v16 == NULL) {
                v14 = NULL;
            } else {
                v17 = v16->f0x30_32;
                v18 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                v14 = (struct s_1410d4570_0 *)((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0);
            }
        }
    }
    *(uint128_t *)local_318 = v11;
    sub_1410d4570(v14, v12, local_318, v10, 4);
    sub_141181db0(*(uint32_u *)&local_1d8[28]);
    return;
}
