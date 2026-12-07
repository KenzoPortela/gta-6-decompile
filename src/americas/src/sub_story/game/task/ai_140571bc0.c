#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140062b50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ccc00.h"
#include "americas/src/sub_story/game/task/ai_14152d0c0.h"
#include "americas/src/sub_story/game/audio/audio_1418d0cf0.h"
#include "americas/src/sub_story/game/network/network_141a274d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff9430.h"
#include "americas/src/sub_story/game/system/system_141ff94d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430f3e30.h"
#include "americas/src/sub_story/game/script/script_1430fcea0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_145306090.h"
#include "americas/src/sub_story/game/scene/scene_1453063a0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2ce10.h"

void sub_140571bc0(void)
{
    struct s_140571bc0_32 *v1;
    uint64_t v2, v6;
    uint32_t v3, v4, v7;
    void *v5;
    struct s_140571bc0_33 *v8;

    v1 = *(ptr_u *)&g_147f0ad28;
    if (v1 != NULL && v1->f0x114_8 == 1) {
        v2 = sub_140571c90();
        v3 = v2;
        sub_140571cf0(*(uint64_u *)&g_147f0ad28, (uint32_t)v2);
        if ((*(uint8_t *)&g_14a951ca1 != 0 || (*(uint8_t *)&g_14a210c64 & 8) != 0) && *(uint64_u *)&g_147f0ad28 == 0) {
            sub_141ff9560(v1);
            sub_14152d0c0(v1);
        }
    } else {
        v3 = 0;
    }
    if (*(uint8_t *)&g_14a951ca1 != 0) {
        return;
    }
    v4 = *(uint32_u *)&g_14a951cbc;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_14a951cc0;
    v6 = 0;
    v7 = v4;
    do {
        v8 = *(ptr_u *)(v5 + (v6 << 3));
        if ((v8->f0xbc_8 & 1) == 0) goto continue_b5;
        if (v3 == 0) {
            v3 = (uint32_t)sub_140571c90();
        }
        sub_145306090(v8, v3);
        v7 = *(uint32_u *)&g_14a951cbc;
        v5 = *(ptr_u *)&g_14a951cc0;
    continue_b5:
        v6 = v6 + 1;
    } while (v6 < v7);
    return;
}

int32_t sub_140571c90(void)
{
    struct s_1407ccf80_0 *v1;
    uint32_t local_34;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = *(ptr_u *)&g_14a922f10;
    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_1430fcea0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_34 = 0;
    local_30 = (uint64_t)&local_34;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1407ccf80(v1, local_28);
    return 16 - local_34;
}

