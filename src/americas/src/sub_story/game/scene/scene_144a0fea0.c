#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a0fea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bbacf0.h"
#include "americas/src/sub_story/game/scene/scene_144a115f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int8_t sub_144a0fea0(struct class_1466b34f0 *a1, struct s_144a0fea0_1 *a2)
{
    struct s_144ec2da0_0 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v21, v39, v40, v41, v42, v43, v44,
        v47, v48, v51, v52, v53, v54, v56, v59, v60, v62;
    struct s_144a0fea0_32 *v3;
    void *v10, *v14, *v45, *v49;
    uint128_t v11, v15, v22, v32, v33, v34, v46, v50, v65, v66, v67;
    struct s_144a0fea0_33 *v20;
    struct s_144e40a00_0 *v23;
    float v24, v25, v27, v28, v29, v35, v36, v37;
    bool v26;
    struct s_144a0fea0_34 *v30;
    struct s_144a0fea0_35 *v31;
    struct s_144a0fea0_36 *v38;
    struct s_144a0fea0_37 *v55;
    int32_t v57;
    struct s_14026a8d0_0 *v58;
    struct s_144a0fea0_38 *v61;
    uint8_t v63, v64;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint8_t local_6a8[8];
    uint8_t local_698[280];
    uint8_t local_568[32];

    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    if ((a1->f0x269_8 & 1) == 0) {
        a1->f0x27c_32 = (uint32_t)sub_144ec2f00(v1);
        a1->f0x280_8 = (uint8_t)sub_144fcf9d0(v1);
        a1->f0x26c_32 = (uint32_t)sub_144fe3410(v1);
        a1->f0x278_32 = (uint32_t)sub_144ec2d60(v1);
        v2 = a1->f0x260_32;
        if (v2 <= 3) {
            a1->f0x280_8 = 0;
            if (v2 == 0) {
                v3 = (struct s_144a0fea0_32 *)sub_144fe37f0(a2->f0x9c_32);
                if (v3 != NULL) {
                    v4 = v3->f0x30_32;
                    if (v4 != 0) {
                        v5 = v4 - 1;
                        v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
                        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                        v9 = (v8 >> 16) ^ v8;
                        v10 = (void *)v3->f0x38_64;
                        v11 = (uint8_t)v9 & 0x7f;
                        v12 = v9 >> 7;
                        for (;;) {
                            v13 = v12 & v5;
                            v14 = v10 + (uint64_t)v13 * 144;
                            v15 = *(uint128_t *)v14;
                            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v16 != 0) {
                                v17 = (uint16_t)v16;
                                do {
                                    v18 = ctz32(v17);
                                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_144a0ffd4;
                                    v19 = (v13 << 4) | v18;
                                    if (v19 == -1) goto break_b15;
                                    v20 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                                    if (v20 == NULL || v20->f0x34_8 == 0) goto break_b15;
                                    goto L_b21;
                                continue_144a0ffd4:
                                    v21 = (v17 - 1) & v17;
                                    v17 = v21;
                                } while (v17 != 0);
                            }
                            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                            v12 = v13 + 1;
                        }
                    }
                }
            break_b15:
                if ((a1->f0x268_8 & 8) == 0) goto L_b16;
            L_b21:
                v22 = sub_144ec2d60(v1);
                v23 = (struct s_144e40a00_0 *)sub_144db7a10(a2->f0x9c_32);
                if (v23 == NULL) {
                    v24 = as_f32((uint32_t)v22);
                } else {
                    v25 = a1->f0x278_f32;
                    v26 = f32_unordered(v25, 0.0f);
                    if (f32_lessgreater(v25, 0.0f) || v26) {
                        v24 = as_f32((uint32_t)v22);
                    } else {
                        sub_144e72fd0(local_568);
                        if ((uint8_t)sub_145123910(a2->f0x20_64, local_568) == 0) {
                            v24 = as_f32((uint32_t)v22);
                        } else {
                            class_1461f7650__vf142((struct class_1461f7650 *)a2, local_698, 0);
                            ((void (*)(FD_ANYARGS))sub_144e40a00)(v23, local_6a8, 0);
                            v27 = f32_fma(*(float_u *)&local_6a8[4], *(float_u *)&local_698[4], *(float_u *)local_6a8 * *(float_u *)local_698);
                            v28 = *(float_u *)local_568 * 0.8f;
                            if (v28 >= 1e-6f) {
                                v29 = v27 / v28;
                                v24 = as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29)));
                            } else {
                                v24 = as_f32((uint32_t)-(int32_t)(v28 <= v27) & 0x3f800000);
                            }
                        }
                    }
                }
                a1->f0x278_f32 = f32_min_x86(0.75f, as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.2f) & as_u32(v24)));
                a1->f0x27c_32 = 0;
                a1->f0x26c_32 = 0;
                goto L_b29;
            }
        L_b16:
            a1->f0x278_64 = 0x3e80000000000000;
            v30 = (struct s_144a0fea0_34 *)sub_144f80af0(a2->f0x9c_32);
            if (v30 != NULL && (int8_t)v30->f0x7e8_8 >= 0) {
                v31 = (struct s_144a0fea0_35 *)sub_145299800(a2, 0, 1);
                if (v31 != NULL) {
                    if ((uint8_t)sub_145430e70(v31->f0x9c_32, 136) != 0) {
                        sub_141bbacf0(a2, 1, 1, 0.0, 0, 1);
                    }
                }
            }
        L_b29:
            local_6c8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_6c8, local_568);
            sub_144f93c50(&local_6b8);
            v32 = v_fsub32x4(*(uint128_t *)local_568, local_6b8);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            v36 = as_f32(rsqrtss(as_u32(v35)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v35), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35), 0, 32))) > 150.0f) {
                *(ptr_u *)local_568 = local_698;
                *(ptr_u *)&local_568[8] = (void *)sub_144a115f0;
                *(ptr_u *)&local_568[16] = (void *)sub_1401167b0;
                *(ptr_u *)local_698 = a2;
                *(ptr_u *)&local_568[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_568);
            }
        }
        a1->f0x269_8 = a1->f0x269_8 | 1;
    }
    v37 = a1->f0x278_f32;
    if (v37 != 0.0f && a1->f0x260_32 == 0) {
        v38 = (struct s_144a0fea0_36 *)sub_144fe37f0(a2->f0x9c_32);
        if (v38 != NULL) {
            v39 = v38->f0x30_32;
            if (v39 != 0) {
                v40 = v39 - 1;
                v41 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
                v42 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
                v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
                v44 = (v43 >> 16) ^ v43;
                v45 = (void *)v38->f0x38_64;
                v46 = (uint8_t)v44 & 0x7f;
                v47 = v44 >> 7;
                for (;;) {
                    v48 = v47 & v40;
                    v49 = v45 + (uint64_t)v48 * 144;
                    v50 = *(uint128_t *)v49;
                    v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v51 != 0) {
                        v52 = (uint16_t)v51;
                        do {
                            v53 = ctz32(v52);
                            if (*(uint32_u *)(v49 + ((uint64_t)v53 << 3) + 16) != v41) goto continue_144a10359;
                            v54 = (v48 << 4) | v53;
                            if (v54 == -1) goto break_b47;
                            v55 = *(ptr_u *)(v38->f0x28_64 + ((uint64_t)*(uint32_u *)(v45 + (uint64_t)(v54 >> 4) * 144 + ((uint64_t)(v53 & 0xf) << 3) + 20) << 3));
                            if (v55 == NULL || v55->f0x34_8 == 0) goto break_b47;
                            goto L_b48;
                        continue_144a10359:
                            v56 = (v52 - 1) & v52;
                            v52 = v56;
                        } while (v52 != 0);
                    }
                    if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                    v47 = v48 + 1;
                }
            }
        }
    break_b47:
        if ((a1->f0x268_8 & 8) == 0) goto L_b60;
    L_b48:
        v57 = a1->f0x2c4_32;
        if ((uint8_t)sub_1407caee0(a1->f0x2c0_32, (uint32_t)v57) != 0) {
            sub_145299b70(v1, 0.25f, 0);
            sub_145299b00(v1, a1->f0x280_8);
            sub_145415720(v1, a1->f0x26c_32);
            sub_145415650(v1, 0.0f, 0);
            return 1;
        }
        v58 = (struct s_14026a8d0_0 *)sub_145299800(a2, 0, 1);
        if (v57 <= -1) {
            if (v58 != NULL) {
                if (sub_14026a8d0(v58, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) == (uint64_t)a2) {
                    v59 = 0xffffffff;
                    goto L_b55;
                }
            }
            a1->f0x2c0_32 = 0x3a98;
            v59 = *(uint32_u *)&g_14abbef40;
        L_b55:
            a1->f0x2c4_32 = v59;
        }
        sub_144ee9d60(local_568, a2);
        sub_140acc3f0(local_568, local_698, 0);
        v60 = *(uint32_u *)&local_698[276];
        if (((v60 != 0) & (*(uint32_u *)&local_698[272] != 0)) == 1) {
            if ((uint8_t)sub_141821a20(v60, 1) != 0) {
                a1->f0x278_64 = 0x3e80000000000000;
            }
        }
        sub_1451f5440(local_698);
    }
