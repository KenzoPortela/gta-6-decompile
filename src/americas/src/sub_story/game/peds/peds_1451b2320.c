#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b2320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/peds/peds_1402ed9d0.h"
#include "americas/src/sub_story/game/peds/peds_1402ede60.h"
#include "americas/src/sub_story/game/peds/peds_1402edfa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d760.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac8cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e35410.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/task/ai_1453bc1e0.h"
#include "americas/src/sub_story/game/task/ai_1453bc390.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e20.h"
#include "americas/src/sub_story/game/text/text_145403690.h"
#include "americas/src/sub_story/game/peds/peds_1454038b0.h"
#include "americas/src/sub_story/game/audio/audio_14546a0d0.h"

int8_t sub_1451b2320(struct s_1451b2320_0 *a1, struct s_1451b2320_1 *a2)
{
    struct s_1451b2320_33 *v1;
    int32_t v2, v3, v12, v14;
    uint32_t v4, v8, v10, v15, v22;
    uint64_t v5, v16, v18, v19, v24;
    uint8_t v6, v7, v9;
    int8_t v11, v23;
    int64_t v13;
    bool v17;
    struct s_1451b2320_34 *v20;
    struct s_1451b2320_35 *v21;
    uint32_t local_44;

    v1 = (struct s_1451b2320_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        return 0;
    }
    if ((int32_t)a2->f0x15f0_32 < 1) {
        return 0;
    }
    v2 = a2->f0x15f4_32;
    v3 = v2 > 1 ? v2 : 1;
    v4 = v3 - 1;
    v5 = sub_1454038b0((void *)v1 + 1488, v4);
    v6 = *(uint8_t *)((void *)a2 + (uint64_t)v4 * 160 + 173);
    v7 = v6 << 4;
    v8 = v7 == 240 ? (uint32_t)v6 : (uint32_t)v7;
    v9 = (int8_t)v8 >> 4;
    v10 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
    v11 = (-(int32_t)(a1->f0x120_32 == 8) | 1) + v9;
    if (v11 < 0 || (int32_t)v5 <= v11) {
        v12 = v3 + 9;
        local_44 = v12;
        v13 = (uint32_t)v3;
        for (;;) {
            v14 = (uint32_t)sub_144eb6c10((void *)v1 + 1488);
            if ((int32_t)v13 >= (v14 >= v12 ? v12 : v14)) {
                return 0;
            }
            v15 = v13 - 1;
            v16 = sub_1451b2ba0((void *)v1 + 1488, (uint32_t)v13, v10, 1);
            v10 = v16;
            v17 = a1->f0x120_32 == 8;
            v18 = sub_14509acd0((void *)v1 + 1488, v15);
            v19 = sub_14509acd0((void *)v1 + 1488, (uint32_t)v13);
            v20 = (struct s_1451b2320_34 *)sub_144eb7050((void *)v1 + 1488, v15);
            v21 = (struct s_1451b2320_35 *)sub_144eb7050((void *)v1 + 1488, (uint32_t)v13);
            if (v18 == 0 || v19 == 0 || v20 == NULL || v21 == NULL) goto continue_1451b24bd;
            v22 = a1->f0x124_32;
            if (v20->f0x14_32 != v22 && v21->f0x14_32 != v22) {
                v23 = (-(int32_t)v17 | 1) + (uint8_t)v16;
                if (v23 < 0) goto continue_1451b24bd;
                if ((uint32_t)sub_1454038b0((void *)v1 + 1488, (uint32_t)v13) > (uint8_t)v23) break;
                goto continue_1451b24bd;
            }
            return 0;
        continue_1451b24bd:
            v13 = (uint32_t)v13 + 1;
        }
    } else {
        v13 = v4;
    }
    v24 = sub_1451b24e0(a1, (void *)v1 + 1488, (uint32_t)v13, v10, (void *)a1 + 76);
    return (uint8_t)v24 ^ 1;
}

