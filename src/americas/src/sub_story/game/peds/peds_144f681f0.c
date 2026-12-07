#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f681f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/system/system_140a049b0.h"
#include "americas/src/sub_story/game/system/system_140fedfc0.h"
#include "americas/src/sub_story/game/system/system_141190350.h"
#include "americas/src/sub_story/game/network/network_141191720.h"
#include "americas/src/sub_story/game/task/ai_14152d3e0.h"
#include "americas/src/sub_story/game/camera/camera_142bce660.h"
#include "americas/src/sub_story/game/system/system_144781bd0.h"
#include "americas/src/sub_story/game/system/system_144781c50.h"
#include "americas/src/sub_story/game/system/system_144782030.h"
#include "americas/src/sub_story/game/system/system_1447821b0.h"
#include "americas/src/sub_story/game/system/system_1447822d0.h"
#include "americas/src/sub_story/game/system/system_144782340.h"
#include "americas/src/sub_story/game/system/system_1447823a0.h"
#include "americas/src/sub_story/game/system/system_144782410.h"
#include "americas/src/sub_story/game/system/system_144782480.h"
#include "americas/src/sub_story/game/system/system_1447824e0.h"
#include "americas/src/sub_story/game/system/system_144782570.h"
#include "americas/src/sub_story/game/system/system_144782600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/system/system_144ea4a00.h"
#include "americas/src/sub_story/game/system/system_144f9e6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_144f9e980.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/system/system_1451a3950.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf6e0.h"
#include "americas/src/sub_story/game/system/system_14521ffc0.h"
#include "americas/src/sub_story/game/peds/peds_14526d3e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144f681f0(struct s_140034d40_0 *a1, void *a2)
{
    uint128_t xmm6;
    uint64_t v1, v2, v5, v7, v8, v12, v32, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58;
    struct s_144f681f0_32 *v3;
    uint8_t v4, v11;
    uint32_t v6, v9, v10, v15, v16, v17, v20, v21, v22, v23, v25, v26, v27, v30, v31, v33, v34, v35, v36,
        v37, v38, v40, v41, v42, v43;
    uint128_t v13, v19, v29;
    void *v14, *v18, *v24, *v28, *v39;
    uint32_t local_12c4;
    uint64_t local_12c0;
    uint8_t local_12b8[8];
    uint64_t local_12b0;
    uint32_t local_12a4;
    uint8_t local_12a0[34];
    uint8_t local_1278[24];
    uint8_t local_1258[4480];
    uint128_t local_58;

    __chkstk();
    local_58 = xmm6;
    *(ptr_u *)&local_1278[16] = local_1258;
    *(uint64_u *)local_1278 = 32;
    *(uint64_u *)local_1258 = 0x8080808080808080;
    *(uint64_u *)&local_1258[8] = 0x8080808080808080;
    *(uint64_u *)&local_1258[144] = 0x8080808080808080;
    *(uint64_u *)&local_1258[152] = 0x8080808080808080;
    *(uint64_u *)&local_1258[288] = 0x8080808080808080;
    *(uint64_u *)&local_1258[296] = 0x8080808080808080;
    *(uint64_u *)&local_1258[432] = 0x8080808080808080;
    *(uint64_u *)&local_1258[440] = 0x8080808080808080;
    *(uint64_u *)&local_1258[576] = 0x8080808080808080;
    *(uint64_u *)&local_1258[584] = 0x8080808080808080;
    *(uint64_u *)&local_1258[720] = 0x8080808080808080;
    *(uint64_u *)&local_1258[728] = 0x8080808080808080;
    *(uint64_u *)&local_1258[864] = 0x8080808080808080;
    *(uint64_u *)&local_1258[872] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1008] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1016] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1152] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1160] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1296] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1304] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1440] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1448] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1584] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1592] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1728] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1736] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1872] = 0x8080808080808080;
    *(uint64_u *)&local_1258[1880] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2016] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2024] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2160] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2168] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2304] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2312] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2448] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2456] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2592] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2600] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2736] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2744] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2880] = 0x8080808080808080;
    *(uint64_u *)&local_1258[2888] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3024] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3032] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3168] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3176] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3312] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3320] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3456] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3464] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3600] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3608] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3744] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3752] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3888] = 0x8080808080808080;
    *(uint64_u *)&local_1258[3896] = 0x8080808080808080;
    *(uint64_u *)&local_1258[4032] = 0x8080808080808080;
    *(uint64_u *)&local_1258[4040] = 0x8080808080808080;
    *(uint64_u *)&local_1258[4176] = 0x8080808080808080;
    *(uint64_u *)&local_1258[4184] = 0x8080808080808080;
    *(uint64_u *)&local_1258[4320] = 0x8080808080808080;
    *(uint64_u *)&local_1258[4328] = 0x8080808080808080;
    *(uint64_u *)&local_1258[4464] = 0x8080808080808080;
    *(uint64_u *)&local_1258[4472] = 0x8080808080808080;
    sub_144da60a0(local_12a0, a2, 0, 0);
    if (*(uint8_t *)&local_12a0[33] == 1) {
        v1 = (uint64_t)local_1258;
        v2 = (uint64_t)&local_58;
    } else {
        do {
            v3 = *(ptr_u *)&local_12a0[8];
            v4 = v3->f0xf_8;
            if (v4 > 36) {
                sub_144f687f0(a1, v3);
            } else if (((uint64_t)0x1ffbffff7e >> ((uint64_t)v4 & 0x3f)) & 1) {
                v5 = ((uint64_t)v4 << 32) | v3->f0x8_32;
                v6 = *(uint32_u *)local_1278;
                local_12b0 = v5;
                v7 = (((uint32_t)v4 >> 1) ^ v5) * 0xff51afd7ed558ccd;
                v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
                v9 = (v8 >> 33) ^ v8;
                v10 = v9 >> 7;
                v11 = (uint8_t)v9 & 0x7f;
                local_12a4 = ((uint64_t)v9 & 0xffffffffffffff00) | v11;
                if (v6 == 0) {
                    v12 = v6;
                    v13 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                } else {
                    v14 = *(ptr_u *)&local_1278[16];
                    v15 = v6 - 1;
                    v13 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v16 = v10;
                    for (;;) {
                        v17 = v16 & v15;
                        v18 = v14 + (uint64_t)v17 * 144;
                        v19 = *(uint128_t *)v18;
                        v20 = movemask8x16(v_eq8x16(v19, v13));
                        if (v20 != 0) {
                            local_12c4 = (uint16_t)v20;
                            for (;;) {
                                local_12c0 = (uint64_t)v3;
                                *(uint64_u *)local_12b8 = ctz32(local_12c4);
                                if (*(uint64_u *)(v18 + (*(uint64_u *)local_12b8 << 3) + 16) == local_12b0) {
                                    if (((uint32_t)*(uint64_u *)local_12b8 | (v17 << 4)) == -1) {
                                        v12 = v6;
                                        v3 = (struct s_144f681f0_32 *)local_12c0;
                                        goto break_b35;
                                    }
                                    goto continue_b6;
                                }
                                v21 = local_12c4;
                                v22 = (v21 - 1) & v21;
                                local_12c4 = v22;
                                v3 = (struct s_144f681f0_32 *)local_12c0;
                                if (v22 == 0) break;
                            }
                        }
                        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                            v12 = v6;
                            break;
                        }
                        v16 = v17 + 1;
                    }
                }
                for (;;) {
                break_b35:
                    if ((uint32_t)v12 == 0) {
                        v23 = 0;
                    } else {
                        v24 = *(ptr_u *)&local_1278[16];
                        v25 = v12 - 1;
                        v26 = v25 & v10;
                        v27 = v25;
                        for (;;) {
                            v28 = v24 + (uint64_t)v26 * 144;
                            v29 = *(uint128_t *)v28;
                            v30 = movemask8x16(v_eq8x16(v29, v13));
                            if (v30 != 0) {
                                v31 = (uint16_t)v30;
                                for (;;) {
                                    local_12c4 = v27;
                                    v32 = local_12b0;
                                    *(uint32_u *)local_12b8 = v31;
                                    if (*(uint64_u *)(v28 + ((uint64_t)ctz32(v31) << 3) + 16) == v32) {
                                        sub_144f687f0(a1, v3);
                                        goto continue_b6;
                                    }
                                    v33 = *(uint32_u *)local_12b8;
                                    v27 = local_12c4;
                                    v34 = (v33 - 1) & v33;
                                    if (v34 == 0) break;
                                    v31 = v34;
                                }
                            }
                            v35 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                            if (v35 != 0) break;
                            v26 = (v26 + 1) & v27;
                        }
                        v36 = *(uint32_u *)&local_1278[4];
                        if (v36 != (uint32_t)v12 * 1392 / 100) break;
                        v23 = v36;
                    }
                    local_12c0 = (uint64_t)v3;
                    sub_142bcfcb0(local_1278, v23 << 1);
                    v12 = *(uint32_u *)local_1278;
                    v3 = (struct s_144f681f0_32 *)local_12c0;
                }
                v37 = ctz32(v35);
                v38 = (v26 << 4) | v37;
                *(uint8_t *)(v28 + v37) = local_12a4;
                *(uint32_u *)&local_1278[4] = *(uint32_u *)&local_1278[4] + 1;
                v39 = *(ptr_u *)&local_1278[16];
                v40 = *(uint32_u *)local_1278 << 4;
                if (v38 == v40) {
                    v41 = v38;
                } else {
                    v41 = v38;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v39 + (uint64_t)(v41 >> 4) * 144 + (v41 & 0xf)))) break;
                        v42 = v41 + 1;
                        if (v40 == v42) {
                            v41 = v40;
                            break;
                        }
                        v41 = v42;
                    }
                }
                *(uint64_u *)(v39 + (uint64_t)(v41 >> 4) * 144 + ((uint64_t)(v41 & 0xf) << 3) + 16) = local_12b0;
                sub_144f687f0(a1, v3);
            } else if (v4 != 0) {
                sub_144f687f0(a1, v3);
            }
        continue_b6:
            sub_144db7670(local_12a0);
        } while (*(uint8_t *)&local_12a0[33] == 0);
        v1 = *(uint64_u *)&local_1278[16];
        v43 = *(uint32_u *)local_1278;
        if (v43 == 0) goto L_b28;
        v2 = (uint64_t)v43 * 144 + v1;
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)v1)) {
            *(uint8_t *)v1 = 128;
        }
        v44 = v1 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v1 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v1 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v1 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v1 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v1 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v1 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v1 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v1 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v1 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v1 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v1 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v1 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v1 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v1 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v1 = v1 + 144;
    } while (v1 != v2);
    v1 = *(uint64_u *)&local_1278[16];
