#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe340.h"
#include "americas/src/sub_story/game/peds/peds_1418fac50.h"
#include "americas/src/sub_story/game/peds/peds_141924080.h"
#include "americas/src/sub_story/game/peds/peds_141aa82f0.h"
#include "americas/src/sub_story/game/network/network_141bfe490.h"
#include "americas/src/sub_story/game/renderer/renderer_141f703c0.h"
#include "americas/src/sub_story/game/scene/scene_14208ebc0.h"
#include "americas/src/sub_story/game/peds/peds_143a27ff0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/task/ai_144f011a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1453074b0.h"
#include "americas/src/sub_story/game/animation/animation_14554ee30.h"

int32_t sub_141bb5d90(struct s_141bb5d90_0 *a1, struct s_141bb5d90_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint32_t v1, v7, v9, v11, v12;
    uint64_t v2, v14, v21;
    struct s_1411fe340_2 *v3;
    struct s_141bb5d90_33 *v4;
    struct s_141bb5d90_34 *v5;
    struct s_141bb5d90_36 *v6, *v19;
    struct s_1411fe340_0 *v8;
    struct s_141bb5d90_35 *v10;
    struct s_144fe4920_0 *v13;
    uint128_t v15, v16, v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38,
        v41, v42;
    float v17, v43;
    uint8_t v20;
    struct s_141bb5d90_39 *v36;
    struct s_14506ccf0_0 *v37;
    struct s_14208ebc0_0 *v39;
    struct s_141bb5d90_37 *v40;
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a3 != 0) {
        if ((uint8_t)sub_1418fac50(a1, a2) == 0) {
            return 0;
        }
    }
    v1 = a2->f0x20_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_141bb5d90_33 *)a1->f0x1d30_64;
    v5 = (struct s_141bb5d90_34 *)sub_140aaaec0(v1);
    if (v5 == NULL) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    if (v5->f0x30_8 == 3) {
        if ((a1->f0x838_8 & 2) != 0) {
            return 0;
        }
        v6 = (struct s_141bb5d90_36 *)a1->f0x828_64;
        if (v6 == NULL) {
            return 0;
        }
        v7 = v6->f0x9c_32;
        if ((*(uint8_t *)(sub_144e63d10(v7) + 564) & 0x40) != 0) {
            return 0;
        }
        v8 = (struct s_1411fe340_0 *)sub_144e63d10(v7);
        if ((uint8_t)sub_1411fe340(v8, v5, v3, a2->f0x20_64) == 0) {
            return 0;
        }
        if ((v5->f0xed_8 & 1) != 0) {
            v9 = (uint32_t)sub_141924080(v5);
            if (v9 > 3) {
                return 0;
            }
            if (v9 == 1) {
                return 0;
            }
        }
    }
    v10 = (struct s_141bb5d90_35 *)sub_144de6230(v5->f0x9c_32);
    if (v10 != NULL && v10->f0x30_8 == 3) {
        return 0;
    }
    if ((uint8_t)sub_141bb6240(a1, v5, a2->f0x20_64, 0) != 0) {
        return 0;
    }
    v11 = v5->f0x30_32;
    if (((uint32_t)28 >> (v11 & 0x1f)) & 1) {
        v12 = v5->f0x9c_32;
        if ((uint8_t)v11 == 4) {
            if ((uint8_t)sub_144f40600(v12) != 0) {
                return 0;
            }
            rbp = v12;
        } else {
            rbp = 0;
        }
        v13 = (struct s_144fe4920_0 *)sub_1450bb780(v12);
        if (v13 == NULL) {
            v14 = __clobbered_rcx;
        } else {
            sub_144fe4920(v13, local_a8);
            v15 = *(uint128_t *)local_a8;
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v4->f0x194_f32;
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > v17 * v17) {
                return 0;
            }
            v14 = __clobbered_rcx;
        }
    } else {
        v14 = 28;
        rbp = 0;
    }
    if ((a1->f0x838_8 & 2) != 0) {
        if (((uint32_t)28 >> (v5->f0x30_32 & 0x1f)) & 1) {
            if ((v5->f0xed_8 & 0x20) != 0) {
                return 0;
            }
            if (v4->f0x1c0_8 != 1) {
                v14 = 28;
            } else {
                if ((uint8_t)sub_143a2b6b0(a1->f0x1d30_64, v5, v3) != 0) {
                    return 0;
                }
                v14 = __clobbered_rcx;
            }
        } else {
            v14 = 28;
        }
    }
    v19 = (struct s_141bb5d90_36 *)a1->f0x828_64;
    if (v19 != NULL && v5->f0x30_8 == 2) {
        v20 = v5->f0xfa_8;
        v21 = (v14 & 0xffffffffffffff00) | v20;
        if ((uint8_t)(v21 - 12) < 3) {
            v22 = *(uint128_t *)a2;
            local_88 = *(uint128_t *)((void *)v19 + 112);
            sub_144dc3790(&local_88, &local_68);
            v23 = v_fsub32x4(v22, local_68);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fcmp_olt32x4(0, v26) & v_fmul32x4(rsqrtps(v26), v23);
            sub_144e40a00(sub_1450bb780(v5->f0x9c_32), local_a8);
            sub_144e40a00(sub_1450bb780(*(uint32_u *)(a1->f0x828_64 + 156)), &local_b8);
            v28 = *(uint128_t *)local_a8;
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v31) & v_fmul32x4(rsqrtps(v31), v28), v27), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            if (!(-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))))) goto L_b23;
            v34 = v_fsub32x4(local_b8, v28);
            v35 = v_fmul32x4(v34, v34);
        } else {
            if ((uint8_t)(v21 - 5) < 2) {
                v36 = (struct s_141bb5d90_39 *)sub_144dd7540(v19->f0x9c_32);
                if (v36 != NULL && (v36->f0x54c_8 & 8) != 0) goto L_b23;
                v37 = (struct s_14506ccf0_0 *)sub_1450572a0(v5->f0x9c_32);
                if (v37 == NULL) goto L_b23;
                *(ptr_u *)local_a8 = &local_b8;
                *(ptr_u *)&local_a8[8] = (void *)sub_141f703c0;
                *(ptr_u *)&local_a8[16] = (void *)sub_140004380;
                *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                v38 = sub_14506ccf0(v37, local_a8);
                if (!(as_f32((uint32_t)v38) > v4->f0x198_f32)) goto L_b23;
                return 0;
            }
            if (v20 == 1) {
                v39 = (struct s_14208ebc0_0 *)sub_144ebbf10(v5->f0x9c_32);
                if (v39 == NULL) goto L_b23;
                if ((uint8_t)sub_14208ebc0(v39, a2->f0x20_64) == 0) goto L_b23;
                return 0;
            }
            v40 = (struct s_141bb5d90_37 *)sub_144e63d10(v19->f0x9c_32);
            if ((v40->f0xb79_8 & 8) != 0) {
                if ((uint64_t)v5 == sub_1450021b0(v40->f0x688_64)) goto L_b23;
            }
            sub_144e40a00(sub_1450bb780(v5->f0x9c_32), &local_78);
            v41 = local_78;
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        }
        v43 = v4->f0x19c_f32;
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > v43 * v43) {
            return 0;
        }
    }