int32_t sub_1451b24e0(struct s_1451b24e0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1451b24e0_32 *v1;
    uint32_t v2, v4, v9, v10, v28, v29, v31, v32, v33, v34, v36, v37, v40, v42, v43, v44, v49, v52, v57,
        v68, v72, v76, v79, v81, v82;
    uint64_t v3, v7, v12, v16, v18, v19, v24, v46, v63, v69, v70, v71;
    struct s_1451b24e0_33 *v5;
    struct s_14126b040_0 *v6;
    struct s_1451b24e0_44 *v8;
    uint8_t v11, v48, v56, v60, v61, v75, v80;
    struct s_144eb6c10_0 *v13;
    int64_t v14, v15;
    int32_t v17, v51, v54, v58, v73, v78, v83;
    void *v20, *v23, *v30, *v38, *v41, *v62;
    struct s_1451b24e0_34 *v21;
    struct s_1451b24e0_35 *v22;
    struct s_1451b24e0_38 *v25;
    struct s_1451b24e0_39 *v26;
    struct s_1453bc1e0_0 *v27;
    uint128_t v35, v39, v64, v65, v66, v67;
    bool v45;
    int8_t v47, v53, v55, v59, v74;
    struct s_1451b24e0_48 *v50;
    struct s_1451b24e0_42 *v77;
    uint8_t local_f3;
    uint8_t local_f2;
    uint8_t local_f1[5];
    uint8_t local_ec[60];
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1451b24e0_32 *)a1->f0x8_64;
    v2 = a1->f0x120_32;
    *(ptr_u *)&local_ec[28] = a1;
    v3 = a4;
    *(ptr_u *)&local_ec[12] = a2;
    v4 = v1->f0x9c_32;
    *(uint64_u *)&local_ec[4] = (uint32_t)(((uint64_t)(v2 != 8) << 1) - 1);
    v5 = (struct s_1451b24e0_33 *)sub_144fe39f0(v4);
    if (v5 == NULL) {
        *(uint32_u *)&local_f1[1] = 0;
    } else {
        v6 = (struct s_14126b040_0 *)sub_144eb7510(v5->f0x78_64, 462);
        if (v6 != NULL) {
            v7 = sub_14126b040(v6, v1, &local_ac, &local_b0);
            v8 = *(ptr_u *)&local_ec[28];
            v9 = local_ac;
            v10 = local_b0;
            *(uint32_u *)&local_f1[1] = v7;
            v1 = (struct s_1451b24e0_32 *)v8->f0x8_64;
            *(uint32_u *)&local_ec[44] = v9;
            *(uint32_u *)&local_ec[36] = v10;
        } else {
            *(uint32_u *)&local_f1[1] = 0;
        }
    }
    v11 = *(uint64_u *)&local_ec[4] + v3;
    v12 = sub_144fe3840(v1, 0);
    v13 = *(ptr_u *)&local_ec[12];
    local_f2 = v12;
    *(uint32_u *)&local_ec[48] = (uint32_t)sub_144eb6c10(v13) + a3;
    v14 = a3;
    for (;;) {
        local_f3 = v11;
        v15 = v14 + 1;
        v16 = sub_144eb6c10(v13);
        v17 = *(uint32_u *)&local_ec[48];
        if (v15 >= (int32_t)((int32_t)v16 >= v17 ? (uint32_t)v17 : (uint32_t)v16)) {
            *(uint32_u *)a5 = 0xffffffff;
            return 0;
        }
        v18 = (uint32_t)sub_1451b2ba0(v13, (uint32_t)v15, (uint32_t)v3, 0);
        v19 = sub_1451b2ba0(v13, (uint32_t)v15, (__clobbered_r8 & 0xffffffffffffff00) | local_f3, 0);
        v20 = (void *)a5;
        *(uint32_u *)&local_ec[40] = v19;
        *(uint32_u *)v20 = v15;
        v21 = (struct s_1451b24e0_34 *)sub_144eb7050(v13, (uint32_t)v14);
        v22 = (struct s_1451b24e0_35 *)sub_144eb7050(v13, (uint32_t)v15);
        if (v21 == NULL || v22 == NULL) {
            *(uint32_u *)a5 = 0xffffffff;
            return 0;
        }
        v23 = *(ptr_u *)&g_14a9e88c0;
        v24 = sub_144eb5520(v23, v21, v22);
        *(uint64_u *)&local_ec[20] = v24;
        if (v24 == 0) {
            *(uint32_u *)a5 = 0xffffffff;
            return 0;
        }
        if (v21->f0x14_32 == *(uint32_u *)(*(uint64_u *)&local_ec[28] + 292) && *(uint32_u *)(*(uint64_u *)&local_ec[28] + 48) != 3) {
            *(uint32_u *)a5 = 0xffffffff;
            return 0;
        }
        *(uint64_u *)&local_ec[52] = v18;
        if (v15 < (int32_t)((uint32_t)sub_144eb6c10(v13) - 1)) {
            v25 = (struct s_1451b24e0_38 *)sub_144eb7050(*(uint64_u *)&local_ec[12], (uint32_t)(v14 + 2));
            if (v25 != NULL) {
                v26 = (struct s_1451b24e0_39 *)sub_144eb5520(v23, v22, v25);
                v27 = (struct s_1453bc1e0_0 *)sub_144f4a800(v22->f0x14_32);
                if (v27 == NULL) {
                    v28 = *(uint32_u *)&g_14a1e78d0;
                    if (v28 != 0) {
                        v29 = v22->f0x14_32;
                        v30 = *(ptr_u *)&g_14a1e78d8;
                        v31 = v28 - 1;
                        v32 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
                        v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
                        v34 = (v33 >> 16) ^ v33;
                        v35 = (uint8_t)v34 & 0x7f;
                        v36 = v34 >> 7;
                        for (;;) {
                            v37 = v36 & v31;
                            v38 = v30 + (uint64_t)v37 * 1552;
                            v39 = *(uint128_t *)v38;
                            v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v40 != 0) {
                                v41 = v38 + 16;
                                v42 = (uint16_t)v40;
                                do {
                                    v43 = ctz32(v42);
                                    if (*(uint32_u *)(v41 + v43 * 96) != v29) goto continue_1451b275d;
                                    v44 = (v37 << 4) | v43;
                                    v45 = v44 == -1;
                                    v46 = v45 ? 0 : (v45 ? 0 : (v43 & 0xf) * 96 + ((uint64_t)v30 + (uint64_t)(v44 >> 4) * 1552) + 16) + 8;
                                    if (v45) goto break_b20;
                                    v47 = local_f3;
                                    v22 = (struct s_1451b24e0_35 *)(((uint64_t)v22 & 0xffffffffffffff00) | 1);
                                    if (v47 < 0) {
                                        return (uint64_t)v22;
                                    }
                                    v48 = *(uint8_t *)(*(uint64_u *)&local_ec[20] + 27);
                                    v49 = (uint8_t)v47;
                                    for (;;) {
                                        if (v49 >= v48) {
                                            return (uint64_t)v22;
                                        }
                                        v50 = (struct s_1451b24e0_48 *)sub_1453bc390(*(uint32_u *)(v46 + 12), *(uint64_u *)(v46 + 16), v21->f0x14_32, v49);
                                        if (v50 != NULL) {
                                            if ((uint8_t)sub_140a8d850(v50->f0xc_32, v50->f0x10_64, v25->f0x14_32) != 0) goto L_b27;
                                        }
                                        v51 = v49 + *(uint32_u *)&local_ec[4];
                                        if (v51 < 0) {
                                            return (uint64_t)v22;
                                        }
                                        v49 = v51;
                                    }
                                continue_1451b275d:
                                    v52 = (v42 - 1) & v42;
                                    v42 = v52;
                                } while (v42 != 0);
                            }
                            if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                            v36 = v37 + 1;
                        }
                    }
                break_b20:
                    if ((v22->f0xc_8 & 4) != 0) {
                        if ((uint8_t)sub_1402ed9d0(*(uint64_u *)&g_14a9e88c0, v22, v21, (void *)v25 + 20, local_ec, local_f1) == 0) {
                            *(uint32_u *)a5 = 0xffffffff;
                            return 0;
                        }
                        v53 = local_f3;
                        if (v53 < 0) {
                            return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                        }
                        v54 = *(int8_t *)local_ec;
                        v55 = *(uint8_t *)local_f1;
                        v56 = *(uint8_t *)(*(uint64_u *)&local_ec[20] + 27);
                        v57 = (uint8_t)v53;
                        do {
                            if (v57 >= v56) break;
                            if ((int32_t)v57 >= v54 && (int32_t)v57 <= v55) goto L_b27;
                            v58 = v57 + *(uint32_u *)&local_ec[4];
                            v57 = v58;
                        } while ((int32_t)v57 > -1);
                    } else {
                        v59 = *(uint32_u *)&local_ec[40];
                        v60 = *(uint64_u *)&local_ec[52];
                        if ((int8_t)v60 >= 0 && v26 != NULL) {
                            v61 = v26->f0x1b_8;
                            if (v60 < v61) {
                                v22 = (struct s_1451b24e0_35 *)(((uint64_t)v22 & 0xffffffffffffff00) | 1);
                                if (v59 < 0 || v59 >= (int32_t)(uint32_t)v61) break;
                            }
                        }
                        if ((uint8_t)sub_1451ba010(v21->f0x14_32, local_ec, *(uint64_u *)(*(uint64_u *)&local_ec[28] + 8)) == 0) goto L_b27;
                        v62 = *(ptr_u *)(*(uint64_u *)&local_ec[28] + 8);
                        v63 = (uint64_t)*(uint32_u *)local_ec * 1168;
                        v64 = *(uint128_t *)(g_14a172c60 + v63);
                        local_a8 = *(uint128_t *)(v62 + 112);
                        sub_144dc3790(&local_a8, &local_88);
                        v65 = v_fsub32x4(v64, local_88);
                        VCALL(v62, 142)(v62, &local_98, local_f2);
                        v66 = v_shuffle32x4(v_fmul32x4(v65, local_98), 0, 0, 1, 2, 7);
                        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) > as_f32(*(uint32_u *)(g_14a172c50 + v63) ^ 0x80000000))) goto L_b27;
                        v68 = (int8_t)local_f3;
                        v69 = v63 + (uint64_t)g_14a172d00;
                        v70 = v63 + (uint64_t)g_14a172d08;
                        v71 = v14 << 3;
                        if ((uint8_t)sub_14546a0d0(*(uint32_u *)v69, *(uint64_u *)v70, v21->f0x14_32, (uint32_t)*(int16_u *)(*(uint64_u *)&local_ec[12] + v71 + 4), v68, 1) == 0) goto L_b27;
                        if ((uint8_t)sub_14546a0d0(*(uint32_u *)v69, *(uint64_u *)v70, v21->f0x14_32, (uint32_t)*(int16_u *)(*(uint64_u *)&local_ec[12] + v71 + 4), (int32_t)(int8_t)v3, 1) == 0 || (int8_t)local_f3 < 0) {
                            return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                        }
                        v72 = v68;
                        for (;;) {
                            if (v72 >= *(uint8_t *)(*(uint64_u *)&local_ec[20] + 27)) break;
                            if ((uint8_t)sub_14546a0d0(*(uint32_u *)v69, *(uint64_u *)v70, v21->f0x14_32, (uint32_t)*(int16_u *)(*(uint64_u *)&local_ec[12] + v71 + 4), v72, 1) == 0) goto L_b27;
                            v73 = v72 + *(uint32_u *)&local_ec[4];
                            if (v73 <= -1) break;
                            v72 = v73;
                        }
                    }
                    return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                }
                v74 = local_f3;
                v22 = (struct s_1451b24e0_35 *)(((uint64_t)v22 & 0xffffffffffffff00) | 1);
                if (v74 < 0) break;
                v75 = *(uint8_t *)(*(uint64_u *)&local_ec[20] + 27);
                v76 = (uint8_t)v74;
                for (;;) {
                    if (v76 >= v75) {
                        return (uint64_t)v22;
                    }
                    v77 = (struct s_1451b24e0_42 *)sub_1453bc1e0(v27, v21->f0x14_32, v76);
                    if (v77 != NULL) {
                        if ((uint8_t)sub_140a8d850(v77->f0xc_32, v77->f0x10_64, v25->f0x14_32) != 0) break;
                    }
                    v78 = v76 + *(uint32_u *)&local_ec[4];
                    if (v78 <= -1) {
                        return (uint64_t)v22;
                    }
                    v76 = v78;
                }
            }
        }
    L_b27:
        v13 = *(ptr_u *)&local_ec[12];
        v3 = *(uint64_u *)&local_ec[52];
        v79 = *(uint32_u *)&local_ec[40];
        if (((*(uint32_u *)&local_ec[44] == (uint32_t)v15) & *(uint8_t *)&local_f1[1]) != 1) {
            v14 = v15;
            v11 = v79;
            continue;
        }
        v22 = (struct s_1451b24e0_35 *)(((uint64_t)v22 & 0xffffffffffffff00) | 1);
        if ((int8_t)v79 < 0) break;
        v80 = *(uint8_t *)(*(uint64_u *)&local_ec[20] + 27);
        v81 = (uint8_t)v79;
        v82 = *(uint32_u *)&local_ec[36];
        for (;;) {
            if (v81 >= v80) {
                return (uint64_t)v22;
            }
            if (v82 == v81) {
                v14 = v15;
                v11 = v79;
                break;
            }
            v83 = v81 + *(uint32_u *)&local_ec[4];
            if (v83 <= -1) {
                return (uint64_t)v22;
            }
            v81 = v83;
            v82 = *(uint32_u *)&local_ec[36];
        }
    }
    return (uint64_t)v22;
}

