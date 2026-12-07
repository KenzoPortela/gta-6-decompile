#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444795e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16810.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/system/system_140f26870.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7af30.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b090.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b580.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/audio/audio_144ab82c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1444795e0(struct s_1444795e0_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v8, *v14, *v16, *v18, *v25, *v32, *v35, *v38, *v50, *v59, *v61, *v63;
    struct s_1444795e0_34 *v2, *v9;
    uint8_t v3, v54, v62, v64;
    uint32_t v4, v7, v20, v22, v23, v28, v30, v31, v34, v36, v37, v39, v41, v43, v48, v49, v55;
    uint64_t v5, v15, v24, v26, v27, v40, v51, v52, v56, v57, v58, v60;
    struct s_1444795e0_35 *v6;
    int32_t v10, v21;
    struct s_1444795e0_38 *v11;
    uint16_t v12;
    struct s_1444795e0_39 *v13;
    int64_t v17;
    struct s_1429ff160_3 *v19;
    uint128_t v29, v33, v53;
    struct s_1429efcb0_0 *v42;
    struct s_1444795e0_41 *v44;
    v256_t v45, v46, v47;
    uint8_t local_2d5[1];
    uint8_t local_2d4[12];
    uint64_t local_2c8;
    uint32_t local_2bc;
    uint8_t local_2b8[24];
    uint8_t local_2a0[32];
    uint8_t local_280[5];
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[112];
    uint8_t local_1e8[76];
    uint8_t local_198[128];
    uint8_t local_118[76];
    uint8_t local_c0[128];

    local_2c8 = a2;
    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_1444795e0_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(ptr_u *)v8;
    v9->f0x11b0_8 = 1;
    v9->f0x11b4_32 = v7;
    v9->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    sub_14192d3c0(local_2b8, &local_2c8, a3);
    sub_14546c500();
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    v11 = (struct s_1444795e0_38 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    sub_140004b40(&g_149df78b0);
    v12 = v11->f0x13110_16;
    if (v12 == 0) {
        v13 = NULL;
    } else {
        v14 = (void *)v11->f0x13108_64;
        v15 = v12;
        v16 = v14;
        v17 = v12;
        do {
            v15 = v15 >> 1;
            v18 = v16 + v15 * 112;
            if (*(int32_u *)v18 < v10) {
                v15 = ~v15 + v17;
                v16 = v18 + 112;
            }
            v17 = v15;
        } while (v17 > 0);
        if ((uint64_t)v16 == (uint64_t)v14 + (uint64_t)v12 * 112) {
            v13 = NULL;
        } else if (*(uint32_u *)v16 != (uint32_t)v10) {
            v13 = NULL;
        } else {
            v13 = v16 + 8;
        }
    }
    sub_144d9dab0(&g_149df78b0);
    if (__builtin_expect(!!(v10 == 0), 0)) {
        sub_144d9dab0(&g_149df78b0);
    } else {
        sub_140004b40(&g_149df78b0);
        if (__builtin_expect(!!(v13 == NULL), 0)) {
            v19 = NULL;
        } else {
            v20 = v11->f0x130f0_32;
            if (v20 == 0) {
                v19 = NULL;
            } else {
                v21 = v13->f0x4_32;
                v22 = v13->f0x0_32;
                v23 = v20 - 1;
                v24 = (int64_t)v21 << 32;
                v25 = (void *)v11->f0x130f8_64;
                v26 = ((v24 >> 33) ^ (v24 + v22)) * 0xff51afd7ed558ccd;
                v27 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
                v28 = (v27 >> 33) ^ v27;
                v29 = (uint8_t)v28 & 0x7f;
                v30 = v28 >> 7;
                for (;;) {
                    v31 = v30 & v23;
                    v32 = v25 + (uint64_t)v31 * 656;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v34 != 0) {
                        v35 = v32 + 16;
                        v36 = (uint16_t)v34;
                        do {
                            v37 = ctz32(v36);
                            v38 = v35 + (uint64_t)v37 * 40;
                            if (*(uint32_u *)v38 != v22 || *(uint32_u *)(v38 + 4) != (uint32_t)v21) goto continue_14447982d;
                            v39 = (v31 << 4) | v37;
                            v40 = v39 != -1 ? (uint64_t)v25 + (uint64_t)(v39 >> 4) * 656 + (uint64_t)(v37 & 0xf) * 40 + 16 : 0;
                            if (v39 == -1) {
                                v19 = NULL;
                                goto L_b27;
                            }
                            v19 = (struct s_1429ff160_3 *)(v40 + 8);
                            goto L_b27;
                        continue_14447982d:
                            v41 = (v36 - 1) & v36;
                            v36 = v41;
                        } while (v36 != 0);
                    }
                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                    v30 = v31 + 1;
                }
                v19 = NULL;
            }
        }
    L_b27:
        sub_144d9dab0(&g_149df78b0);
        sub_144d9dab0(&g_149df78b0);
        if (__builtin_expect(!!(v19 != NULL), 1)) {
            *(uint64_u *)local_258 = 0;
            *(uint32_u *)&local_258[8] = 0;
            *(uint64_u *)&local_258[16] = 0;
            *(uint64_u *)&local_258[24] = 0xffffffff00000000;
            *(uint128_t *)&local_258[32] = 0;
            *(uint64_u *)&local_258[48] = 0;
            *(uint64_u *)&local_258[56] = 0xffffffff00010101;
            *(uint64_u *)&local_258[64] = 0;
            *(uint8_t *)&local_258[72] = 1;
            *(uint32_u *)&local_258[73] = 0;
            *(uint16_u *)&local_258[77] = 0;
            *(uint64_u *)&local_258[80] = 0x4040000000000000;
            *(ptr_u *)&local_258[104] = local_1e8;
            *(uint64_u *)&local_258[96] = 9;
            *(uint64_u *)&local_1e8[68] = 0xffffffff;
            *(uint32_u *)&local_1e8[64] = 0;
            *(uint128_t *)&local_1e8[48] = 0;
            v42 = (struct s_1429efcb0_0 *)sub_14546c500();
            local_268 = *(uint128_t *)((void *)a1 + 32);
            local_278 = *(uint128_t *)((void *)a1 + 16);
            if ((uint8_t)sub_1429ff160(v42, a1->f0x0_32, a1->f0x4_32, v19, &local_278, &local_268, 0xffffffff, local_258) != 0) {
                sub_144f61e80(local_2d4);
                v43 = *(uint32_u *)local_2d4;
                if (*(uint32_u *)(sub_144f61f30(v43) + 840) != 0) {
                    *(uint64_u *)&local_2d4[4] = v5;
                    *(uint32_u *)&local_1e8[64] = v10;
                    v44 = (struct s_1444795e0_41 *)sub_144f61f30(v43);
                    v45 = *(v256_u *)local_258;
                    v46 = *(v256_u *)&local_258[32];
                    v47 = *(v256_u *)&local_258[64];
                    v48 = *(uint32_u *)&local_258[100];
                    *(uint32_u *)local_198 = v44->f0x348_32;
                    *(v256_u *)&local_198[80] = v47;
                    *(v256_u *)&local_198[48] = v46;
                    *(v256_u *)&local_198[16] = v45;
                    *(ptr_u *)&local_198[120] = local_118;
                    *(uint64_u *)&local_198[112] = 9;
                    if (__builtin_expect(!!(v48 == 0), 0)) {
                        v49 = v43;
                    } else {
                        v51 = (uint64_t)v48 << 2;
                        v50 = *(ptr_u *)&local_258[104];
                        if (v48 < 10) {
                            v52 = (uint64_t)local_118;
                        } else {
                            v52 = sub_144d9c140(4, v51);
                            if (__builtin_expect(!!(v52 == 0), 0)) {
                                v52 = (uint64_t)local_118;
                            }
                            *(uint64_u *)&local_198[120] = v52;
                            *(uint32_u *)&local_198[112] = v48;
                        }
                        memcpy(v52, v50, v51);
                        v49 = *(uint32_u *)local_2d4;
                        *(uint32_u *)&local_198[116] = v48;
                    }
                    v53 = *(uint128_t *)&local_1e8[48];
                    v54 = *(uint8_t *)&local_258[57];
                    *(uint128_u *)&local_118[60] = *(uint128_u *)&local_1e8[60];
                    *(uint128_t *)&local_118[48] = v53;
                    v55 = *(uint32_u *)(sub_144f61f30(v49) + 840);
                    *(ptr_u *)local_c0 = local_198;
                    *(ptr_u *)&local_c0[16] = (void *)sub_144479ef0;
                    *(ptr_u *)&local_c0[8] = (void *)sub_144479d40;
                    *(ptr_u *)&local_c0[32] = local_2d5;
                    *(ptr_u *)&local_c0[40] = (void *)sub_14447a020;
                    *(ptr_u *)&local_c0[24] = (void *)sub_144479fd0;
                    *(ptr_u *)&local_c0[48] = (void *)sub_140004380;
                    *(uint32_u *)local_280 = v55;
                    *(ptr_u *)&local_c0[56] = (void *)sub_140004380;
                    *(ptr_u *)&local_c0[64] = local_280;
                    *(uint8_t *)&local_280[4] = v54;
                    *(ptr_u *)&local_c0[72] = (void *)sub_14447a030;
                    *(ptr_u *)&local_c0[80] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_c0[88] = (void *)sub_140004380;
                    *(v256_u *)&local_c0[96] = v256(0, 0, 0, 0);
                    v56 = sub_144abe250(local_258, local_c0, &local_2bc);
                    if (local_2bc != 5) {
                        v57 = sub_1413a4ce0(local_2a0);
                        v5 = *(uint64_u *)&local_2d4[4];
                        if ((uint8_t)v57 == 0) {
                            sub_1413a52c0(local_2a0, 7);
                        }
                    } else {
                        sub_14447a060((uint32_t)v56, local_2a0);
                        v5 = *(uint64_u *)&local_2d4[4];
                    }
                    *(uint32_u *)&local_198[116] = 0;
                    v58 = *(uint64_u *)&local_2b8[16];
                    v59 = *(ptr_u *)&local_198[120];
                    if (((v59 == NULL) | ((void *)local_118 == v59)) != 0) goto L_b44;
                    sub_144d9c130(v59);
                    goto L_b44;
                }
            }
            if ((uint8_t)sub_1413a4ce0(local_2a0) != 0) {
                v58 = *(uint64_u *)&local_2b8[16];
            } else {
                sub_1413a52c0(local_2a0, 7);
                v58 = *(uint64_u *)&local_2b8[16];
            }
        L_b44:
            *(uint32_u *)&local_258[100] = 0;
            v60 = *(uint64_u *)&local_258[104];
            if (((v60 == 0) | ((uint64_t)local_1e8 == v60)) != 0) goto L_b46;
            sub_144d9c130(v60);
            goto L_b46;
        }
    }
    if ((uint8_t)sub_1413a4ce0(local_2a0) != 0) {
        v58 = *(uint64_u *)&local_2b8[16];
    } else {
        sub_1413a52c0(local_2a0, 7);
        v58 = *(uint64_u *)&local_2b8[16];
    }
