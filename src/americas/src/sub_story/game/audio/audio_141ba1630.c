#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ba1630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/audio/audio_1406d91a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/scene/scene_141323920.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/audio/audio_14147a440.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/camera/camera_141fdb990.h"
#include "americas/src/sub_story/game/network/network_142093700.h"
#include "americas/src/sub_story/game/peds/peds_1446bc500.h"
#include "americas/src/sub_story/game/peds/peds_1446bc520.h"
#include "americas/src/sub_story/game/peds/peds_1446bc560.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f300.h"

void sub_141ba1630(struct class_1466652d0 *a1, struct s_141ba1630_1 *a2, struct s_1417a0950_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0xd0_32;
    if ((v1 & 0x1fc0000) == 0x200000 && (v1 & 0xfe000000) != 0xe000000) {
        if ((uint8_t)sub_141ba17a0(a1) != 0) {
            v2 = 7;
            sub_140ecd880(a1, v2); return;
        }
    }
    if ((uint8_t)sub_14158d2e0(a1) != 0) {
        sub_14576f750(a1); return;
    }
    if ((uint8_t)sub_14158b430(a1) != 0) {
        v2 = 9;
        sub_140ecd880(a1, v2); return;
    }
    if ((uint8_t)sub_14158e880(a1) == 0) {
        if ((uint8_t)sub_14158a760(a1->f0x158_32) != 0) {
            v2 = 5;
            sub_140ecd880(a1, v2); return;
        }
        if (a1->f0x328_8 == 1) {
            v2 = 12;
            sub_140ecd880(a1, v2); return;
        }
        if ((a1->f0x1c9_8 & 4) != 0) {
            v2 = 6;
            sub_140ecd880(a1, v2); return;
        }
        if ((a1->f0x1bb_8 & 4) != 0) {
            sub_141ba1860(a1);
        }
        v2 = 14;
        sub_140ecd880(a1, v2); return;
    }
    if ((uint8_t)sub_1413993e0(a1) != 0) {
        v2 = 10;
        sub_140ecd880(a1, v2); return;
    }
    if ((uint8_t)sub_1417a0950(a2, a1->f0x31c_32, a3, 0xffffffff, 1) != 0) {
        if ((uint8_t)sub_141596f10(a1) == 0) {
            v2 = 18;
            sub_140ecd880(a1, v2); return;
        }
        v2 = 11;
        sub_140ecd880(a1, v2); return;
    }
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        v2 = 40;
        sub_140ecd880(a1, v2); return;
    }
    sub_14576f750(a1); return;
}

int32_t sub_141ba17a0(struct class_1466652d0 *a1)
{
    struct s_141ba17a0_32 *v1;
    struct s_144fe4920_0 *v2;
    uint128_t v3, v4;
    uint32_t v5, v6;
    uint128_t local_28;

    if ((a1->f0x1bd_8 & 0x24) != 0) {
        return 0;
    }
    v1 = (struct s_141ba17a0_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL || v1->f0xfa_8 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e68010(v1) == 0) {
        return 0;
    }
    v2 = (struct s_144fe4920_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    sub_144fe4920(v2, &local_28);
    v3 = local_28;
    v4 = v_fmul32x4(v3, v3);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.25f) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    v5 = a1->f0x310_32;
    if (v5 != -1) {
        if ((uint8_t)sub_1417e3ae0(a1->f0x10_64, v5) != 0) {
            v6 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_14147a440(v1, a1->f0x10_64, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) == 0) {
                return v6;
            }
        }
    }
    return 0;
}