int32_t sub_1451b2ba0(struct s_144eb6c10_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_144eb5460_1 *v1;
    struct s_144eb5460_2 *v2;
    struct s_14006a390_3 *v3;
    uint64_t v4;

    if (a2 == 0) {
        return (uint64_t)a3;
    }
    if ((uint32_t)sub_144eb6c10(a1) - 1 <= a2) {
        return (uint64_t)a3;
    }
    v1 = (struct s_144eb5460_1 *)sub_144eb7050(a1, a2 - 1);
    v2 = (struct s_144eb5460_2 *)sub_144eb7050(a1, a2);
    if ((uint32_t)sub_144eb6c10(a1) - 1 <= a2) {
        v3 = NULL;
    } else {
        v3 = (struct s_14006a390_3 *)sub_144eb7050(a1, a2 + 1);
    }
    if (v1 != NULL && v2 != NULL) {
        v4 = sub_144eb5460(*(uint64_u *)&g_14a9e88c0, v1, v2, v3, (uint8_t)a3, a4);
        return v4;
    }
    return (uint64_t)a3;
}

int8_t sub_1451b2c50(struct s_1451b2c50_0 *a1, struct s_1451b2c50_1 *a2)
{
    struct s_1451b2c50_32 *v1, *v27, *v33;
    struct s_1451b2c50_33 *v2;
    struct s_1451b2c50_34 *v3, *v143, *v171, *v217;
    uint64_t v4, v9, v13, v14, v16, v20, v22, v24, v35, v48, v50, v71, v76, v77, v79, v101, v102, v104,
        v125, v126, v128, v141, v153, v189, v193, v201, v203;
    void *v5, *v43, *v46, *v62, *v75, *v80, *v95, *v100, *v103, *v119, *v124, *v127, *v145, *v158, *v159,
        *v160, *v167, *v185, *v186, *v187, *v197, *v198, *v199, *v204, *v205, *v206;
    int16_t v6, v142;
    uint32_t v7, v15, v21, v34, v36, v40, v42, v44, v45, v47, v49, v55, v57, v60, v61, v63, v64, v78,
        v83, v84, v86, v91, v93, v94, v114, v115, v117, v118, v152, v155, v156, v157, v170, v176, v183,
        v184, v188, v192, v195, v196, v200;
    struct s_1451b2c50_70 *v8;
    uint128_t v10, v12, v17, v18, v28, v29, v30, v67, v68, v69, v109, v110, v111, v112, v134, v135, v136,
        v137, v139, v140, v162, v163, v164, v165, v166, v175, v177, v178, v179, v181, v207, v208, v209,
        v211, v212, v213, v214, v215, v216;
    struct s_1451b2c50_72 *v11;
    struct s_1451b2c50_73 *v19;
    int8_t v23;
    uint8_t v25, v26, v51, v56, v59, v88, v120, v133, v144, v146, v148, v168, v169, v174, v190, v202;
    struct s_1451b2c50_35 *v31;
    int32_t v32;
    struct s_1451b2c50_36 *v37;
    struct s_1451b2c50_37 *v38;
    struct s_1451b2c50_38 *v39;
    struct s_1451b2c50_59 *v41;
    struct s_1451b2c50_60 *v52;
    struct s_1451b2c50_61 *v53;
    struct s_1451b2c50_66 *v54;
    struct s_1451b2c50_67 *v58;
    float v65, v90, v96, v113, v121, v138, v180, v210;
    bool v66, v147;
    struct s_1451b2c50_68 *v70;
    struct s_1451b2c50_63 *v72;
    struct s_1451b2c50_87 *v73;
    struct s_1451b2c50_88 *v74;
    struct s_1451b2c50_91 *v81;
    struct s_1451b2c50_92 *v82;
    struct s_1451b2c50_51 *v85;
    struct s_1451b2c50_52 *v87;
    struct s_1451b2c50_39 *v89;
    struct s_1451b2c50_40 *v92;
    struct s_1451b2c50_41 *v97;
    struct s_1451b2c50_75 *v98;
    struct s_1451b2c50_76 *v99;
    struct s_1451b2c50_79 *v105;
    struct s_1451b2c50_80 *v106;
    struct s_1451b2c50_42 *v107, *v131, *v172;
    struct s_1451b2c50_43 *v108;
    struct s_1451b2c50_56 *v116;
    struct s_1451b2c50_81 *v122;
    struct s_1451b2c50_82 *v123;
    struct s_1451b2c50_85 *v129;
    struct s_1451b2c50_86 *v130;
    struct s_1451b2c50_57 *v132;
    struct s_1451b2c50_44 *v149, *v150;
    int64_t v151, v191;
    struct s_1451b2c50_53 *v154;
    struct s_1451b2c50_54 *v161;
    struct s_1451b2c50_45 *v173;
    struct s_1451b2c50_47 *v182;
    struct s_1451b2c50_48 *v194;
    uint64_t local_188;
    uint8_t local_17c[4];
    uint64_t local_178;
    uint32_t local_16c;
    uint8_t local_168[48];
    uint128_t local_138;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    a1->f0x54_32 = a1->f0x54_32 | 0x1ffff;
    v1 = (struct s_1451b2c50_32 *)a1->f0x8_64;
    v2 = (struct s_1451b2c50_33 *)sub_144e24670(v1->f0x9c_32);
    v3 = (void *)v2 + 1488;
    v4 = (int16_t)v2->f0x6e8_16;
    local_188 = (uint64_t)a1;
    v5 = (void *)v2 + (v4 << 3);
    v6 = *(uint16_u *)(v5 + 1492);
    if (v6 != -1) {
        v7 = *(uint32_u *)(v5 + 1488);
        if ((uint16_t)v7 == 0xffff) {
            v4 = (uint16_t)v7;
        } else {
            v4 = sub_1451ba010(v7, local_168, v1);
            if ((uint8_t)v4 != 0) {
                v4 = (uint64_t)*(uint32_u *)local_168 * 1168;
                v8 = *(ptr_u *)(g_14a172c78 + v4);
                if (v8 != NULL) {
                    if (v8->f0xc_32 != 0 || v8->f0x8_32 != 0) {
                        v9 = v4 + (uint64_t)g_14a172c50;
                        v10 = *(uint128_t *)(g_14a172c60 + v4);
                        v11 = *(ptr_u *)(local_188 + 8);
                        local_e8 = *(uint128_t *)((void *)v11 + 112);
                        sub_144dc3790(&local_e8, &local_b8);
                        v12 = v_fsub32x4(v10, local_b8);
                        *(uint32_u *)local_17c = 0;
                        v13 = sub_144fe3840(v11, 0);
                        VCALL(v11, 142)(v11, &local_c8, (uint32_t)v13);
                        v14 = (int16_t)v2->f0x6e8_16;
                        v15 = *(uint32_u *)v9;
                        v16 = v14 << 3;
                        v17 = v_shuffle32x4(v_fmul32x4(v12, local_c8), 0, 0, 1, 2, 7);
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        if (*(uint16_u *)((void *)v2 + v16 + 1488) != 0xffff) {
                            *(uint32_u *)local_17c = (v14 & 0xffffffffffffff00) | *(uint8_t *)((void *)v3 + v16 + 6);
                        }
                        v19 = (struct s_1451b2c50_73 *)local_188;
                        v20 = v4 + (uint64_t)g_14a172d08;
                        v21 = v19->f0x120_32;
                        v22 = v4 + (uint64_t)g_14a172d00;
                        v23 = ((-(int32_t)(v21 != 8) | 1) & -(v19->f0x34_8 & 1)) + *(uint8_t *)local_17c;
                        v4 = sub_14546a0d0(*(uint32_u *)v22, *(uint64_u *)v20, v7, (uint32_t)v6, (int32_t)v23, 1);
                        *(uint8_t *)local_17c = v4;
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > as_f32(v15 ^ 0x80000000)) {
                            v24 = sub_14546a0d0(*(uint32_u *)v22, *(uint64_u *)v20, v7, (uint32_t)v6, (int32_t)(int8_t)(v23 + (-(int32_t)(v21 == 8) | 1)), 1);
                            v25 = (uint8_t)v24 ^ 1;
                            v26 = *(uint8_t *)local_17c | v25;
                            *(uint8_t *)local_17c = v26;
                            if (v26 == 0) {
                                return 0;
                            }
                            v4 = (v24 & 0xffffffffffffff00) | v25;
                        }
                    }
                }
            }
            a1 = (struct s_1451b2c50_0 *)local_188;
        }
    }
    if ((a1->f0x34_8 & 0x10) == 0) {
        return 1;
    }
    if (a1->f0x30_32 != 4) {
        *(uint32_u *)local_17c = 0;
    } else {
        v27 = (struct s_1451b2c50_32 *)a1->f0x8_64;
        *(uint32_u *)local_17c = 0;
        sub_144fe3470(local_168, v27, 0);
        v28 = *(uint128_t *)local_168;
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > 3.0f) {
            v31 = (struct s_1451b2c50_35 *)sub_144dc2c90(a1->f0x18_32, a1->f0x20_64);
            if (v31 == NULL) {
                *(uint32_u *)local_17c = 0;
            } else {
                v32 = (int16_t)v31->f0x4_16;
                *(uint32_u *)local_17c = ((uint64_t)(uint32_t)v32 & 0xffffffffffffff00) | (uint8_t)((int32_t)a2->f0x15f4_32 >= v32);
            }
        }
    }
    v33 = (struct s_1451b2c50_32 *)a1->f0x8_64;
    v34 = v33->f0x9c_32;
    v35 = sub_144e24670(v34);
    v36 = a1->f0x120_32;
    *(uint64_u *)&local_168[32] = v35;
    v37 = (struct s_1451b2c50_36 *)sub_140ac92a0(v35 + 96, v36);
    v38 = (struct s_1451b2c50_37 *)sub_144eb3750(v34);
    if (v38 != NULL) {
        v39 = (struct s_1451b2c50_38 *)sub_144f02de0(v38->f0x9c_32);
    } else {
        v39 = NULL;
    }
    v40 = v37->f0x18_32;
    if (v40 != 0x1ffff) {
        v41 = *(ptr_u *)&g_14abbe8c8;
        v42 = v40 & 0x1ffff;
        v43 = (void *)v41->f0x28_64;
        v44 = v41->f0x30_32;
        *(ptr_u *)&local_168[16] = v43;
        v45 = *(uint32_u *)(v43 + ((uint64_t)v42 << 2));
        *(uint32_u *)&local_168[44] = v44;
        if ((~v45 & v44) == 0) {
            if ((v45 & 0x7fe0000) == (v40 & 0xfffe0000)) {
                v46 = (void *)v41->f0x0_64;
                if (v46 != NULL) {
                    v47 = v41->f0x8_32;
                    *(uint64_u *)&local_128[24] = v47;
                    v48 = v42 * v47 + (uint64_t)v46;
                    v49 = *(uint32_u *)(v48 + 156);
                    local_178 = v48;
                    v50 = sub_144e24640(v49);
                    if (v50 == 0) {
                        v51 = 0;
                    } else {
                        *(uint64_u *)&local_168[24] = v50;
                        v52 = (struct s_1451b2c50_60 *)sub_144fe39f0(v34);
                        v53 = (struct s_1451b2c50_61 *)sub_145403690(v52->f0x8_64, v52->f0x78_64);
                        if (v53 != NULL && *(uint8_t *)(local_188 + 68) == 0) {
                            if ((uint8_t)sub_1453f8e20(v53->f0x318_64) != 0) {
                                v51 = 0;
                                goto L_b107;
                            }
                        }
                        v54 = *(ptr_u *)&local_168[24];
                        v55 = v54->f0x644_32;
                        if ((v55 >> 8) & 1) {
                            v56 = v54->f0x14_8;
                            if ((v56 & 0x20) != 0) {
                                v57 = v54->f0x8_32;
                                local_16c = v55;
                                if (((v36 ^ 0x20) | (v57 ^ 8)) == 0) {
                                    if ((uint8_t)sub_144f58a10(local_188) != 0) {
                                        v58 = (struct s_1451b2c50_67 *)local_178;
                                        v59 = v56 >> 7;
                                        v51 = v59;
                                        if (v59 == 0) {
                                            v60 = local_16c;
                                            v54 = *(ptr_u *)&local_168[24];
                                            goto L_b124;
                                        }
                                        goto L_b130;
                                    }
                                }
                                v60 = local_16c;
                                v54 = *(ptr_u *)&local_168[24];
                                v58 = (struct s_1451b2c50_67 *)local_178;
                                v51 = 0;
                            } else {
                                v60 = v55;
                                v58 = (struct s_1451b2c50_67 *)local_178;
                                v51 = 0;
                            }
                        } else {
                            v60 = v55;
                            v58 = (struct s_1451b2c50_67 *)local_178;
                            v51 = 0;
                        }
                    L_b124:
                        if ((v60 >> 17) & 1) {
                            v61 = v54->f0x194_32;
                            if (v61 == 0x1ffff) {
                                v62 = NULL;
                            } else {
                                v63 = v61 & 0x1ffff;
                                v64 = *(uint32_u *)(*(uint64_u *)&local_168[16] + ((uint64_t)v63 << 2));
                                if ((~v64 & *(uint32_u *)&local_168[44]) != 0) {
                                    v62 = NULL;
                                } else if ((v64 & 0x7fe0000) != (v61 & 0xfffe0000)) {
                                    v62 = NULL;
                                } else {
                                    v62 = v46 + (uint32_t)*(uint64_u *)&local_128[24] * v63;
                                }
                            }
                            if (v62 == v33) {
                                v65 = v54->f0x7b4_f32;
                                v66 = f32_unordered(v65, 0.0f);
                                if (f32_lessgreater(v65, 0.0f) || v66) {
                                    v51 = 0;
                                    v58 = (struct s_1451b2c50_67 *)local_178;
                                } else {
                                    sub_144fe3470(local_168, local_178, 0);
                                    v67 = *(uint128_t *)local_168;
                                    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                                    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                                    v51 = 0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
                                    v58 = (struct s_1451b2c50_67 *)local_178;
                                }
                            }
                        }
                    L_b130:
                        if (v51 == 0) {
                            v70 = (struct s_1451b2c50_68 *)sub_144eb3640(v58->f0x9c_32);
                            if (v70 != NULL) {
                                v71 = sub_140383930(v70->f0x3e9c_32);
                                if (v71 != *(uint64_u *)(local_188 + 8)) {
                                    v51 = 0;
                                } else {
                                    v51 = 0.1f >= v70->f0x3eac_f32;
                                }
                            }
                        }
                    }
                L_b107:
                    if (v39 != NULL) {
                        v72 = (struct s_1451b2c50_63 *)local_178;
                        if (v51 == 0) {
                            if ((uint8_t)sub_1402edfa0(v39->f0x8_64, v72->f0x9c_32) == 0) {
                                v72 = (struct s_1451b2c50_63 *)local_178;
                            } else {
                                v73 = (struct s_1451b2c50_87 *)sub_144f02e30(v39, 0);
                                if (v73 == NULL) {
                                    v72 = (struct s_1451b2c50_63 *)local_178;
                                } else {
                                    v74 = (struct s_1451b2c50_88 *)v73->f0x1250_64;
                                    if (v74 == NULL) {
                                        v72 = (struct s_1451b2c50_63 *)local_178;
                                    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v74, 28))(v74)   == 0) {
                                        v72 = (struct s_1451b2c50_63 *)local_178;
                                    } else {
                                        v75 = (void *)v73 + 32;
                                        v76 = sub_145264da0(v75, sub_144eb3750(*(uint32_u *)(*(uint64_u *)(local_188 + 8) + 156)));
                                        v72 = (struct s_1451b2c50_63 *)local_178;
                                        *(uint32_u *)&local_168[16] = v76;
                                        v77 = sub_145264da0(v75, sub_144eb3750(v72->f0x9c_32));
                                        v78 = *(uint32_u *)&local_168[16];
                                        if ((int32_t)((uint32_t)v77 | v78) >= 0) {
                                            v79 = v74->f0x1100_64;
                                            v80 = (void *)v74->f0x3d0_64;
                                            v81 = (struct s_1451b2c50_91 *)sub_142e3aa30(v80, v79, v78);
                                            v82 = (struct s_1451b2c50_92 *)sub_142e3aa30(v80, v79, (uint32_t)v77);
                                            v51 = (as_f32((uint32_t)((uint128_t)as_u32(v81->f0x10_f32 - v82->f0x10_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.0f) & (v81->f0x4_32 == v82->f0x4_32);
                                            v72 = (struct s_1451b2c50_63 *)local_178;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        v72 = (struct s_1451b2c50_63 *)local_178;
                    }
                    if (v51 == 0) {
                        v83 = v72->f0x9c_32;
                        *(uint32_u *)(local_188 + 84) = v83;
                        return 0;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)local_17c != 0) {
        v84 = (*(uint32_u *)(*(uint64_u *)&local_168[32] + 20) >> 28) & 1;
        v85 = *(ptr_u *)(local_188 + 16);
        v86 = v85->f0x0_32;
        v87 = (struct s_1451b2c50_52 *)sub_140ac9290((uint8_t)v86, v85->f0x30_64);
        v88 = (v87 != NULL) | (uint8_t)v84;
        if (v84 == 0 && v87 != NULL) {
            v88 = v87->f0x33_8;
        }
        v89 = (struct s_1451b2c50_39 *)local_188;
        if (v88 != 0) {
            v90 = 0.33f;
        } else {
            v90 = 1.0f;
        }
    } else {
        v90 = 5.0f;
        v89 = (struct s_1451b2c50_39 *)local_188;
    }
    v91 = v37->f0x0_32;
    if (v91 != 0x1ffff) {
        v92 = *(ptr_u *)&g_14abbe8c8;
        v93 = v91 & 0x1ffff;
        v94 = *(uint32_u *)(v92->f0x28_64 + ((uint64_t)v93 << 2));
        if ((~v94 & v92->f0x30_32) == 0) {
            if ((v94 & 0x7fe0000) == (v91 & 0xfffe0000)) {
                v95 = (void *)v92->f0x0_64;
                if (v95 != NULL) {
                    v96 = v90 * 0.5f;
                    v97 = v95 + v93 * v92->f0x8_32;
                    if (v39 != NULL) {
                        if ((uint8_t)sub_1402edfa0(v39->f0x8_64, *(uint32_u *)(v89->f0x8_64 + 156)) != 0) {
                            v96 = v90 * 0.05f;
                            v98 = (struct s_1451b2c50_75 *)sub_144f02e30(v39, 0);
                            if (v98 == NULL) {
                                v89 = (struct s_1451b2c50_39 *)local_188;
                            } else {
                                v99 = (struct s_1451b2c50_76 *)v98->f0x1250_64;
                                if (v99 == NULL) {
                                    v89 = (struct s_1451b2c50_39 *)local_188;
                                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v99, 28))(v99)   == 0) {
                                    v89 = (struct s_1451b2c50_39 *)local_188;
                                } else {
                                    v100 = (void *)v98 + 32;
                                    v101 = sub_145264da0(v100, sub_144eb3750(*(uint32_u *)(*(uint64_u *)(local_188 + 8) + 156)));
                                    v102 = sub_145264da0(v100, sub_144eb3750(v97->f0x9c_32));
                                    if ((int32_t)((uint32_t)v102 | (uint32_t)v101) < 0) {
                                        v89 = (struct s_1451b2c50_39 *)local_188;
                                    } else {
                                        v103 = (void *)v99->f0x3d0_64;
                                        v104 = v99->f0x1100_64;
                                        local_178 = (uint64_t)v103;
                                        *(uint64_u *)&local_168[16] = v104;
                                        v105 = (struct s_1451b2c50_79 *)sub_142e3aa30(v103, v104, (uint32_t)v101);
                                        v106 = (struct s_1451b2c50_80 *)sub_142e3aa30(local_178, *(uint64_u *)&local_168[16], (uint32_t)v102);
                                        if (v105->f0x4_32 != v106->f0x4_32) {
                                            v89 = (struct s_1451b2c50_39 *)local_188;
                                        } else {
                                            v89 = (struct s_1451b2c50_39 *)local_188;
                                            if (as_f32((uint32_t)((uint128_t)as_u32(v105->f0x10_f32 - v106->f0x10_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.0f) goto L_b24;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (v89->f0x30_32 == 4) {
                        v107 = (struct s_1451b2c50_42 *)v89->f0x10_64;
                        v108 = (struct s_1451b2c50_43 *)sub_1451aef30(v107->f0x0_32, v107->f0x98_64);
                        if (v108 != NULL) {
                            if (sub_144f8cb60(v108->f0x50_32) == (uint64_t)v97) {
                                v96 = 0.1f;
                            }
                        }
                    }
                    sub_144fe3470(local_168, v97, 0);
                    v109 = *(uint128_t *)local_168;
                    v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                    v113 = as_f32(rsqrtss((uint32_t)v112));
                    if ((uint8_t)sub_1402ede60(v89->f0x8_64, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v112)), 0, 32) & insert128(v112, as_u32(f32_fma(f32_fma(-0.5f, v113 * v113 * as_f32((uint32_t)v112), 0.5f), v113, v113) * as_f32((uint32_t)v112)), 0, 32), f32_fma(-0.5f, v96, v37->f0x4_f32), 1.0f) == 0) {
                        v114 = v97->f0x9c_32;
                        v89->f0x54_32 = v114;
                        return 0;
                    }
                }
            }
        }
    }
L_b24:
    v115 = v37->f0xc_32;
    if (v115 != 0x1ffff) {
        v116 = *(ptr_u *)&g_14abbe8c8;
        v117 = v115 & 0x1ffff;
        v118 = *(uint32_u *)(v116->f0x28_64 + ((uint64_t)v117 << 2));
        if ((~v118 & v116->f0x30_32) == 0) {
            if ((v118 & 0x7fe0000) == (v115 & 0xfffe0000)) {
                v119 = (void *)v116->f0x0_64;
                if (v119 != NULL) {
                    v97 = v119 + v117 * v116->f0x8_32;
                    v120 = (v37->f0x10_f32 > 10.0f) & *(uint8_t *)local_17c;
                    if (v39 != NULL) {
                        if ((((uint8_t)sub_1402edfa0(v39->f0x8_64, *(uint32_u *)(v89->f0x8_64 + 156)) ^ 1) | v120) == 0) {
                            v121 = v90 * 0.1f;
                            v122 = (struct s_1451b2c50_81 *)sub_144f02e30(v39, 0);
                            if (v122 != NULL) {
                                v123 = (struct s_1451b2c50_82 *)v122->f0x1250_64;
                                if (v123 != NULL) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v123, 28))(v123)   != 0) {
                                        v124 = (void *)v122 + 32;
                                        v125 = sub_145264da0(v124, sub_144eb3750(*(uint32_u *)(*(uint64_u *)(local_188 + 8) + 156)));
                                        v126 = sub_145264da0(v124, sub_144eb3750(v97->f0x9c_32));
                                        if ((int32_t)((uint32_t)v126 | (uint32_t)v125) >= 0) {
                                            v127 = (void *)v123->f0x3d0_64;
                                            v128 = v123->f0x1100_64;
                                            v129 = (struct s_1451b2c50_85 *)sub_142e3aa30(v127, v128, (uint32_t)v125);
                                            v130 = (struct s_1451b2c50_86 *)sub_142e3aa30(v127, v128, (uint32_t)v126);
                                            if (v129->f0x4_32 == v130->f0x4_32) {
                                                v89 = (struct s_1451b2c50_39 *)local_188;
                                                if (as_f32((uint32_t)((uint128_t)as_u32(v129->f0x10_f32 - v130->f0x10_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.0f) goto L_b25;
                                                goto L_b85;
                                            }
                                        }
                                    }
                                }
                            }
                            v89 = (struct s_1451b2c50_39 *)local_188;
                            goto L_b85;
                        }
                        v89 = (struct s_1451b2c50_39 *)local_188;
                    }
                    if (v120 != 0) goto L_b25;
                    v121 = v90;
                L_b85:
                    v131 = (struct s_1451b2c50_42 *)v89->f0x10_64;
                    v132 = (struct s_1451b2c50_57 *)sub_140ac9290((uint8_t)v131->f0x0_32, v131->f0x30_64);
                    if (v132 == NULL) {
                        v133 = 0;
                    } else {
                        v133 = v132->f0x33_8;
                    }
                    sub_144fe3470(local_168, *(uint64_u *)(local_188 + 8), 0);
                    v134 = *(uint128_t *)local_168;
                    v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
                    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                    v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                    v138 = as_f32(rsqrtss((uint32_t)v137));
                    v139 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v137)), 0, 32) & insert128(v137, as_u32(f32_fma(f32_fma(-0.5f, v138 * v138 * as_f32((uint32_t)v137), 0.5f), v138, v138) * as_f32((uint32_t)v137)), 0, 32);
                    if (v133 != 0) {
                        v140 = 0x3f800000;
                    } else {
                        v140 = 0x3f000000;
                    }
                    if (*(uint8_t *)local_17c != 0) {
                        v140 = 0x3f800000;
                    }
                    v141 = sub_1402ede60(v97, v139, f32_fma(v121, -0.5f, v37->f0x10_f32), v140);
                    v89 = (struct s_1451b2c50_39 *)local_188;
                    if ((uint8_t)v141 == 0) {
                        v114 = v97->f0x9c_32;
                        v89->f0x54_32 = v114;
                        return 0;
                    }
                }
            }
        }
    }
L_b25:
    v142 = v2->f0x6e8_16;
    v143 = (struct s_1451b2c50_34 *)sub_14509acd0(v3, (uint32_t)v142);
    if (v143 != NULL) {
        v144 = v143->f0x1b_8;
        v143 = (struct s_1451b2c50_34 *)(((uint64_t)v143 & 0xffffffffffffff00) | v144);
        if (v144 > 2) {
            v145 = (void *)v3 + ((int64_t)v142 << 3);
            if (*(uint16_u *)v145 == 0xffff) {
                v146 = 0;
            } else {
                v146 = *(uint8_t *)(v145 + 6);
            }
            v147 = v89->f0x120_32 != 8;
            v148 = (v147 << 2) + v146 + ((-(int32_t)v147 | 1) & -(v89->f0x34_8 & 1)) - 2;
            if ((int8_t)v148 >= 0 && v148 < v144) {
                v149 = (struct s_1451b2c50_44 *)v89->f0x8_64;
                VCALL(v149, 138)(v149, local_168, 0);
                v150 = (struct s_1451b2c50_44 *)v89->f0x8_64;
                VCALL(v150, 142)(v150, local_128, 0);
                v143 = (struct s_1451b2c50_34 *)sub_144e24670(*(uint32_u *)(v89->f0x8_64 + 156));
                if ((int32_t)v143->f0xa48_32 >= 1) {
                    v151 = 0;
                    do {
                        v152 = *(uint32_u *)((void *)v143 + (v151 << 2) + 2536);
                        v153 = (uint64_t)v152 & 0x1ffff;
                        if (v153 == 0x1ffff) goto continue_b70;
                        v154 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v152 >> 17) & 0x1f) << 3));
                        if (v154 == NULL) goto continue_b70;
                        v155 = *(uint32_u *)(v154->f0x28_64 + (v153 << 2));
                        v156 = (v155 >> 17) & 0x3ff;
                        if (v156 != v152 >> 22) goto continue_b70;
                        v157 = v154->f0x30_32;
                        if ((v155 & v157) != v157) goto continue_b70;
                        v158 = (void *)v154->f0x0_64;
                        if (v158 == NULL) goto continue_b70;
                        v159 = v158 + (uint32_t)v153 * v154->f0x8_32;
                        v160 = v159 + 156;
                        v161 = (struct s_1451b2c50_54 *)sub_144e24640(*(uint32_u *)v160);
                        if (v161 == NULL) goto continue_b70;
                        if ((uint8_t)sub_144eb5740(v161->f0x650_16, v161->f0x658_16) == 0 || (v161->f0x645_8 & 1) == 0) goto continue_b70;
                        VCALL(v159, 138)(v159, &local_138, 0, v156);
                        v162 = v_fsub32x4(local_138, *(uint128_u *)local_168);
                        v163 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
                        v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7))) > 625.0f) goto continue_b70;
                        VCALL(v159, 142)(v159, &local_f8, 0);
                        v165 = v_fmul32x4(local_f8, *(uint128_u *)local_128);
                        v166 = (uint32_t)v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b70;
                        v167 = (void *)v161 + ((int64_t)(int16_t)v161->f0x768_16 << 3);
                        if (*(uint16_u *)(v167 + 1616) == 0xffff) {
                            v168 = 0;
                        } else {
                            v168 = *(uint8_t *)(v167 + 1622);
                        }
                        v169 = v161->f0x14_8;
                        if ((v169 & 2) != 0) {
                            v168 = (-(int32_t)(v161->f0x8_32 != 8) | 1) + v168;
                        }
                        v170 = *(uint32_u *)(local_188 + 288) == 8 ? (uint32_t)32 : 8;
                        if (v168 == v148 && (((v169 >> 4) | ~v169) & 1) == 0 && v161->f0x8_32 == v170) {
                            v83 = *(uint32_u *)v160;
                            *(uint32_u *)(local_188 + 84) = v83;
                            return 0;
                        }
                    continue_b70:
                        v171 = (struct s_1451b2c50_34 *)(uint64_t)(int32_t)v143->f0xa48_32;
                        v151 = v151 + 1;
                    } while (v151 < (int64_t)v171);
                    v2 = (struct s_1451b2c50_33 *)2577;
                    v3 = v143;
                    v143 = v171;
                }
                v89 = (struct s_1451b2c50_39 *)local_188;
                if (*(uint8_t *)local_17c != 0) {
                    return 1;
                }
                goto L_b28;
            }
        }
    }
    if (*(uint8_t *)local_17c != 0) {
        return 1;
    }
L_b28:
    v172 = (struct s_1451b2c50_42 *)v89->f0x10_64;
    v173 = (struct s_1451b2c50_45 *)sub_144f581d0((uint8_t)v172->f0x0_32, v172->f0x48_64);
    if (v173 != NULL) {
        v174 = v173->f0x34_32 == 4;
    } else {
        v174 = 0;
    }
    sub_144eb3690(local_168, *(uint32_u *)(v89->f0x8_64 + 156));
    v175 = *(uint128_t *)local_168;
    v176 = *(uint32_u *)(*(uint64_u *)&local_168[32] + 160);
    v177 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
    v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
    v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
    v180 = as_f32(rsqrtss((uint32_t)v179));
    v181 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v179)), 0, 32) & insert128(v179, as_u32(f32_fma(f32_fma(-0.5f, v180 * v180 * as_f32((uint32_t)v179), 0.5f), v180, v180) * as_f32((uint32_t)v179)), 0, 32);
    if (v176 != 0x1ffff) {
        v182 = *(ptr_u *)&g_14abbe8c8;
        v183 = v176 & 0x1ffff;
        v184 = *(uint32_u *)(v182->f0x28_64 + ((uint64_t)v183 << 2));
        if ((~v184 & v182->f0x30_32) == 0) {
            if ((v184 & 0x7fe0000) == (v176 & 0xfffe0000)) {
                v185 = (void *)v182->f0x0_64;
                if (v185 != NULL) {
                    v186 = v185 + v183 * v182->f0x8_32;
                    v187 = v186 + 156;
                    v188 = *(uint32_u *)v187;
                    if (v174 != 0) {
                        v189 = sub_144eb35f0(v188);
                        v3 = (struct s_1451b2c50_34 *)(((uint64_t)(uint32_t)v189 & 0xffffffffffffff00) | ((uint8_t)v189 ^ 1));
                    } else {
                        v3 = (struct s_1451b2c50_34 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                    }
                    if ((uint8_t)sub_144eb36c0(v188, 0) == 0) {
                        v190 = (uint8_t)(uint64_t)v3 & (uint8_t)sub_144e24590(v188);
                        v3 = (struct s_1451b2c50_34 *)(((uint64_t)v3 & 0xffffffffffffff00) | v190);
                        if (v190 != 1) goto L_b37;
                    }
                    if ((uint8_t)sub_1402ede60(v186, v181, f32_fma(v90, -0.5f, *(float_u *)(*(uint64_u *)&local_168[32] + 164)), 0.35f) == 0) {
                        v114 = *(uint32_u *)v187;
                        v89->f0x54_32 = v114;
                        return 0;
                    }
                }
            }
        }
    }
L_b37:
    v143 = (struct s_1451b2c50_34 *)sub_144e24670(*(uint32_u *)(v89->f0x8_64 + 156));
    if ((int32_t)v143->f0xa48_32 < 1) {
        return 1;
    }
    v191 = 0;
    for (;;) {
        v192 = *(uint32_u *)((void *)v143 + (v191 << 2) + 2536);
        v193 = (uint64_t)v192 & 0x1ffff;
        if (v193 == 0x1ffff) goto continue_b47;
        v194 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v192 >> 17) & 0x1f) << 3));
        if (v194 == NULL) goto continue_b47;
        v195 = *(uint32_u *)(v194->f0x28_64 + (v193 << 2));
        if (((v195 >> 17) & 0x3ff) != v192 >> 22) goto continue_b47;
        v196 = v194->f0x30_32;
        if ((v195 & v196) != v196) goto continue_b47;
        v197 = (void *)v194->f0x0_64;
        if (v197 == NULL) goto continue_b47;
        v198 = v197 + (uint32_t)v193 * v194->f0x8_32;
        v199 = v198 + 156;
        v200 = *(uint32_u *)v199;
        if (v174 != 0) {
            v201 = sub_144eb35f0(v200);
            v3 = (struct s_1451b2c50_34 *)(((uint64_t)(uint32_t)v201 & 0xffffffffffffff00) | ((uint8_t)v201 ^ 1));
        } else {
            v3 = (struct s_1451b2c50_34 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
        }
        if ((uint8_t)sub_144eb36c0(v200, 0) == 0) {
            v202 = (uint8_t)(uint64_t)v3 & (uint8_t)sub_144e24590(v200);
            v3 = (struct s_1451b2c50_34 *)(((uint64_t)v3 & 0xffffffffffffff00) | v202);
            if (v202 != 1) goto continue_b47;
        }
        v203 = local_188 + 8;
        v204 = *(ptr_u *)v203;
        VCALL(v204, 142)(v204, local_168, 0);
        v205 = *(ptr_u *)v203;
        VCALL(v205, 143)(v205, local_128, 0);
        v206 = *(ptr_u *)v203;
        VCALL(v206, 138)(v206, &local_138, 0);
        VCALL(v198, 138)(v198, &local_108, 0);
        v207 = v_fsub32x4(local_138, local_108);
        v208 = v_shuffle32x4(v_fmul32x4(v207, *(uint128_u *)local_168), 0, 0, 1, 2, 7);
        v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
        v210 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7)));
        if (0.0f > v210) goto continue_b47;
        v211 = v_shuffle32x4(v_fmul32x4(v207, *(uint128_u *)local_128), 0, 0, 1, 2, 7);
        v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
        v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
        if (f32_max_x86(as_f32((uint32_t)(v213 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v213)) >= 12.0f) goto continue_b47;
        sub_144eb3690(&local_d8, *(uint32_u *)v199);
        v214 = v_shuffle32x4(v_fmul32x4(local_d8, *(uint128_u *)local_168), 0, 0, 1, 2, 7);
        v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
        v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
        if (5.0f >= as_f32((uint32_t)v216)) goto continue_b47;
        if (as_f32((uint32_t)sub_1451b1200(v198, v181, v216, 0.35f, 0)) > f32_fma(v90, -0.5f, v210)) {
            v83 = *(uint32_u *)v199;
            *(uint32_u *)(local_188 + 84) = v83;
            return 0;
        }
    continue_b47:
        v217 = (struct s_1451b2c50_34 *)(uint64_t)(int32_t)v143->f0xa48_32;
        v191 = v191 + 1;
        if (v191 >= (int64_t)v217) {
            v143 = v217;
            return 1;
        }
    }
}
