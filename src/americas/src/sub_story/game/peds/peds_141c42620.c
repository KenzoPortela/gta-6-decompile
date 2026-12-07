#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c42620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_14197e330.h"
#include "americas/src/sub_story/game/peds/peds_141c41ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_142523990.h"
#include "americas/src/sub_story/game/peds/peds_142564d40.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4920.h"
#include "americas/src/sub_story/game/peds/peds_1430c3320.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c3370.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c34d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141c42620(struct class_1466503a0 *a1)
{
    struct s_141c42620_34 *v1;
    uint64_t v2, v13, v24, v27, v44, v49, v52, v54, v57, v58;
    struct s_141c42620_37 *v3;
    struct s_141c42620_38 *v4;
    struct s_141c42620_40 *v5;
    struct s_141c42620_39 *v6;
    struct s_141c42620_43 *v7;
    uint32_t v8, v10, v11, v19, v20, v22, v23, v26, v31, v38, v39, v40, v41, v43, v45, v46, v48, v56;
    struct s_141c42620_46 *v9;
    void *v12, *v14, *v17, *v18, *v50, *v55, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68,
        *v69, *v70, *v71, *v72, *v73, *v74;
    struct s_141c42620_47 *v15;
    struct s_141c42620_48 *v16, *v25, *v51, *v75;
    struct s_141c42620_49 *v21;
    float v28, v32, v36;
    int32_t v29, v30, v33, v34, v37;
    struct s_141c42620_54 *v35;
    struct s_141c42620_57 *v42;
    struct s_141c42620_59 *v47;
    struct s_141c42620_63 *v53;
    struct s_141c42620_60 *v76;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint8_t local_1c0[48];
    uint8_t local_190[16];
    uint8_t local_180[67];
    uint8_t local_138[16];
    uint8_t local_119[89];
    uint8_t local_c0[15];
    uint8_t local_b1[89];

    v1 = *(ptr_u *)sub_141c41ab0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(uint64_u *)local_1c0 = v1->f0x40_64;
    *(uint64_u *)&local_1c0[8] = 0xffffffff;
    *(uint64_u *)&local_1c0[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_1c0[24] = 0;
    *(uint64_u *)&local_1c0[32] = 0x3f80000000000000;
    *(uint32_u *)&local_1c0[40] = 0x9a1559b8;
    sub_144dd6e40(local_1c0);
    v1 = *(ptr_u *)local_1c0;
    if (*(uint32_u *)&local_1c0[16] == (*(uint32_u *)((void *)v1 + 28) & 0x7fffffff)) {
        return (uint64_t)v1;
    }
    if (a1->f0xb60_64 != 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x10_64 + 156;
    v1 = (struct s_141c42620_34 *)sub_144ecebe0(*(uint32_u *)v2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141c42620_34 *)sub_14197e4a0(a1->f0x930_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_141c42620_37 *)sub_1450e1520(*(uint32_u *)((void *)v1 + 156));
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_141c42620_38 *)v3->f0x90_64;
    if (v4 != NULL) {
        v5 = (struct s_141c42620_40 *)v4->f0x20_64;
        if (v5 != NULL && *(int8_t *)(*(uint64_u *)(v5->f0x28_64 + 16) + 849) >= 0) {
            v6 = (struct s_141c42620_39 *)v3->f0x88_64;
            if (v6 != NULL) goto L_b15;
            return (uint64_t)v3;
        }
    }
    v6 = (struct s_141c42620_39 *)v3->f0x88_64;
    if (v6 == NULL) {
        return (uint64_t)v3;
    }
    v7 = (struct s_141c42620_43 *)v6->f0x20_64;
    if (v7 == NULL || *(int8_t *)(*(uint64_u *)(v7->f0x28_64 + 16) + 849) < 0) {
        return (uint64_t)v3;
    }
L_b15:
    v8 = v6->f0x18_32;
    if (v8 == 0x1ffff) {
        return (uint64_t)v3;
    }
    v9 = *(ptr_u *)&g_14abbe2e8;
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        return (uint64_t)v3;
    }
    if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return (uint64_t)v3;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return (uint64_t)v3;
    }
    v13 = v10 * v9->f0x8_32;
    local_1c8 = (uint64_t)v3;
    v14 = v12 + v13;
    v15 = (struct s_141c42620_47 *)sub_144eaa5a0(*(uint32_u *)(v14 + 156));
    if (v15 == NULL) {
        return (uint64_t)v15;
    }
    v16 = (struct s_141c42620_48 *)sub_144f97130(64);
    if (v16 != NULL) {
        sub_1430c3320(v16);
        v9 = *(ptr_u *)&g_14abbe2e8;
    }
    a1->f0xb60_64 = (uint64_t)v16;
    v17 = (void *)sub_1404dd470(*(uint32_u *)v2);
    v18 = v14 - v9->f0x0_64;
    v19 = v9->f0x8_32;
    local_1d0 = 0;
    v20 = (uint32_t)((uint64_t)v18 / v19) & 0x1ffff;
    v16->f0x0_32 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    v21 = (struct s_141c42620_49 *)sub_1450ab140(v15, 0xffffffff, 0);
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v23 = v21->f0x20_32;
        *(uint32_u *)(a1->f0xb60_64 + 40) = v23;
        v24 = sub_140d15860(v17 + 400, v23);
        v25 = (struct s_141c42620_48 *)a1->f0xb60_64;
        v22 = v24;
        v25->f0x2c_32 = v24;
        v26 = *(uint32_u *)((void *)v1 + 156);
        local_1d0 = v25->f0x28_32;
        if ((uint8_t)sub_144e52850(v26) == 0) {
            v27 = *(uint64_u *)(*(uint64_u *)(v15->f0x28_64 + 40) + 232);
            local_1d8 = v27;
            if (v27 == 0 || *(uint16_u *)(local_1d8 + 8) == 0) {
                v28 = 0.0f;
            } else {
                v28 = *(float_u *)(*(uint64_u *)local_1d8 + 4);
            }
            v29 = v15->f0x11a0_32;
            if ((v15->f0x11cb_8 & 2) == 0) {
                v30 = 0;
            } else {
                v31 = v15->f0x338_32;
                v30 = *(uint32_u *)((v31 < v15->f0x330_16 ? (uint64_t)v31 * 20 + v15->f0x328_64 : 0) + 12);
            }
            v32 = (float)v29;
            v33 = f32_to_i32_trunc(f32_round_ceil(v28 * v32));
            v34 = v30 > v33 ? v30 : v33;
            v25->f0x34_32 = v34;
            v35 = (struct s_141c42620_54 *)sub_144ef6280(*(uint32_u *)((void *)v1 + 156));
            if (v35 == NULL || ((int32_t)v35->f0x74_32 >= 0 && (int32_t)v35->f0x100_32 >= 0)) {
                if (local_1d8 == 0 || *(uint16_u *)(local_1d8 + 8) == 0) {
                    v36 = 0.0f;
                } else {
                    v36 = *(float_u *)(*(uint64_u *)local_1d8 + 8);
                }
                v37 = f32_to_i32_trunc(v36 * v32);
                if ((int32_t)(v34 + (uint32_t)v24) < v37) {
                    v38 = v37;
                    v25->f0x34_32 = v38;
                }
            }
        } else if ((v15->f0x11cb_8 & 2) == 0) {
            v39 = 0;
            v25->f0x34_32 = v39;
        } else {
            v40 = v15->f0x338_32;
            v41 = *(uint32_u *)((v40 < v15->f0x330_16 ? (uint64_t)v40 * 20 + v15->f0x328_64 : 0) + 12);
            v25->f0x34_32 = v41;
        }
    }
    v42 = *(ptr_u *)&g_14ab56668;
    v43 = ((uint64_t)a1 - v42->f0x0_64) / v42->f0x8_32;
    v44 = (uint64_t)local_119 & 0xfffffffffffffff0;
    if (v44 != 0) {
        v45 = v43 & 0x1ffff;
        v46 = local_1d0;
        *(uint32_u *)v44 = (*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v45 << 2)) & 0xfffe0000) | v45;
        *(ptr_u *)(v44 + 8) = v17;
        *(uint32_u *)(v44 + 16) = v22;
        *(uint32_u *)(v44 + 20) = v46;
    }
    *(ptr_u *)&local_119[65] = (void *)sub_1430c3370;
    *(ptr_u *)&local_119[73] = (void *)sub_142523990;
    *(ptr_u *)&local_119[81] = (void *)sub_140004380;
    v47 = (struct s_141c42620_59 *)sub_144eaa5c0(*(uint32_u *)(v15->f0x340_64 + 156));
    if (v47 == NULL) {
        v48 = 0;
    } else {
        v48 = v47->f0x2020_32;
    }
    if (v48 != ((uint32_t (*)(FD_ANYARGS))VCALL(v17, 1))(v17, sub_140004380, sub_142523990)) {
        *(uint8_t *)local_1c0 = 0;
        *(uint8_t *)&local_1c0[8] = 0;
        *(uint8_t *)&local_1c0[40] = 0;
        *(uint8_t *)&local_1c0[44] = 0;
        sub_1450e1440(local_190, 0);
        sub_1450e1440(local_180, 0);
        *(uint32_u *)&local_180[52] = 0;
        *(v256_u *)&local_180[16] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_180[56] = 0xa1212100;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint8_t *)&local_180[64] = 0;
        }
        *(uint16_u *)&local_180[65] = 0;
        *(ptr_u *)&local_180[16] = v14;
        *(uint32_u *)&local_180[48] = 0x3b8f078a;
        v49 = *(uint64_u *)&local_119[73];
        v50 = v17 + 400;
        v51 = (struct s_141c42620_48 *)a1->f0xb60_64;
        *(uint32_u *)&local_180[52] = v51->f0x34_32;
        *(uint32_u *)&local_180[24] = v51->f0x28_32;
        *(uint64_u *)&local_1c0[40] = 1;
        *(uint32_u *)&local_180[60] = 1;
        *(uint8_t *)&local_180[66] = 1;
        if (v49 != 0) {
            ((fn_t)v49)((uint64_t)local_b1 & 0xfffffffffffffff0, v44);
        }
        v52 = *(uint64_u *)&local_119[81];
        *(uint64_u *)&local_b1[65] = *(uint64_u *)&local_119[65];
        *(uint64_u *)&local_b1[73] = v49;
        *(uint64_u *)&local_b1[81] = v52;
        sub_142ee4c60(v50, local_138, local_1c0, local_c0);
        v53 = (struct s_141c42620_63 *)local_1c8;
        *(uint32_u *)(a1->f0xb60_64 + 4) = *(uint32_u *)local_138;
        v54 = sub_142564d40(v53->f0x17c_32, v53->f0x180_64, v15);
        *(uint128_u *)(a1->f0xb60_64 + 24) = *(uint128_u *)v54;
        if (*(uint8_t *)local_1c0 == 1) {
            v55 = *(ptr_u *)&local_1c0[24];
            v56 = *(uint32_u *)&local_1c0[16];
            if (v56 != 0) {
                v57 = ((uint64_t)v56 << 4) + ((uint64_t)v56 << 6);
                v58 = 0;
                do {
                    v59 = v55 + v58;
                    if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                        *(uint8_t *)v59 = 128;
                    }
                    v60 = v59 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                        *(uint8_t *)v60 = 128;
                    }
                    v61 = v59 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                        *(uint8_t *)v61 = 128;
                    }
                    v62 = v59 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        *(uint8_t *)v62 = 128;
                    }
                    v63 = v59 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                        *(uint8_t *)v63 = 128;
                    }
                    v64 = v59 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                        *(uint8_t *)v64 = 128;
                    }
                    v65 = v59 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                        *(uint8_t *)v65 = 128;
                    }
                    v66 = v59 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                        *(uint8_t *)v66 = 128;
                    }
                    v67 = v59 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                        *(uint8_t *)v67 = 128;
                    }
                    v68 = v59 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                        *(uint8_t *)v68 = 128;
                    }
                    v69 = v59 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                        *(uint8_t *)v69 = 128;
                    }
                    v70 = v59 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                        *(uint8_t *)v70 = 128;
                    }
                    v71 = v59 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                        *(uint8_t *)v71 = 128;
                    }
                    v72 = v59 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                        *(uint8_t *)v72 = 128;
                    }
                    v73 = v59 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                        *(uint8_t *)v73 = 128;
                    }
                    v74 = v59 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                        *(uint8_t *)v74 = 128;
                    }
                    v58 = v58 + 80;
                } while (v57 != v58);
                v55 = *(ptr_u *)&local_1c0[24];
            }
            *(uint32_u *)&local_1c0[20] = 0;
            if (v55 != NULL) {
                sub_144d9c130(v55);
            }
        }
    } else {
        v75 = (struct s_141c42620_48 *)a1->f0xb60_64;
        v76 = (struct s_141c42620_60 *)local_1c8;
        v75->f0x38_8 = 1;
        *(uint128_u *)((void *)v75 + 24) = *(uint128_u *)sub_142564d40(v76->f0x17c_32, v76->f0x180_64, v15);
        *(uint128_u *)(a1->f0xb60_64 + 8) = *(uint128_u *)((void *)v47 + 8208);
    }
    *(ptr_u *)local_1c0 = local_138;
    *(ptr_u *)&local_1c0[8] = (void *)sub_1430c34d0;
    *(ptr_u *)local_138 = v1;
    *(ptr_u *)&local_1c0[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_138[8] = v15;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_1c0);
    v1 = *(ptr_u *)&local_119[81];
    if (v1 != NULL) {
        v1 = (struct s_141c42620_34 *)((fn_t)v1)(v44);
    }
    return (uint64_t)v1;
}