void sub_141ba1860(struct class_1466652d0 *a1)
{
    struct s_141ba1860_33 *v1;
    struct s_141ba1860_34 *v2;
    uint32_t v3, v7, v18, v20, v21, v41, v44;
    uint64_t v4, v5, v13, v19, v23, v24, v29, v37, v39;
    struct s_141ba1860_39 *v6, *v17;
    struct s_141ba1860_40 *v8;
    struct s_141ba1860_41 *v9;
    struct s_141ba1860_42 *v10;
    struct class_1466652d0 *v11;
    struct s_14030c3e0_0 *v12;
    struct s_141ba1860_43 *v14;
    struct s_141ba1860_44 *v15;
    struct s_141ba1860_45 *v16;
    void *v22;
    uint8_t v25, v27, v28, v35;
    struct s_140baa060_0 *v26;
    uint128_t v30, v32, v33, v34;
    bool v31;
    v256_t v36, v38;
    struct s_141ba1860_46 *v40;
    struct s_141ba1860_47 *v42;
    struct s_142093700_0 *v43;
    uint8_t local_1c9;
    uint64_t local_1c8;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint32_t local_1ac;
    uint8_t local_1a8[32];
    uint8_t local_180[32];
    uint8_t local_160[28];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[88];
    uint8_t local_5c[15];

    v1 = (struct s_141ba1860_33 *)sub_1411d14d0(a1->f0x140_32);
    v2 = (struct s_141ba1860_34 *)a1->f0x10_64;
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 40) & 0x20) != 0 || (*(uint8_t *)(v4 + 180) & 0x20) != 0) {
            return;
        }
    }
    v5 = sub_1451cada0(v3);
    if (v5 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        local_1ac = 4;
        sub_141fdb990(v5, &local_1ac, 2, 3, 1);
    }
    *(uint32_u *)local_160 = 0;
    *(uint128_u *)&local_160[5] = 0;
    *(uint8_t *)&local_160[21] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_160[24] = (uint32_t)-(int32_t)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) | 1;
    *(uint8_t *)&local_160[4] = 0;
    *(uint8_t *)&local_160[12] = 1;
    v6 = (struct s_141ba1860_39 *)sub_141323920(v2, local_160);
    sub_140a4a330(local_1a8);
    v7 = v2->f0x9c_32;
    v8 = (struct s_141ba1860_40 *)sub_1450e1520(v7);
    if (v8 == NULL) {
        local_1c8 = 0;
    } else {
        v9 = (struct s_141ba1860_41 *)v8->f0x88_64;
        if (v9 == NULL) {
            local_1c8 = 0;
        } else {
            v10 = (struct s_141ba1860_42 *)v9->f0x20_64;
            if (v10 == NULL) {
                local_1c8 = 0;
            } else if (v10->f0x28_64 == 0) {
                local_1c8 = 0;
            } else {
                v6 = (struct s_141ba1860_39 *)sub_1406d91a0(v7, v9->f0x28_32);
                local_1c8 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            }
        }
    }
    sub_140a46e60(local_5c, v2);
    sub_14030c270(local_160, v2);
    *(uint8_t *)&local_5c[14] = 1;
    sub_140a46e50(local_160, local_5c);
    v11 = a1;
    for (;;) {
        v11 = (struct class_1466652d0 *)v11->f0x18_64;
        if (v11 == NULL) break;
        if ((v11->f0xd0_32 & 0x7ff) == 398) {
            sub_140a37e50(local_160, v11);
            break;
        }
    }
    local_1b8 = v5;
    v12 = (struct s_14030c3e0_0 *)sub_140a47640(local_160);
    if (v12 != NULL) {
        v13 = sub_14030c260(v12);
        if (v13 != 0) {
            *(v256_u *)local_1a8 = *(v256_u *)(v13 + 8);
            v14 = (struct s_141ba1860_43 *)sub_140a479b0(local_1a8, 0);
            if (v14->f0x0_64 != 0 && v14->f0x8_64 != 0) {
                v15 = (struct s_141ba1860_44 *)((void * (*)(FD_ANYARGS))sub_1450ab0d0)(v2->f0x9c_32, 0);
                if (v15 != NULL) {
                    v16 = (struct s_141ba1860_45 *)v15->f0x10_64;
                    v17 = (struct s_141ba1860_39 *)sub_140c59a70(v16->f0x60_32, v16->f0x68_64, v14);
                    if (v17 != NULL) {
                        v18 = (v5 & 0xffffffffffffff00) | ((v6 != v17) & (v6 != NULL));
                        goto L_b29;
                    }
                }
            }
        }
    }
    if (v6 == NULL) {
        v18 = 0;
        v19 = 0xb356a64b;
        v20 = 0xea2f457f;
        v21 = 0;
        goto L_b35;
    }
    v17 = v6;
    v18 = 0;
L_b29:
    v22 = (void *)v17->f0x78_64;
    if (v22 != NULL) {
        if ((uint8_t)sub_1450e1330(v22, 4) != 0) {
            if ((uint8_t)sub_1450e1330(v22, 10) == 0) {
                v19 = 0xb356a64b;
                v20 = 0xea2f457f;
                v21 = 0;
                goto L_b35;
            }
            v19 = 0xd0b97016;
            v20 = 0x63054348;
            v21 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
            goto L_b35;
        }
    }
    sub_141801ff0(a1, 26, 0);
    sub_14030c370(local_160);
    return;