L_b46:
    sub_140d95680(local_2a0);
    if (*(uint64_u *)local_2b8 != 0) {
        sub_145171ef0(*(uint32_u *)&local_2b8[8]);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v61 = (void *)*(uint64_t __seg_gs *)0x58;
        v62 = *(uint8_t *)(*(uint64_u *)(v61 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v61 + 4528) = v3;
        if (v62 == 0) {
            sub_1455db994();
            v63 = (void *)*(uint64_t __seg_gs *)0x58;
            v64 = *(uint8_t *)(*(uint64_u *)(v63 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v63 + 4532) = v4;
            if (v64 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return v58;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return v58;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return v58;
}

void sub_144479d40(struct s_144479d40_0 *a1, uint32_t a2, struct s_140f26870_0 *a3)
{
    float v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    uint32_t local_11c;
    uint8_t local_118[140];
    uint8_t local_88[88];

    if (a1->f0x4a_8 == 1) {
        *(uint64_u *)&local_118[8] = 0;
        *(uint64_u *)local_118 = 0x3f800000;
        *(uint64_u *)&local_118[16] = 0x3f80000000000000;
        *(uint64_u *)&local_118[24] = 0;
        *(uint64_u *)&local_118[32] = 0;
        *(uint64_u *)&local_118[40] = 0x3f800000;
        *(uint128_t *)&local_118[48] = 0;
        *(uint8_t *)&local_118[64] = 0;
        *(uint32_u *)&local_118[68] = 0x3fffff;
        *(uint64_u *)&local_118[72] = 0;
        *(uint8_t *)&local_118[80] = 0;
        *(uint128_u *)&local_118[88] = 0;
        *(uint32_u *)&local_118[104] = 0;
        *(uint64_u *)&local_118[108] = 0x3f8000003f800000;
        *(uint64_u *)&local_118[116] = 0x10000000000;
        *(uint32_u *)&local_118[128] = 0xffffffff;
        *(uint8_t *)&local_118[132] = 0;
        *(uint32_u *)&local_118[136] = 0;
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint64_u *)&local_88[80] = 0;
        *(uint64_u *)&local_88[64] = 0;
        *(uint128_t *)&local_88[48] = 0;
        *(uint16_u *)&local_118[124] = 257;
        v1 = a1->f0x64_f32;
        if (v1 > 0.0f) {
            *(float_u *)&local_118[108] = v1;
            *(float_u *)&local_118[112] = v1;
        }
        sub_140f26870(a3, local_118);
        sub_1452858a0(local_88);
    }
    *(uint128_t *)local_118 = 0;
    sub_1454bfed0(&local_11c, a1->f0x0_32);
    v2 = local_11c;
    v3 = (void *)sub_144e3bfa0(a3);
    if (__builtin_expect(!!(sub_144e8f430(v3, *(uint32_u *)&g_14aae383c) == 0), 0)) {
        if ((uint8_t)sub_140c16810(a1->f0x0_32, a1->f0x49_8) != 0) {
            v4 = *(uint64_u *)(sub_144f61f30(v2) + 888);
            sub_140cb5900(a3, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x49_8, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x48_8, 0, v4, 0);
        }
    }
    sub_1402a6520(a3, local_118, 2);
    sub_14447a240(a2, local_118);
    return;
}

void sub_144479ef0(struct s_144479ef0_0 *a1, struct s_144479ef0_1 *a2)
{
    void *v1, *v5, *v7;
    v256_t v2, v3;
    uint32_t v4;
    uint64_t v6;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)a1 + 128;
    a1->f0x0_32 = a2->f0x0_32;
    v2 = *(v256_u *)((void *)a2 + 48);
    v3 = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)((void *)a1 + 48) = v2;
    *(v256_u *)((void *)a1 + 80) = v3;
    a1->f0x78_64 = (uint64_t)v1;
    a1->f0x70_64 = 9;
    v4 = a2->f0x74_32;
    if (v4 != 0) {
        v6 = (uint64_t)v4 << 2;
        v5 = (void *)a2->f0x78_64;
        if (v4 >= 10) {
            v7 = (void *)sub_144d9c140(4, v6);
            if (v7 == NULL) {
                v7 = v1;
            }
            a1->f0x78_64 = (uint64_t)v7;
            a1->f0x70_32 = v4;
            v1 = v7;
        }
        memcpy(v1, v5, v6);
        a1->f0x74_32 = v4;
    }
    *(uint128_u *)((void *)a1 + 188) = *(uint128_u *)((void *)a2 + 188);
    *(uint128_t *)((void *)a1 + 176) = *(uint128_t *)((void *)a2 + 176);
    return;
}

void sub_144479fd0(struct s_144479fd0_0 *a1)
{
    void *v1;

    a1->f0x74_32 = 0;
    v1 = (void *)a1->f0x78_64;
    if (((v1 == NULL) | ((uint64_t)a1 + 128 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x70_32 = 9;
    a1->f0x78_64 = 0;
    return;
}

void sub_14447a020(uint64_t a1, uint32_t a2)
{
    sub_14447a0e0(a2); return;
}

int32_t sub_14447a030(struct s_14447a030_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_14447a0d0(a2) == 0) {
        return 0;
    }
    return sub_140c16810(a1->f0x0_32, a1->f0x4_8);
}

void sub_14447a060(uint32_t a1, struct s_14192d780_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a1;
    sub_141f7af30(*(uint64_u *)&g_14a922f10 + 96, local_28, &local_2c);
    if (*(uint8_t *)&local_28[16] != 1) {
        return;
    }
    v1 = *(uint64_u *)local_28 + (uint64_t)*(uint32_u *)&local_28[12] * 40;
    v2 = (void *)(v1 + 8);
    *(uint8_t *)(v1 + 16) = 0;
    *(uint64_u *)v2 = 0;
    *(uint128_u *)(v1 + 24) = 0;
    sub_14192d780(v2, a2); return;
}

int8_t sub_14447a0d0(uint32_t a1)
{
    return sub_1424a6400(*(uint64_u *)&g_14a922f10, a1);
}

void sub_14447a0e0(int32_t a1)
{
    struct s_14447a0e0_32 *v1;
    uint64_t v2, v8, v10, v11, v12, v13;
    void *v3, *v4, *v5, *v6, *v14, *v17;
    uint32_t v7, v9, v15, v18;
    uint8_t v16, v19;
    uint32_t local_3c;
    uint8_t local_38[17];

    v1 = *(ptr_u *)&g_14a922f10;
    local_3c = a1;
    sub_141f7af30((void *)v1 + 96, local_38, &local_3c);
    v2 = *(uint32_u *)&local_38[12];
    v3 = *(ptr_u *)local_38;
    if (*(uint8_t *)&local_38[16] == 1) {
        v4 = v3 + v2 * 40;
        *(uint8_t *)(v4 + 16) = 0;
        *(uint64_u *)(v4 + 8) = 0;
        *(uint128_u *)(v4 + 24) = 0;
    }
    v5 = v3 + v2 * 40;
    if (*(uint8_t *)(v5 + 16) == 0) {
        v6 = v5 + 8;
        if ((uint8_t)sub_1413a4ce0(v6) == 0) {
            if ((uint8_t)sub_1413a4ce0(v6) == 0) {
                sub_1413a52c0(v6, 7);
            }
        }
    }
    v7 = v1->f0x60_32;
    if (v7 == 0) {
        return;
    }
    if (a1 == -1) {
        return;
    }
    v8 = a1;
    v9 = v7 - 1;
    v10 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
    v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
    v12 = v1->f0x68_64;
    v13 = ((uint32_t)(v11 >> 33) ^ (uint32_t)v11) & v9;
    v14 = (void *)(v12 + v13 * 40);
    v15 = *(uint32_u *)v14;
    v16 = v15 != -1;
    if (((v15 == (uint32_t)a1) | (v15 == -1)) == 0) {
        v17 = (void *)(v12 + 40);
        for (;;) {
            v13 = ((uint32_t)(((uint64_t)v17 + v13 * 40 - v12) >> 3) * 0xcccccccd) & v9;
            v14 = (void *)(v12 + v13 * 40);
            v18 = *(uint32_u *)v14;
            v19 = v18 != -1;
            v16 = v19;
            if ((v19 & (v18 != (uint32_t)a1)) != 0) continue;
            if (v16 != 0) {
                sub_141f7b580((void *)v1 + 96, v14); return;
            }
            return;
        }
    }
    if (v16 != 0) {
        sub_141f7b580((void *)v1 + 96, v14); return;
    }
    return;
}

void sub_14447a240(int32_t a1, void *a2)
{
    struct s_14447a240_32 *v1;
    uint64_t v2, v6, v8, v9, v10, v11;
    void *v3, *v4, *v12, *v15;
    uint32_t v5, v7, v13, v16;
    uint8_t v14, v17;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = *(ptr_u *)&g_14a922f10;
    local_44 = a1;
    sub_141f7af30((void *)v1 + 96, local_40, &local_44);
    v2 = *(uint32_u *)&local_40[12];
    v3 = *(ptr_u *)local_40;
    if (*(uint8_t *)&local_40[16] == 1) {
        v4 = v3 + v2 * 40;
        *(uint8_t *)(v4 + 16) = 0;
        *(uint64_u *)(v4 + 8) = 0;
        *(uint128_u *)(v4 + 24) = 0;
    }
    if ((uint8_t)sub_141f7b090(v3 + v2 * 40 + 8, a2) == 0) {
        *(uint128_u *)a2 = 0;
    }
    v5 = v1->f0x60_32;
    if (v5 == 0) {
        return;
    }
    if (a1 == -1) {
        return;
    }
    v6 = a1;
    v7 = v5 - 1;
    v8 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
    v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
    v10 = v1->f0x68_64;
    v11 = ((uint32_t)(v9 >> 33) ^ (uint32_t)v9) & v7;
    v12 = (void *)(v10 + v11 * 40);
    v13 = *(uint32_u *)v12;
    v14 = v13 != -1;
    if (((v13 == (uint32_t)a1) | (v13 == -1)) == 0) {
        v15 = (void *)(v10 + 40);
        for (;;) {
            v11 = ((uint32_t)(((uint64_t)v15 + v11 * 40 - v10) >> 3) * 0xcccccccd) & v7;
            v12 = (void *)(v10 + v11 * 40);
            v16 = *(uint32_u *)v12;
            v17 = v16 != -1;
            v14 = v17;
            if ((v17 & (v16 != (uint32_t)a1)) != 0) continue;
            if (v14 != 0) {
                sub_141f7b580((void *)v1 + 96, v12); return;
            }
            return;
        }
    }
    if (v14 != 0) {
        sub_141f7b580((void *)v1 + 96, v12); return;
    }
    return;
}