L_b60:
    sub_145299b70(v1, a1->f0x27c_32, 0);
    sub_145299b00(v1, a1->f0x280_8);
    sub_145415720(v1, a1->f0x26c_32);
    sub_145415650(v1, a1->f0x278_32, 0);
    v61 = (struct s_144a0fea0_38 *)sub_145299800(a2, 0, 1);
    if (v61 != NULL) {
        v62 = v61->f0x9c_32;
        v61 = (struct s_144a0fea0_38 *)sub_144db7b20(v62);
        if ((uint8_t)(uint64_t)v61 != 0) {
            v61 = (struct s_144a0fea0_38 *)sub_144ef6280(v62);
            if (v61 != NULL) {
                if ((v61->f0x72_8 & 2) == 0 && (v61->f0xfe_8 & 2) == 0) {
                    v61 = (struct s_144a0fea0_38 *)sub_144db7a10(a2->f0x9c_32);
                    if (v61 != NULL) {
                        sub_14546c910(a1, 2);
                        return 0;
                    }
                }
            }
        }
    }
    v63 = a1->f0x268_8;
    if ((v63 & 1) == 0) {
        v64 = v63;
    } else {
        sub_144e40a00(sub_1450bb780(a2->f0x9c_32), local_568);
        v65 = *(uint128_t *)local_568;
        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))))) {
            return 0;
        }
        v64 = a1->f0x268_8;
    }
    return (v64 & 8) == 0;
}
