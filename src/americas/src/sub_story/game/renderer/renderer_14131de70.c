#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14131de70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_140691000.h"
#include "americas/src/sub_story/game/task/ai_140691060.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/audio/audio_143390450.h"
#include "americas/src/sub_story/game/network/network_143391020.h"
#include "americas/src/sub_story/game/network/network_143391130.h"
#include "americas/src/sub_story/game/vfx/vfx_144552500.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb43e0.h"
#include "americas/src/sub_story/game/audio/audio_145026160.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452327e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/task/ai_145250ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6000.h"

void sub_14131de70(struct s_14131de70_0 *a1, struct s_14131de70_1 *a2)
{
    uint32_t v1, v14, v27, v28, v29, v31, v33, v34, v46, v51, v53, v66;
    struct s_14131de70_32 *v2;
    struct s_144e40a00_0 *v3;
    uint64_t v4, v12, v13, v15, v41, v45, v54, v55, v67;
    uint128_t v5, v7, v8, v11, v35, v36, v50, v56, v60, v61, v62, v63, v64, v65;
    uint16_t v6;
    float v9, v10, v21, v22, v24, v37, v44;
    struct s_14131de70_33 *v16;
    struct s_14131de70_34 *v17, *v38, *v42;
    struct s_14131de70_35 *v18, *v39;
    struct s_14131de70_36 *v19;
    struct s_14131de70_37 *v20;
    struct s_1454b6000_2 *v23;
    void *v25, *v30, *v32, *v58, *v59;
    uint8_t v26, v48;
    struct s_140691060_0 *v40;
    struct s_144fb43e0_1 *v43;
    struct s_14131de70_41 *v47;
    struct s_14131de70_42 *v49;
    struct s_14131de70_43 *v52;
    struct s_14131de70_44 *v57;
    uint64_t local_1f0;
    uint8_t local_1e8[4];
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[48];
    uint8_t local_1a8[96];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[24];
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    local_1f0 = (uint64_t)a1;
    v2 = (struct s_14131de70_32 *)sub_144db7b80(v1);
    v3 = (struct s_144e40a00_0 *)sub_144db7a10(v1);
    v4 = sub_14502b780(v1);
    if (((v4 == 0) | ((v2 == NULL) | (a2 == NULL))) != 0) {
        return;
    }
    *(uint64_u *)&local_1d8[24] = v4;
    if (v3 == NULL) {
        local_f8 = 0;
        v5 = 0;
    } else {
        sub_144e40a00(v3, &local_f8);
        v5 = local_f8;
    }
    v6 = a2->f0x8_16;
    if (v6 == 0) {
        return;
    }
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
    v12 = 72;
    v13 = 0;
    v14 = v6;
    do {
        v15 = a2->f0x0_64 + v12;
        v16 = (struct s_14131de70_33 *)sub_1414498f0(v2->f0x14c_32, v2->f0x150_64, *(uint32_u *)(v15 - 68));
        if (v16 == NULL) goto continue_b50;
        v17 = (struct s_14131de70_34 *)v16->f0x0_64;
        v18 = (struct s_14131de70_35 *)v16->f0x8_64;
        v19 = (struct s_14131de70_36 *)v17->f0x8_64;
        if (v18 == NULL) {
            v20 = (struct s_14131de70_37 *)v17->f0x10_64;
            if (*(uint32_u *)(v19->f0x30_64 + (uint64_t)v20->f0xc_32 * 24) == 0xc647b0e0) goto continue_b50;
            v18 = (void *)v20 + 8;
        } else if (*(uint32_u *)(v19->f0x30_64 + (uint64_t)v18->f0x4_32 * 24) == 0xc647b0e0) goto continue_b50;
        v21 = v16->f0x10_f32;
        v22 = v18->f0x0_f32;
        v23 = (struct s_1454b6000_2 *)local_1f0;
        local_1dc = 0;
        local_1e0 = 0;
        sub_1454b6000(&local_1dc, &local_1e0, v23, *(uint32_u *)(v15 - 40), *(uint32_u *)(v15 - 36), *(uint32_u *)(v15 - 32), *(uint32_u *)(v15 - 28), (uint32_t)v13);
        v24 = as_f32(local_1e0);
        v25 = (void *)(v15 - 56);
        if (*(uint8_t *)v25 != 1 || !(v24 >= v21)) {
            v26 = 0;
        } else {
            v26 = (v2->f0x10_8 & 1) == 0;
        }
        if ((!(f32_min_x86(v24, v22) > v21) & (v26 ^ 1)) != 0 || !(v21 > as_f32(local_1dc))) goto continue_b50;
        *(uint128_t *)local_1d8 = 0;
        local_1e4 = 0xffffffff;
        local_148 = u128(0x3f80000000000000, 0x0);
        v27 = *(uint32_u *)(v15 - 64);
        if (v27 != 0) {
            sub_143390450(local_1f0, v27, &local_1e4, local_1d8, &local_148);
            v28 = local_1e4;
            if (v28 != -1) {
                if ((uint8_t)sub_145026160(local_1f0, v28) == 0) {
                    v29 = v28;
                    goto L_b24;
                }
            }
        }
        v30 = (void *)local_1f0;
        v31 = *(uint32_u *)(v15 - 60);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 81))(v30)   != 0) {
            v32 = (void *)local_1f0;
            sub_14006e840(VCALL(v32, 21)(v32), local_1a8, v31);
            if (*(uint8_t *)local_1a8 == 0) goto L_b49;
            v33 = *(uint32_u *)&local_1a8[4];
            if (v33 == -1) goto L_b49;
            if ((uint8_t)sub_145026160(local_1f0, v33) != 0) goto L_b49;
            v29 = v33;
        L_b24:
            v34 = *(uint32_u *)v15 - 1;
            v35 = sub_144e8f130(v21, *(uint32_u *)(v15 - 24), *(uint32_u *)(v15 - 20));
            v36 = sub_144e8f130(v11, *(uint32_u *)(v15 - 16), *(uint32_u *)(v15 - 12));
            if (v34 > 4) {
                v37 = 0.0f;
            } else {
                v38 = (struct s_14131de70_34 *)v16->f0x0_64;
                v39 = (struct s_14131de70_35 *)v16->f0x8_64;
                if (v39 == NULL) {
                    v39 = (struct s_14131de70_35 *)(v38->f0x10_64 + 8);
                }
                if (*(uint32_u *)(*(uint64_u *)(v38->f0x8_64 + 48) + (uint64_t)v39->f0x4_32 * 24) != 0x1a5b72cc) goto L_b49;
                v40 = (struct s_140691060_0 *)sub_14006e7f0(*(uint32_u *)(local_1f0 + 156), 0xd95d39a4);
                if (v40 == NULL) goto L_b49;
                *(ptr_u *)&local_1d8[40] = v40;
                v41 = sub_140691060(v40);
                v42 = (struct s_14131de70_34 *)v16->f0x0_64;
                *(uint8_t *)local_1e8 = v41;
                *(uint64_u *)&local_1d8[32] = v42->f0x10_64;
                v43 = (struct s_144fb43e0_1 *)sub_144f7c6c0(v2);
                v44 = *(float_u *)sub_145250ed0(*(uint64_u *)&g_149e48a80, v43, *(uint64_u *)&local_1d8[32]);
                v45 = sub_140691000(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1d8[40] + 16) + 8), *(uint32_u *)v16->f0x0_64);
                if ((*(uint8_t *)local_1e8 == 0 && (uint8_t)v45 == 0) || !(v21 > v44) || !(v22 > 0.0f)) goto L_b49;
                v37 = as_f32((uint32_t)sub_144e8f130((v21 - v44) / v22, *(uint32_u *)(v15 - 8), *(uint32_u *)(v15 - 4)));
                if (v37 == 0.0f) goto L_b49;
            }
            v46 = *(uint32_u *)(v15 - 72);
            if (v46 != 0) {
                v47 = (struct s_14131de70_41 *)local_1f0;
                *(uint32_u *)local_1e8 = v34;
                v48 = v47->f0x30_8;
                v49 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v48 << 3));
                v50 = *(uint128_t *)local_1d8;
                v51 = (uint32_t)(((uint64_t)v47 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_1a8 = (((uint32_t)v48 & 0x1f) << 17) | v51 | ((*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v51 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_1a8[4] = 0;
                *(uint64_u *)&local_1a8[8] = 0;
                *(uint64_u *)&local_1a8[16] = v13 + 32;
                *(uint32_u *)&local_1a8[24] = v46;
                *(ptr_u *)&local_1a8[32] = v47;
                *(uint32_u *)&local_1a8[40] = v29;
                *(uint128_t *)&local_1a8[48] = v50;
                *(uint128_t *)&local_1a8[64] = local_148;
                *(uint32_u *)&local_1a8[80] = v35;
                *(uint32_u *)&local_1a8[84] = v36;
                *(float_u *)&local_1a8[88] = v37;
                *(uint32_u *)&local_1a8[92] = *(uint32_u *)(v15 - 44);
                if (*(uint8_t *)v25 != 1) {
                    sub_143391020(local_1a8);
                    v52 = *(ptr_u *)&local_1d8[24];
                    v53 = (uint32_t)1 << ((uint8_t)v13 & 0x1f);
                } else {
                    v52 = *(ptr_u *)&local_1d8[24];
                    if ((*(uint32_u *)((void *)v52 + (v13 >> 5 << 2) + 320) >> ((uint32_t)v13 & 0x1f)) & 1) goto L_b49;
                    v54 = *(uint64_u *)&g_14ab4e7c0;
                    v55 = (uint64_t)(uint32_t)v54 * 0x5cdcfaa7 + (v54 >> 32);
                    *(uint64_u *)&g_14ab4e7c0 = v55;
                    if (!(*(float_u *)(v15 - 52) > 1.1920929e-7f * (float)(int32_t)((uint32_t)v55 & 0x7fffff))) goto L_b49;
                    v53 = (uint32_t)1 << ((uint8_t)v13 & 0x1f);
                    sub_143391130(local_1a8);
                }
                v52->f0x140_32 = v52->f0x140_32 | v53;
                if (*(uint32_u *)local_1e8 <= 4) {
                    v56 = *(uint128_t *)local_1a8;
                    *(uint64_u *)&local_118[16] = *(uint64_u *)&local_1a8[16];
                    *(uint128_t *)local_118 = v56;
                    v57 = (struct s_14131de70_44 *)sub_1452327e0(local_118);
                    if (v57 != NULL) {
                        if (sub_144e40400(v57->f0x18_32) != 0) {
                            v58 = (void *)sub_14506c3d0(*(uint32_u *)(local_1f0 + 156));
                            if (v58 != NULL) {
                                if (sub_1403649f0(v58) != 0) {
                                    v59 = (void *)local_1f0;
                                    v60 = *(uint32_u *)local_1d8;
                                    v61 = *(uint32_u *)&local_1d8[8];
                                    v62 = *(uint128_t *)(v59 + 112);
                                    v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v64 = *(uint32_u *)&local_1d8[4];
                                    v65 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)(v59 + 96), v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)(v59 + 80), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)(v59 + 64), v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v62))));
                                    local_138 = v65;
                                    if ((uint8_t)sub_1410cd200(v59, &local_138) != 0) {
                                        v66 = *(uint32_u *)v15;
                                        local_128 = v65;
                                        v67 = sub_145232960(local_1a8, 24);
                                        sub_144552500(local_1f0, v29, v67, &local_128, v37, v66, 0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b49:
        v14 = a2->f0x8_16;
    continue_b50:
        v13 = v13 + 1;
        v12 = v12 + 76;
    } while (v13 < (uint16_t)((uint16_t)v14 < 32 ? v14 : 32));
    return;
}
