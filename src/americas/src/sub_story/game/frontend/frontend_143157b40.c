#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143157b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1409c9440.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ffd550.h"
#include "americas/src/sub_story/game/audio/audio_141ffe710.h"
#include "americas/src/sub_story/game/renderer/renderer_143147120.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143157b40(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v14, v15, v16, v17, v18, v20, v21, v23, v24, v25, v28, v29,
        v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v51,
        v52, v53, v54, v57, v59, v61;
    bool v3, v58, v63, v67;
    void *v5, *v22, *v26;
    uint64_t v9, v12, v34, v45, v50, v55, v56;
    struct s_143157b40_33 *v10;
    struct s_143157b40_34 *v13;
    uint8_t v19;
    uint128_t v27;
    int64_t v60, v62, v64, v65, v66;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint8_t local_98[48];

    sub_144fab4b0(0x100000);
    v1 = *(uint32_u *)&g_148003040;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148003040, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148003068;
            v5 = *(ptr_u *)&g_148003070;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 4496 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 4496 + (v7 & 0xf) * 280;
            if (v9 != (uint64_t)(v4 & 0xfffffff) * 4496) {
                v10 = v5 + (v9 + 16);
                v11 = v6;
                do {
                    if (v10->f0x114_8 == 0) {
                        if (v10->f0x110_32 == 0) {
                            if (v10->f0x108_8 == 1) {
                                v10->f0x114_8 = 1;
                            } else if (v10->f0x8_32 == 0) {
                                v10->f0x114_8 = 1;
                            } else {
                                *(uint128_t *)local_98 = *(uint128_u *)&v10->f0x8_32;
                                *(uint64_u *)&local_98[16] = v10->f0x18_64;
                                *(uint64_u *)&local_98[40] = v10->f0x30_64;
                                *(uint128_u *)&local_98[24] = *(uint128_u *)((void *)v10 + 32);
                                v12 = sub_143147240(local_98);
                                v10->f0x110_32 = v12;
                                if ((uint32_t)v12 != 0) {
                                    sub_144eda870(local_a8, (uint32_t)v12, 0);
                                    v13 = *(ptr_u *)local_a8;
                                    if (v13 != NULL) {
                                        if (v10->f0x35_8 == 1) {
                                            v13->f0x4d_8 = v13->f0x4d_8 | 1;
                                        }
                                        if (v10->f0x36_8 == 1) {
                                            v14 = v13->f0x60_32;
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                        sub_1455db994();
                                                    }
                                                }
                                            }
                                            local_d4 = v14;
                                            *(uint128_t *)local_c8 = 0;
                                            v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                                            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                                            v17 = (v16 >> 16) ^ v16;
                                            v18 = v17 >> 7;
                                            v19 = (uint8_t)v17 & 0x7f;
                                            for (;;) {
                                                v20 = *(uint32_u *)&g_148003058;
                                                if (v20 == 0) {
                                                    v21 = 0;
                                                } else {
                                                    v22 = *(ptr_u *)&g_148003060;
                                                    v23 = v20 - 1;
                                                    v24 = v18 & v23;
                                                    v25 = v23;
                                                    for (;;) {
                                                        v26 = v22 + (uint64_t)v24 * 1936;
                                                        v27 = *(uint128_t *)v26;
                                                        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (v28 != 0) {
                                                            local_d0 = (uint64_t)v13;
                                                            *(uint32_u *)&local_c8[24] = v25;
                                                            *(ptr_u *)&local_a8[8] = v26 + 16;
                                                            v29 = (uint16_t)v28;
                                                            for (;;) {
                                                                *(uint32_u *)&local_c8[28] = v29;
                                                                v30 = ctz32(v29);
                                                                if (*(uint32_u *)(*(uint64_u *)&local_a8[8] + (uint64_t)v30 * 120) == local_d4) {
                                                                    v13 = (struct s_143157b40_34 *)local_d0;
                                                                    v31 = v20 << 4;
                                                                    v32 = v30 | (v24 << 4);
                                                                    if (v32 == v31) goto L_b79;
                                                                    v33 = v31 - 1;
                                                                    v34 = v32;
                                                                    for (;;) {
                                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)((uint32_t)v34 >> 4) * 1936 + ((uint32_t)v34 & 0xf)))) goto L_b79;
                                                                        if (v33 != (uint32_t)v34) {
                                                                            v34 = (uint32_t)(v34 + 1);
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                    goto L_b79;
                                                                }
                                                                v35 = *(uint32_u *)&local_c8[28];
                                                                v36 = (v35 - 1) & v35;
                                                                if (v36 == 0) {
                                                                    v25 = *(uint32_u *)&local_c8[24];
                                                                    v13 = (struct s_143157b40_34 *)local_d0;
                                                                    break;
                                                                }
                                                                v29 = v36;
                                                            }
                                                        }
                                                        v37 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                                                        if (v37 != 0) break;
                                                        v24 = (v24 + 1) & v25;
                                                    }
                                                    v38 = *(uint32_u *)&g_14800305c;
                                                    if (v38 != v20 * 1392 / 100) break;
                                                    v21 = v38;
                                                }
                                                sub_141ffe710(v21 << 1);
                                            }
                                            v39 = ctz32(v37);
                                            v40 = v20 << 4;
                                            *(uint8_t *)(v26 + v39) = v19;
                                            v41 = (v24 << 4) | v39;
                                            *(uint32_u *)&g_14800305c = v38 + 1;
                                            if (v41 == v40) {
                                                v42 = v40;
                                            } else {
                                                v43 = v41;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v43 >> 4) * 1936 + (v43 & 0xf)))) {
                                                        v42 = v43;
                                                        goto L_b76;
                                                    }
                                                    v44 = v43 + 1;
                                                    v43 = v44;
                                                } while (v40 != v43);
                                                v42 = v40;
                                            }
                                        L_b76:
                                            v45 = (uint64_t)(v42 & 0xf) * 120 + ((uint64_t)v22 + (uint64_t)(v42 >> 4) * 1936);
                                            *(uint32_u *)(v45 + 16) = local_d4;
                                            *(uint32_u *)(v45 + 24) = 0xffffffff;
                                            *(uint8_t *)(v45 + 28) = 0;
                                            *(uint128_u *)(v45 + 32) = 0;
                                            *(uint128_u *)(v45 + 40) = 0;
                                            *(v256_u *)(v45 + 56) = v256(0, 0, 0, 0);
                                            *(uint64_u *)(v45 + 88) = 0;
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                local_d0 = (uint64_t)v13;
                                                sub_1455db994();
                                                v13 = (struct s_143157b40_34 *)local_d0;
                                            }
                                            *(uint32_u *)(v45 + 96) = 0;
                                            *(uint128_u *)(v45 + 100) = *(uint128_t *)local_c8;
                                            *(uint32_u *)(v45 + 116) = 0xbf800000;
                                            *(uint64_u *)(v45 + 120) = 0;
                                            *(uint32_u *)(v45 + 128) = 0;
                                        }
                                    L_b79:
                                        if (v10->f0x88_64 == 0) {
                                            v46 = atomic_add32((uint64_t)&v13->f0x54_32, 1);
                                            if ((v10->f0x114_8 & 1) == 0) goto L_b27;
                                            goto L_b62;
                                        }
                                        sub_1454f86a0(local_c8, v10->f0x110_32, 0);
                                        ((fn_t)v10->f0x88_64)(((uint64_t)v10 + 71) & 0xfffffffffffffff0, local_c8, 0);
                                        if (v7 != v11) {
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 4496 + (v7 & 0xf)))) break;
                                                v47 = v7 + 1;
                                                if (v11 == v47) {
                                                    v7 = v11;
                                                    break;
                                                }
                                                v7 = v47;
                                            }
                                        }
                                        sub_141ffd550(v7);
                                        v5 = *(ptr_u *)&g_148003070;
                                        v48 = *(uint32_u *)&g_148003068 << 4;
                                        if (v7 == v48) {
                                            v11 = v48;
                                            goto continue_b34;
                                        }
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 4496 + (v7 & 0xf)))) {
                                                v11 = v48;
                                                goto continue_b34;
                                            }
                                            v49 = v7 + 1;
                                            if (v48 == v49) {
                                                v11 = v48;
                                                v7 = v11;
                                                goto continue_b34;
                                            }
                                            v7 = v49;
                                        }
                                    }
                                }
                                v10->f0x8_32 = 0;
                                v10->f0x114_8 = 1;
                            }
                        L_b62:
                            v50 = v10->f0xf0_64;
                            if (v50 != 0) {
                                ((fn_t)v50)(((uint64_t)v10 + 175) & 0xfffffffffffffff0);
                                if (v7 != v11) {
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 4496 + (v7 & 0xf)))) break;
                                        v51 = v7 + 1;
                                        if (v11 == v51) {
                                            v7 = v11;
                                            break;
                                        }
                                        v7 = v51;
                                    }
                                }
                                sub_141ffd550(v7);
                                v5 = *(ptr_u *)&g_148003070;
                                v52 = *(uint32_u *)&g_148003068 << 4;
                                if (v7 == v52) {
                                    v11 = v7;
                                    goto continue_b34;
                                }
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 4496 + (v7 & 0xf)))) {
                                        v11 = v52;
                                        goto continue_b34;
                                    }
                                    v53 = v7 + 1;
                                    if (v52 == v53) {
                                        v11 = v52;
                                        v7 = v11;
                                        goto continue_b34;
                                    }
                                    v7 = v53;
                                }
                            }
                        }
                    }
                L_b27:
                    if (v7 != v11) {
                        for (;;) {
                            v54 = v7 + 1;
                            if (v54 >= v11) {
                                if (v54 == v11) break;
                                v7 = v54;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v54 >> 4) * 4496 + (v54 & 0xf)))) {
                                    v7 = v54;
                                    goto continue_b34;
                                }
                                v7 = v54;
                            }
                        }
                        v7 = v11;
                    } else {
                        v11 = v7;
                    }
                continue_b34:
                    v55 = (uint64_t)(v7 & 0xf) * 280 + ((uint64_t)(v7 >> 4) * 4496 + (uint64_t)v5);
                    v10 = (struct s_143157b40_33 *)(v55 + 16);
                } while (v55 != (uint64_t)(*(uint32_u *)&g_148003068 & 0xfffffff) * 4496 + *(uint64_u *)&g_148003070);
            }
            sub_144da28d0(0x100000);
            sub_140465670(&g_148003040);
            return;
        }
        v56 = v1;
        v57 = atomic_cas32((uint64_t)&g_148003040, v1, v1 + 0x10000);
        v58 = v1 == v57;
        if (v1 != v57) {
            v1 = v58 ? v56 : (uint64_t)v57;
            continue;
        }
        v59 = ((uint32_t)*(uint64_u *)&g_148003050 >> 7) & 0xffffff;
        v60 = *(uint64_u *)&g_148003050;
        v61 = v59;
        while (v61 != 0) {
            if (v60 < 4294967296) {
                pause();
                v60 = *(uint64_u *)&g_148003050;
            } else {
                v62 = atomic_cas64((uint64_t)&g_148003050, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                v63 = v60 == v62;
                v64 = v63 ? v60 : v62;
                if (v60 == v64) {
                    v1 = v56;
                    goto continue_b1;
                }
                v60 = v64;
            }
            v61 = v61 - 1;
        }
        v65 = *(uint64_u *)&g_148003050;
        do {
            *(uint64_u *)local_c8 = v65;
            for (; v65 <= 4294967295; v65 = *(uint64_u *)local_c8) {
                if ((uint8_t)sub_140006180(&g_148003050, 1, local_c8) != 0) {
                    v1 = v56;
                    goto continue_b1;
                }
            }
            v66 = atomic_cas64((uint64_t)&g_148003050, (uint64_t)v65, (uint64_t)(v65 + -4294967296));
            v67 = v65 == v66;
            v65 = v67 ? v65 : v66;
        } while (*(uint64_u *)local_c8 != (uint64_t)v65);
        v1 = v56;
    }
}