L_b23:
    if ((uint8_t)sub_144f011a0(v5->f0x9c_32, a1->f0x828_64) != 0) {
        return 0;
    }
    return (rbp & 0xffffffffffffff00) | 1;
}

int32_t sub_141bb6240(struct s_141bb6240_0 *a1, struct s_141bb6240_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t rsi;
    uint8_t v1;
    struct s_141bb6240_34 *v2;
    uint32_t v3, v6;
    uint64_t v4, v11;
    struct s_141bb6240_35 *v5;
    uint128_t v7, v8, v9, v12;
    struct s_141bb6240_32 *v10;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x30_8;
    if (v1 != 2) {
        if (v1 != 4) {
            return 0;
        }
        v2 = (struct s_141bb6240_34 *)sub_144fbbe70(a2->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        v3 = a2->f0xa0_32;
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if (((v3 < 0xfffc0000) & (uint8_t)((v3 >> 16) & 1)) != 0) {
            return v4;
        }
        v5 = (struct s_141bb6240_35 *)v2->f0x40_64;
        v6 = (uint32_t)v5->f0x20_16 - 1;
        if (v6 > 5) {
            return 0;
        }
        switch ((uint64_t)v6) {
        case 0:
            if ((a1->f0x838_8 & 2) != 0 && (a2->f0x36_8 & 6) == 0) {
                if ((a2->f0x31_8 & 0x40) == 0) {
                    return v4;
                }
            }
            break;
        case 1:
            if ((a1->f0x838_8 & 2) == 0) {
                return 0;
            }
            __unknown("unlifted vcvtph2ps",   v5->f0xea_16,   &v7);
            if (0.0f > as_f32((uint32_t)v7)) {
                v7 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if (!(0.005f > as_f32((uint32_t)v7))) {
                return v4;
            }
            break;
        case 2:
            __unknown("unlifted vcvtph2ps",   v5->f0xe4_32,   &v8);
            v9 = v_fsub32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9)) > 1e-6f) {
                return v4;
            }
            break;
        case 3: case 4:
            break;
        case 5:
            return v4;
        default:
            __unreachable();
        }
    } else {
        v4 = a4;
        v10 = (struct s_141bb6240_32 *)sub_141bfe490(a2, a3, 0.0);
        if (v10 == NULL) {
            return 0;
        }
        if ((*(uint8_t *)(a2->f0x20_64 + 1041) & 1) != 0 && (uint8_t)a4 == 0) {
            v11 = sub_14554ee30(v10->f0x8_64, v10->f0x58_32);
            v4 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v11 == 0) {
                return v4;
            }
        }
        v4 = (v4 & 0xffffffffffffff00) | 1;
        if ((a1->f0x838_8 & 2) != 0) {
            return v4;
        }
        ((uint128_t (*)(FD_ANYARGS))sub_1453074b0)(v10,   &v12);
        if (as_f32((uint32_t)v12) > 0.1f) {
            return v4;
        }
    }
    return 0;
}