L_b28:
    *(uint32_u *)&local_1278[4] = 0;
    if ((uint64_t)local_1258 != v1 && v1 != 0) {
        sub_144d9c130(v1);
    }
    return;
}

void sub_144f687f0(struct s_140034d40_0 *a1, struct s_144f687f0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a2->f0xf_8;
    if (v1 == 26) {
        sub_145028650(a1, a2->f0x8_32, (void *)a2 + 16); return;
    }
    v2 = (uint32_t)v1 - 1;
    if (v2 > 35) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        sub_144781bd0(a1, a2->f0x8_32, a2->f0x10_32); return;
    case 1:
        sub_1451cf6e0(a1, a2->f0x8_32, (uint8_t)(((uint32_t)a2->f0xc_16 >> 13) & 1)); return;
    case 2:
        sub_1447822d0(a1, a2->f0x8_32, (uint8_t)(((uint32_t)a2->f0xc_16 >> 13) & 1)); return;
    case 3:
        sub_144f9e6e0(a1, a2->f0x8_32, a2->f0x10_32); return;
    case 4:
        sub_1451a3950(a1, a2->f0x8_32, a2->f0x10_32); return;
    case 5:
        sub_140034d40(a1, a2->f0x8_32, a2->f0x10_32); return;
    case 6: case 17: case 25:
        break;
    case 7:
        sub_144782340(a1, a2->f0x8_32, a2->f0x10_32); return;
    case 8:
        local_18 = *(uint128_u *)&a2->f0x10_32;
        sub_144781c50(a1, a2->f0x8_32, &local_18);
        break;
    case 9:
        ((void (*)(FD_ANYARGS))sub_1447823a0)(a1, a2->f0x8_32, 216); return;
    case 10:
        local_28 = *(uint128_u *)&a2->f0x10_32;
        sub_141190350(a1, a2->f0x8_32, &local_28);
        break;
    case 11:
        local_38 = *(uint128_u *)&a2->f0x10_32;
        sub_14521ffc0(a1, a2->f0x8_32, &local_38);
        break;
    case 12:
        sub_144ea4a00(a1, a2->f0x8_32, (uint8_t)(((uint32_t)a2->f0xc_16 >> 13) & 1)); return;
    case 13:
        sub_144782410(a1, a2->f0x8_32, a2->f0x10_32); return;
    case 14:
        sub_140fedfc0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 15:
        sub_144782480(a1, a2->f0x8_32, a2->f0x10_32); return;
    case 16:
        sub_144f9e980(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 18:
        sub_140a049b0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 19:
        sub_140034db0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 20:
        sub_1447824e0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 21:
        sub_141191720(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 22:
        sub_144782570(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 23:
        sub_144782600(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 24:
        sub_144782690(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 26:
        sub_14152d3e0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 27:
        sub_1450292a0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 28:
        sub_1447821b0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 29:
        sub_144782720(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 30:
        sub_1447827b0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 31:
        sub_144782830(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 32:
        sub_1447828b0(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 33:
        sub_144782940(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 34:
        sub_144782030(a1, a2->f0x8_32, a2->f0x10_64); return;
    case 35:
        sub_14526d3e0(a1, a2->f0x8_32, a2->f0x10_64); return;
    default:
        __unreachable();
    }
    return;
}