L_b35:
    v23 = sub_140c8dcd0(v2, v1, v19);
    v24 = sub_140c8dcd0(v2, v1, v20);
    v25 = v24;
    v26 = (struct s_140baa060_0 *)sub_144f200a0(a1->f0x208_32);
    if (v26 == NULL) {
        v27 = 0;
        v28 = local_1c8;
    } else {
        v29 = sub_140baa060(v26);
        v30 = *(uint128_t *)((void *)v2 + 112);
        local_1bc = v21;
        local_1c9 = v24;
        v31 = (int32_t)v29 > 2;
        local_d8 = v30;
        sub_144dc3790(&local_d8, local_b8);
        local_e8 = *(uint128_t *)((void *)v26 + 112);
        sub_144dc3790(&local_e8, &local_c8);
        v28 = local_1c8;
        v21 = local_1bc;
        v32 = v_fsub32x4(*(uint128_t *)local_b8, local_c8);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v25 = local_1c9;
        if ((v31 | v28 | !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) >= 225.0f)) != 0) goto L_b43;
        v27 = v18;
    }
    if (v27 == 0 && (uint8_t)v23 == 1) {
        if (local_1b8 == 0) {
            v35 = 1;
            goto L_b50;
        }
        v36 = *(v256_u *)local_1a8;
        *(ptr_u *)local_b8 = v2;
        *(ptr_u *)local_180 = local_b8;
        *(ptr_u *)&local_180[8] = (void *)sub_1446bc500;
        *(ptr_u *)&local_180[16] = (void *)sub_1446bc520;
        *(ptr_u *)&local_180[24] = (void *)sub_140004380;
        *(v256_u *)&local_b8[8] = v36;
        *(uint64_u *)&local_b8[40] = 0x300000002;
        *(uint32_u *)&local_b8[48] = 0;
        *(uint16_u *)&local_b8[52] = 257;
        *(uint8_t *)&local_b8[54] = 1;
        *(uint32_u *)&local_b8[55] = 0;
        *(uint16_u *)&local_b8[59] = 0;
        *(uint128_u *)&local_b8[64] = 0;
        *(uint64_u *)&local_b8[80] = 0;
        sub_1402e5b80(4, local_180);
        v37 = ((uint64_t)(uint8_t)v21 << 2) + 164;
        v35 = 1;
        sub_141801ff0(a1, v37, 1);
        goto L_b50;
    }
L_b43:
    if (((uint8_t)v18 | (v28 ^ 1)) == 1) {
        v38 = *(v256_u *)local_1a8;
        *(ptr_u *)local_b8 = v2;
        *(ptr_u *)local_180 = local_b8;
        *(ptr_u *)&local_180[8] = (void *)sub_1446bc500;
        *(ptr_u *)&local_180[16] = (void *)sub_1446bc520;
        *(ptr_u *)&local_180[24] = (void *)sub_140004380;
        *(v256_u *)&local_b8[8] = v38;
        *(uint64_u *)&local_b8[40] = 0x300000000;
        *(uint32_u *)&local_b8[48] = 0;
        *(uint16_u *)&local_b8[52] = 257;
        *(uint8_t *)&local_b8[54] = 1;
        *(uint32_u *)&local_b8[55] = 0;
        *(uint16_u *)&local_b8[59] = 0;
        *(uint128_u *)&local_b8[64] = 0;
        *(uint64_u *)&local_b8[80] = 0;
        sub_1402e5b80(4, local_180);
    }
    if (v25 == 0) {
        v35 = 0;
    } else {
        v39 = ((uint64_t)(uint8_t)v21 << 2) + 165;
        v35 = 0;
        sub_141801ff0(a1, v39, 1);
    }
L_b50:
    v40 = (struct s_141ba1860_46 *)sub_144dd7540(v2->f0x9c_32);
    if (v40 != NULL) {
        sub_1414ab3c0(v40, 35, 1);
        if ((v25 | v35) == 1) {
            v41 = v40->f0x14_32;
            if (((uint8_t)v41 & 0x10) == 0) {
                v40->f0x14_32 = v41 | 0x10;
                if ((v40->f0x28_64 | v40->f0x18_64) != 0) {
                    ((fn_t)v40->f0x30_64)((void *)v40 + 24, 36);
                }
            }
        }
    }
    v42 = (struct s_141ba1860_47 *)sub_14092e560(v1, v2);
    v43 = (struct s_142093700_0 *)sub_144f1bf10(v1->f0x9c_32);
    if (v43 == NULL) {
        sub_14030c370(local_160);
        return;
    }
    if ((uint8_t)sub_144dc4670(v1, v42, 0, 0) == 0) {
        sub_14030c370(local_160);
        return;
    }
    v44 = (int16_t)v42->f0x64_16;
    if ((uint8_t)sub_144ec04e0(v43, v44) != 0) {
        sub_14030c370(local_160);
        return;
    }
    if ((uint8_t)sub_142093700(v43, v44) != 0) {
        sub_14030c370(local_160);
        return;
    }
    *(ptr_u *)local_b8 = local_180;
    *(ptr_u *)&local_b8[8] = (void *)sub_1446bc560;
    *(ptr_u *)local_180 = v1;
    *(ptr_u *)&local_b8[16] = (void *)sub_1408d04c0;
    *(uint32_u *)&local_180[8] = v44;
    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_b8);
    sub_14030c370(local_160);
    return;
}