void sub_140571cf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1, v21;
    struct s_140571cf0_33 *v2;
    uint16_t v3, v9, v12;
    uint32_t v4, v5, v11, v19, v20, v22, v23, v25, v26, v29, v31, v32, v33, v34, v35, v36, v38, v39, v41,
        v43, v45, v46, v47, v51, v55, v59, v63, v66;
    uint64_t v6, v8, v10, v14, v15, v16, v17, v18, v40, v42, v48, v52, v57, v60, v61, v64, v65, v67, v68;
    struct s_140571cf0_34 *v7;
    struct s_140571cf0_35 *v13;
    void *v24, *v27, *v30, *v37, *v44;
    uint128_t v28;
    struct s_140571cf0_36 *v49;
    struct s_140571cf0_37 *v50;
    struct s_140571cf0_39 *v53, *v54;
    bool v56;
    struct s_140571cf0_40 *v58;
    struct s_140571cf0_42 *v62;
    int32_t v69;
    uint64_t local_2a8;
    uint32_t local_29c;
    uint64_t local_298;
    uint64_t local_290;
    uint128_t local_288;
    uint8_t local_278[104];

    v1 = *(uint8_t *)&g_14a952341;
    local_29c = a2;
    local_2a8 = a1;
    if (v1 == 0) {
        if (*(uint8_t *)&g_14a952340 == 0) {
            v2 = (struct s_140571cf0_33 *)local_2a8;
            v3 = v2->f0x122_16;
            v4 = *(uint32_u *)&g_14a951d64;
            if (v4 < v3) {
                if (*(uint32_u *)&g_14a951d60 < v3) {
                    sub_145d2ce10(v3);
                    v5 = *(uint32_u *)&g_14a951d64;
                } else {
                    v5 = v4;
                }
                if (v5 != v3) {
                    v6 = (uint64_t)v5 << 7;
                    v7 = (struct s_140571cf0_34 *)(*(uint64_u *)&g_14a951d68 + v6);
                    v8 = ((uint32_t)v3 << 7) - v6;
                    do {
                        if (v7 != NULL) {
                            *(v256_u *)((void *)v7 + 64) = v256(0, 0, 0, 0);
                            *(v256_u *)((void *)v7 + 32) = v256(0, 0, 0, 0);
                            *(v256_u *)v7 = v256(0, 0, 0, 0);
                            v7->f0x60_64 = 0x1ffffffff;
                            v7->f0x68_32 = 0;
                            v7->f0x6c_8 = 0;
                            v7->f0x70_32 = 0;
                            v7->f0x74_8 = 0;
                        }
                        v7 = (void *)v7 + 128;
                        v8 = v8 - 128;
                    } while (v8 != 0);
                }
                *(uint32_u *)&g_14a951d64 = v3;
            }
            v9 = v2->f0x8_16;
            if (v9 == 0) {
                *(uint8_t *)&g_14a952340 = 1;
            } else {
                v10 = 0;
                v11 = 0;
                v12 = v9;
                do {
                    v13 = *(ptr_u *)(v2->f0x0_64 + (v10 << 3));
                    if (v13->f0x5c_8 == 0) goto continue_b44;
                    local_290 = v10;
                    v14 = 0;
                    do {
                        v15 = v14 * 9 + v14 * 18 + v14 + v13->f0x8_64;
                        if ((uint8_t)sub_1453063a0(v15) == 0) goto continue_b42;
                        v16 = (uint64_t)v11 << 7;
                        if ((uint8_t)sub_1418d0cf0(v15, *(uint64_u *)&g_14a951d68 + v16) == 0) goto continue_b42;
                        v17 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
                        local_298 = *(uint64_u *)&g_14a951d68;
                        v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                        v19 = (v18 >> 33) ^ v18;
                        v20 = v19 >> 7;
                        v21 = (uint8_t)v19 & 0x7f;
                        for (;;) {
                            v22 = *(uint32_u *)&g_14a951d80;
                            if (v22 == 0) {
                                v23 = 0;
                            } else {
                                v24 = *(ptr_u *)&g_14a951d88;
                                v25 = v22 - 1;
                                v26 = v25 & v20;
                                for (;;) {
                                    v27 = v24 + (uint64_t)v26 * 272;
                                    v28 = *(uint128_t *)v27;
                                    v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v29 != 0) {
                                        v30 = v27 + 16;
                                        v31 = (uint16_t)v29;
                                        do {
                                            if (*(uint64_u *)(v30 + (ctz32(v31) << 4)) == v15) {
                                                v11 = v11 + 1;
                                                goto continue_b42;
                                            }
                                            v32 = (v31 - 1) & v31;
                                            v31 = v32;
                                        } while (v31 != 0);
                                    }
                                    v33 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                                    if (v33 != 0) break;
                                    v26 = (v26 + 1) & v25;
                                }
                                v34 = *(uint32_u *)&g_14a951d84;
                                if (v34 != v22 * 1392 / 100) break;
                                v23 = v34;
                            }
                            sub_141a274d0(&g_14a951d80, v23 << 1);
                        }
                        v35 = ctz32(v33);
                        *(uint8_t *)(v27 + v35) = v21;
                        *(uint32_u *)&g_14a951d84 = *(uint32_u *)&g_14a951d84 + 1;
                        v36 = (v26 << 4) | v35;
                        v37 = *(ptr_u *)&g_14a951d88;
                        v38 = *(uint32_u *)&g_14a951d80 << 4;
                        if (v36 == v38) {
                            v39 = v36;
                            v40 = local_298;
                        } else {
                            v40 = local_298;
                            v39 = v36;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) break;
                                v41 = v39 + 1;
                                if (v38 == v41) {
                                    v39 = v38;
                                    break;
                                }
                                v39 = v41;
                            }
                        }
                        v42 = ((v39 & 0xf) << 4) + ((uint64_t)v37 + (uint64_t)(v39 >> 4) * 272);
                        *(uint64_u *)(v42 + 16) = v15;
                        *(uint64_u *)(v42 + 24) = v40 + v16;
                        v11 = v11 + 1;
                    continue_b42:
                        v14 = v14 + 1;
                    } while (v14 < v13->f0x5c_8);
                    v2 = (struct s_140571cf0_33 *)local_2a8;
                    v10 = local_290;
                    v12 = v2->f0x8_16;
                continue_b44:
                    v10 = v10 + 1;
                } while (v10 < v12);
                *(uint8_t *)&g_14a952340 = 1;
            }
        } else {
            v43 = *(uint32_u *)&g_14a951d80;
            v44 = *(ptr_u *)&g_14a951d88;
            v45 = v43 << 4;
            if (v45 == 0) {
                v46 = 0;
            } else {
                v46 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v46 >> 4) * 272 + (v46 & 0xf)))) break;
                    v47 = v46 + 1;
                    if (v45 == v47) {
                        v46 = v45;
                        break;
                    }
                    v46 = v47;
                }
            }
            v48 = (uint64_t)(v46 >> 4) * 272 + (uint8_t)(v46 << 4);
            if (v48 == (uint64_t)(v43 & 0xfffffff) * 272) {
                *(uint16_u *)&g_14a952340 = 256;
            } else {
                v49 = v44 + (v48 + 16);
                for (;;) {
                    v50 = (struct s_140571cf0_37 *)v49->f0x8_64;
                    v51 = v50->f0x68_32;
                    if (v51 != 2) {
                        if (v51 != 4) break;
                        if (v50->f0x66_16 != 0) {
                            v52 = sub_14540d1f0(*(uint32_u *)(v50->f0x48_64 + 32));
                            v53 = (struct s_140571cf0_39 *)v49->f0x0_64;
                            if (v52 != sub_144eae890(v53->f0x4_32)) {
                                sub_14025f410(v53, 1);
                                v54 = (struct s_140571cf0_39 *)v49->f0x0_64;
                                *(uint8_t *)local_278 = 4;
                                sub_140471330(v54, local_278);
                            }
                        }
                    }
                    if (v46 == v45) {
                        v55 = v45;
                        goto continue_b62;
                    }
                    v55 = v46 + 1;
                    for (;;) {
                        v56 = v55 == v45;
                        if (v55 >= v45) {
                            if (v56) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v55 >> 4) * 272 + (v55 & 0xf)))) goto continue_b62;
                        v55 = v55 + 1;
                    }
                    v55 = v45;
                continue_b62:
                    v57 = ((v55 & 0xf) << 4) + ((uint64_t)(v55 >> 4) * 272 + (uint64_t)v44);
                    if (v57 == (uint64_t)(*(uint32_u *)&g_14a951d80 & 0xfffffff) * 272 + *(uint64_u *)&g_14a951d88) {
                        *(uint16_u *)&g_14a952340 = 256;
                        break;
                    }
                    v49 = (struct s_140571cf0_36 *)(v57 + 16);
                    v46 = v55;
                }
            }
        }
    }
    v58 = (struct s_140571cf0_40 *)local_2a8;
    v59 = v58->f0x118_32;
    if (v59 != 0) {
        v60 = v59;
    } else {
        *(v256_u *)local_278 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_278[32] = *(uint128_t *)((void *)v58 + 128);
        *(uint64_u *)&local_278[48] = 0;
        *(uint8_t *)&local_278[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v61 = *(uint64_u *)&g_14ab775f8;
        *(uint32_u *)&local_278[88] = 109;
        *(uint128_u *)&local_278[72] = 0;
        *(uint128_u *)&local_278[60] = 0;
        *(uint32_u *)&local_278[80] = 0x4000000;
        *(uint32_u *)&local_278[92] = 2;
        *(uint64_u *)&local_278[96] = v61;
        v62 = (struct s_140571cf0_42 *)sub_1452afc90(local_278);
        if (v62 == NULL) {
            v60 = v58->f0x118_32;
        } else {
            v63 = v62->f0x14_32;
            v58->f0x118_32 = v63;
            v60 = v63;
        }
    }
    v64 = sub_145288ff0(v60);
    local_288 = *(uint128_t *)((void *)v58 + 128);
    v65 = sub_145289370(&local_288, 18);
    v66 = local_29c;
    if (v58->f0x8_16 == 0) {
        sub_1430f3e30(v58);
        return;
    }
    v67 = 0;
    do {
        v68 = v67 << 3;
        if ((uint32_t)sub_141ff9430(*(uint64_u *)(v58->f0x0_64 + v68)) != 0) {
            v69 = v66 - (uint32_t)sub_145306300(*(uint64_u *)(v58->f0x0_64 + v68), v64, (uint8_t)v65, 0, v66);
            if (v69 < 1) {
                return;
            }
            v66 = v69;
        }
        v67 = v67 + 1;
    } while (v67 < v58->f0x8_16);
    sub_1430f3e30(v58);
    return;
}
