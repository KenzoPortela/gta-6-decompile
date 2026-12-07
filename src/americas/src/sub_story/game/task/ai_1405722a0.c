#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405722a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/weapons/weapons_141508d70.h"
#include "americas/src/sub_story/game/audio/audio_1418d1100.h"
#include "americas/src/sub_story/game/renderer/renderer_1430f3e30.h"
#include "americas/src/sub_story/game/script/script_1430f3fe0.h"
#include "americas/src/sub_story/game/script/script_1430f4160.h"
#include "americas/src/sub_story/game/weapons/weapons_1430f41b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

void sub_1405722a0(struct s_1405722a0_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    struct s_1405722a0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v16, v18, v19, v20, v27, v29, v31, v40, v57, v62, v64;
    struct s_1405722a0_33 *v3;
    void *v5, *v14, *v17, *v23;
    uint64_t v8, v9, v22, v25, v34, v35, v36, v41, v42, v46, v47, v50, v53, v54, v63, v67, v68;
    uint128_t v11, v15, v26, v28, v37, v38, v43, v44, v45, v48, v49;
    bool v21, v60;
    v256_t v24, v51, v52;
    struct s_1405722a0_35 *v30;
    float v32, v33;
    int32_t v39;
    uint8_t v55, v58, v59, v61;
    struct s_1405722a0_36 *v56;
    struct s_1405722a0_37 *v65;
    uint16_t v66;
    uint8_t local_8fd;
    uint8_t local_8fc[20];
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[51];
    uint8_t local_888[64];
    uint8_t local_848[12];
    uint8_t local_838[21];
    uint8_t local_818[32];
    uint8_t local_7f8[32];
    uint8_t local_7d8[32];
    uint8_t local_7b8[632];
    uint8_t local_538[1202];

    if (a1->f0x18_8 != 2) {
        return;
    }
    v1 = (struct s_1405722a0_32 *)sub_14094ffe0(a1->f0x0_32);
    if (v1 == NULL) {
        sub_14025f410(a1, 1); return;
    }
    v2 = v1->f0x0_32;
    if ((uint8_t)sub_144e92980(v2, 0) != 0) {
        sub_14025f410(a1, 1); return;
    }
    if ((uint8_t)sub_144f16110(v2) == 0) {
        sub_14025f410(a1, 1); return;
    }
    v3 = (struct s_1405722a0_33 *)sub_144e929d0(v2);
    if (v3 == NULL || (v3->f0x84_8 & 8) == 0) {
        sub_14025f410(a1, 1); return;
    }
    v4 = *(uint32_u *)&g_14a951d80;
    v5 = *(ptr_u *)&g_14a951d88;
    if (v4 == 0) {
        v6 = 0xffffffff;
    } else {
        v7 = v4 - 1;
        v8 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
        v10 = (v9 >> 33) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & v7;
            v14 = v5 + (uint64_t)v13 * 272;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = v14 + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint64_u *)(v17 + (v19 << 4)) == (uint64_t)a1) {
                        v6 = v19 | (v13 << 4);
                        goto break_b16;
                    }
                    v20 = (v18 - 1) & v18;
                    v18 = v20;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v6 = 0xffffffff;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b16:
    local_8fd = a3;
    *(uint64_u *)&local_8fc[12] = a2;
    *(ptr_u *)&local_8fc[4] = v3;
    v21 = v6 == -1;
    v22 = v6 != -1 ? ((v6 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v6 >> 4) * 272) + 16 : 0;
    if ((v21 & (uint8_t)a4) != 1) {
        if (v21) {
            sub_14025f410(a1, 1);
            return;
        }
        v23 = *(ptr_u *)(v22 + 8);
        v24 = *(v256_u *)v23;
        *(v256_u *)&local_888[32] = *(v256_u *)(v23 + 32);
        *(v256_u *)local_888 = v24;
    } else {
        sub_1418d1100(a1, local_888, sub_144e929d0(v2));
    }
    v25 = a1->f0x10_64;
    v26 = a1->f0xc_32;
    v27 = a1->f0x0_32;
    v28 = v_shuffle32x4(v_shuffle32x4(insert128(v26, v25, 64, 64), (uint128_t)v25, 0, 2, 5, 7), v26, 0, 1, 2, 4);
    v29 = *(uint32_u *)(sub_1404714f0((uint16_t)v27) + 188);
    v30 = (struct s_1405722a0_35 *)sub_14094fd20(v27);
    v31 = *(uint32_u *)&g_14a951d4c;
    v32 = f32_max_x86(10.0f, v30->f0x34_f32 * 0.5f);
    v33 = v32 * v32;
    if (v31 != 0) {
        v34 = *(uint64_u *)&g_14a951d50;
        v35 = (uint64_t)v31 << 5;
        v36 = 0;
        do {
            v37 = v_fsub32x4(*(uint128_t *)(v34 + v36 + 16), v28);
            v38 = v_fmul32x4(v37, v37);
            if (v33 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) {
                sub_14025f410(a1, 1);
                return;
            }
            v36 = v36 + 32;
        } while (v35 != v36);
    }
    v39 = *(uint32_u *)&g_14a4ac194;
    v40 = v29 & 1;
    if (v39 >= 1) {
        if (v40 != 0) {
            v41 = 0;
            do {
                v42 = sub_144dd0bd0(*(uint32_u *)(g_14a4ac198 + (v41 << 2)));
                if (v42 != 0) {
                    local_8d8 = *(uint128_t *)(v42 + 112);
                    sub_144dc3790(&local_8d8, local_7b8);
                    v43 = v_fsub32x4(*(uint128_t *)local_7b8, v28);
                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    if (v33 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)))) {
                        sub_14025f410(a1, 1);
                        return;
                    }
                }
                v41 = v41 + 1;
            } while ((uint64_t)v39 != v41);
        } else {
            v46 = 0;
            do {
                v47 = sub_144dd0bd0(*(uint32_u *)(g_14a4ac198 + (v46 << 2)));
                if (v47 != 0) {
                    local_8e8 = *(uint128_t *)(v47 + 112);
                    sub_144dc3790(&local_8e8, local_8c8);
                    v48 = v_fsub32x4(*(uint128_t *)local_8c8, v28);
                    v49 = v_fmul32x4(v48, v48);
                    if (v33 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)))) {
                        sub_14025f410(a1, 1);
                        return;
                    }
                }
                v46 = v46 + 1;
            } while ((uint64_t)v39 != v46);
        }
    }
    sub_145285ab0(local_7b8);
    *(uint16_u *)&local_538[1200] = 16;
    sub_140456040(local_7b8, v1);
    *(uint64_u *)&local_538[948] = 0x50000000a;
    v50 = sub_145288bb0(2);
    v51 = *(v256_u *)local_888;
    v52 = *(v256_u *)&local_888[32];
    *(uint16_u *)&local_538[964] = v50;
    *(v256_u *)&local_538[976] = v51;
    *(v256_u *)&local_538[1008] = v52;
    *(uint16_u *)&local_538[1041] = 257;
    *(uint8_t *)&local_538[1045] = 0;
    *(uint8_t *)&local_7b8[624] = 1;
    *(uint8_t *)&local_7b8[631] = 1;
    *(uint8_t *)&local_538[1120] = 12;
    *(uint8_t *)&local_538[1151] = v1->f0x8_32 == 0x4000;
    *(uint8_t *)local_7b8 = 1;
    *(uint8_t *)&local_7b8[72] = 1;
    *(uint16_u *)&local_538[1096] = 257;
    *(uint32_u *)&local_538[1100] = a1->f0x0_32;
    sub_1410f83f0(local_7b8);
    v53 = *(uint64_u *)&local_8fc[4];
    v54 = *(uint64_u *)&local_8fc[12];
    v55 = local_8fd;
    *(uint32_u *)&local_8c8[35] = 0;
    *(uint32_u *)&local_8c8[32] = 0;
    *(uint128_t *)local_8c8 = v28;
    *(uint64_u *)&local_8c8[16] = v53;
    *(ptr_u *)&local_8c8[24] = (void *)v1 + 20;
    *(uint64_u *)&local_8c8[40] = v54;
    *(uint8_t *)&local_8c8[48] = 0;
    *(uint8_t *)&local_8c8[49] = v55;
    *(uint8_t *)&local_8c8[50] = 0;
    sub_145289250(local_8c8);
    *(uint8_t *)&local_7b8[153] = *(uint8_t *)&local_8c8[36];
    v56 = *(ptr_u *)&local_8c8[40];
    if (v56 == NULL) {
        v57 = 0;
    } else {
        v57 = v56->f0x24_32;
    }
    v58 = *(uint8_t *)&local_8c8[33];
    v59 = *(uint8_t *)&local_8c8[34];
    *(uint32_u *)&local_7b8[160] = v57;
    v60 = v58 != 0;
    v61 = *(uint8_t *)&local_8c8[32];
    *(uint32_u *)&local_538[124] = v60 ? (uint32_t)20 : 1;
    *(uint8_t *)&local_538[132] = v61;
    *(uint8_t *)&local_538[133] = v59;
    if (!v60) {
        *(uint16_u *)&local_7b8[92] = 1799;
        *(uint32_u *)&local_538[124] = 11;
    }
    v62 = a1->f0x0_32;
    *(uint128_t *)local_838 = v28;
    *(float_u *)&local_838[16] = v33;
    *(ptr_u *)local_7d8 = local_838;
    *(uint8_t *)&local_838[20] = v40;
    *(ptr_u *)&local_7d8[8] = (void *)sub_1430f3fe0;
    *(ptr_u *)local_848 = a1;
    *(ptr_u *)&local_7d8[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_7d8[24] = (void *)sub_140004380;
    *(ptr_u *)local_7f8 = local_8fc;
    *(uint32_u *)local_8fc = v62;
    *(uint32_u *)&local_848[8] = v62;
    *(ptr_u *)&local_7f8[8] = (void *)sub_1430f4160;
    *(ptr_u *)&local_7f8[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_7f8[24] = (void *)sub_140004380;
    *(ptr_u *)local_818 = local_848;
    *(ptr_u *)&local_818[8] = (void *)sub_1430f41b0;
    *(ptr_u *)&local_818[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_818[24] = (void *)sub_140004380;
    v63 = sub_1407920b0(local_818, local_7f8, local_7b8, local_7d8);
    sub_141508d70(a1, (uint32_t)v63);
    if ((uint32_t)v63 == -1) {
        v64 = *(uint32_u *)local_8fc;
        v65 = (struct s_1405722a0_37 *)sub_14120ab50(v64);
        if (v65 == NULL || v65->f0x18_8 == 4) {
            v66 = v64;
        } else {
            sub_14025f410(v65, 1);
            v66 = *(uint16_u *)local_8fc;
        }
        sub_1430f3e30(*(uint64_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v66 << 3)));
    }
    *(uint64_u *)&local_538[208] = 22;
    sub_1452858a0(local_538);
    *(uint64_u *)&local_7b8[344] = 16;
    *(uint32_u *)&local_7b8[324] = 0;
    v67 = *(uint64_u *)&local_7b8[328];
    if (v67 != 0) {
        sub_144d9c130(v67);
    }
    *(uint32_u *)&local_7b8[320] = 0;
    *(uint64_u *)&local_7b8[328] = 0;
    sub_145224170(*(uint64_u *)&local_7b8[304]);
    *(uint32_u *)&local_7b8[204] = 0;
    v68 = *(uint64_u *)&local_7b8[208];
    if (v68 == 0) {
        return;
    }
    sub_144d9c130(v68);
    return;
}
