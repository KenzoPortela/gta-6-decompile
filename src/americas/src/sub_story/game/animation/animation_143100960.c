#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143100960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c6700.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/peds/peds_1403945f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/camera/camera_140b381e0.h"
#include "americas/src/sub_story/game/system/system_140b60f10.h"
#include "americas/src/sub_story/game/peds/peds_141702a90.h"
#include "americas/src/sub_story/game/animation/animation_141db89c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142036c10.h"
#include "americas/src/sub_story/game/task/ai_142d02490.h"
#include "americas/src/sub_story/game/task/ai_142d024f0.h"
#include "americas/src/sub_story/game/task/ai_142d02550.h"
#include "americas/src/sub_story/game/task/ai_142d025e0.h"
#include "americas/src/sub_story/game/task/ai_142d02710.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ec530.h"
#include "americas/src/sub_story/game/audio/audio_143815580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/text/text_14547cb70.h"
#include "americas/src/sub_story/game/peds/peds_1455b7120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143100960(struct s_143100960_0 *a1, uint64_t a2, struct s_143100960_2 *a3, struct s_143100960_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_143100960_32 *v1;
    struct s_143100960_33 *v2;
    bool v3, v26, v47, v57, v60, v62;
    uint32_t v4, v9, v11, v12, v13, v14, v16, v17, v20, v22, v23, v24, v25, v27, v28, v29, v30, v31, v33,
        v36, v37, v40, v41, v42, v43, v44, v46, v48, v49, v52, v54, v55, v56, v58, v59, v61, v63, v65,
        v66, v67, v69, v70, v72;
    struct s_143100960_34 *v5;
    uint64_t v6, v73, v74;
    void *v7, *v10, *v18, *v21, *v32, *v38, *v45, *v50, *v53, *v71, *v76;
    struct s_143100960_35 *v8, *v68;
    uint128_t v15, v19, v34, v35, v39, v51;
    uint16_t v64;
    struct s_143100960_36 *v75;
    struct s_143100960_37 *v77;
    uint128_t local_90;
    uint16_t local_76;
    uint8_t local_74[28];

    *(uint64_u *)&local_74[20] = a2;
    *(uint64_u *)&local_74[12] = a7;
    v1 = (struct s_143100960_32 *)a6;
    v2 = (struct s_143100960_33 *)a5;
    *(ptr_u *)&local_74[4] = a1;
    local_76 = a1->f0x18_16;
    v3 = a4 == NULL;
    if (!v3) {
        v4 = a4->f0x24_32;
        if (a4->f0x70_8 == 0) {
            if (v4 != 0 || a4->f0x38_16 != 0 || a4->f0x54_32 != 0 || a4->f0x44_32 != 0 || a4->f0x64_32 != 0) {
                v5 = *(ptr_u *)&local_74[4];
                sub_143101380(v5, v2, a4, v5->f0x38_64); return;
            }
        } else if (v4 != 0) {
            sub_142d02490(v4, a4->f0x28_64, local_74, local_76);
            v2->f0x48_32 = *(uint32_u *)local_74;
        }
    }
    if (v2->f0x48_32 != 0) {
        return;
    }
    v6 = 0;
    do {
        v7 = (void *)v2 + (v6 << 3);
        if (*(uint32_u *)v7 != 0) goto continue_b67;
        if (a3 == NULL) {
            v8 = NULL;
        } else {
            v9 = a3->f0x0_32;
            v10 = (void *)a3->f0x8_64;
            if (v9 != 0) {
                v11 = (uint32_t)v6 * 0x85ebca6b;
                v12 = v9 - 1;
                v13 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                v14 = (v13 >> 16) ^ v13;
                v15 = (uint8_t)v14 & 0x7f;
                v16 = v14 >> 7;
                for (;;) {
                    v17 = v16 & v12;
                    v18 = v10 + (uint64_t)v17 * 400;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = v18 + 16;
                        v22 = (uint16_t)v20;
                        for (;;) {
                            v23 = ctz32(v22);
                            if (v6 == *(uint32_u *)(v21 + (uint64_t)v23 * 24)) {
                                v24 = v23 | (v17 << 4);
                                goto break_b15;
                            }
                            v25 = (v22 - 1) & v22;
                            if (v25 == 0) break;
                            v22 = v25;
                        }
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        v24 = 0xffffffff;
                        break;
                    }
                    v16 = v17 + 1;
                }
            } else {
                v24 = 0xffffffff;
            }
        break_b15:
            v26 = v24 == -1;
            v8 = (struct s_143100960_35 *)(v26 ? 0 : (v26 ? 0 : (uint64_t)v10 + (uint64_t)(v24 >> 4) * 400 + (uint64_t)(v24 & 0xf) * 24 + 16) + 8);
        }
        if (v1 != NULL) {
            v27 = v1->f0x20_32;
            if (v27 != 0) {
                v28 = (uint32_t)v6 * 0x85ebca6b;
                v29 = v27 - 1;
                v30 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                v31 = (v30 >> 16) ^ v30;
                v32 = (void *)v1->f0x28_64;
                v33 = v31 >> 7;
                v34 = (uint8_t)v31 & 0x7f;
                v35 = v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v36 = v33;
                for (;;) {
                    v37 = v36 & v29;
                    v38 = v32 + (uint64_t)v37 * 144;
                    v39 = *(uint128_t *)v38;
                    v40 = movemask8x16(v_eq8x16(v39, v35));
                    if (v40 != 0) {
                        v41 = (uint16_t)v40;
                        for (;;) {
                            v42 = ctz32(v41);
                            if (v6 == *(uint32_u *)(v38 + ((uint64_t)v42 << 3) + 16)) {
                                v43 = (v37 << 4) | v42;
                                if (v43 == -1) goto break_b19;
                                if (*(uint8_t *)(v32 + (uint64_t)(v43 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3) + 20) != 1) goto break_b19;
                                v44 = v1->f0x10_32;
                                v45 = (void *)v1->f0x18_64;
                                if (v44 == 0) {
                                    v46 = 0xffffffff;
                                    v47 = v46 != -1;
                                    v8 = (struct s_143100960_35 *)(v47 ? (v47 ? (uint64_t)v45 + (uint64_t)(v46 >> 4) * 400 + (uint64_t)(v46 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)v8);
                                    goto break_b19;
                                }
                                v48 = v44 - 1;
                                for (;;) {
                                    v49 = v33 & v48;
                                    v50 = v45 + (uint64_t)v49 * 400;
                                    v51 = *(uint128_t *)v50;
                                    v52 = movemask8x16(v_eq8x16(v51, v35));
                                    if (v52 != 0) {
                                        v53 = v50 + 16;
                                        v54 = (uint16_t)v52;
                                        for (;;) {
                                            v55 = ctz32(v54);
                                            if (v6 == *(uint32_u *)(v53 + (uint64_t)v55 * 24)) {
                                                v56 = v55 | (v49 << 4);
                                                v57 = v56 != -1;
                                                v8 = (struct s_143100960_35 *)(v57 ? (v57 ? (uint64_t)v45 + (uint64_t)(v56 >> 4) * 400 + (uint64_t)(v56 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)v8);
                                                goto break_b19;
                                            }
                                            v58 = (v54 - 1) & v54;
                                            if (v58 == 0) break;
                                            v54 = v58;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) {
                                        v59 = 0xffffffff;
                                        break;
                                    }
                                    v33 = v49 + 1;
                                }
                                v60 = v59 != -1;
                                v8 = (struct s_143100960_35 *)(v60 ? (v60 ? (uint64_t)v45 + (uint64_t)(v59 >> 4) * 400 + (uint64_t)(v59 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)v8);
                                goto break_b19;
                            }
                            v61 = (v41 - 1) & v41;
                            if (v61 == 0) break;
                            v41 = v61;
                        }
                    }
                    if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                    v36 = v37 + 1;
                }
            }
        }
    break_b19:
        v62 = v6 == 0;
        if (v62) {
            if (v3) {
                v63 = v2->f0x0_32;
            } else {
                v64 = a4->f0x38_16;
                if (v64 == 0) {
                    v65 = a4->f0x7c_32;
                    if (v65 == 0) {
                        v63 = v2->f0x0_32;
                    } else {
                        sub_142d02550(v65, local_74, local_76);
                        v66 = *(uint32_u *)local_74;
                        v2->f0x0_32 = v66;
                        v63 = v66;
                    }
                } else {
                    sub_142d024f0(a4->f0x30_64, v64, local_74, local_76);
                    v67 = *(uint32_u *)local_74;
                    v2->f0x0_32 = v67;
                    v63 = v67;
                }
            }
            if (v63 != 0) goto continue_b67;
            if (*(uint64_u *)&local_74[20] != 0 && v8 == NULL) {
                v68 = *(ptr_u *)&local_74[20];
                v8 = v68->f0x4_32 != 0 ? v68 : NULL;
            }
        }
        if (v3) {
            v69 = *(uint32_u *)v7;
        } else {
            v70 = a4->f0x40_32;
            v71 = (void *)a4->f0x48_64;
            if ((uint8_t)sub_1455b7120(v70, v71, (uint32_t)v6) == 0) {
                v69 = *(uint32_u *)v7;
            } else {
                sub_142d025e0(v70, v71, local_74, (uint32_t)v6, local_76);
                v72 = *(uint32_u *)local_74;
                *(uint32_u *)v7 = v72;
                v69 = v72;
            }
        }
        if (v69 != 0) goto continue_b67;
        if ((v3 | v62) != 0) {
            v73 = 0;
        } else {
            v73 = sub_1455b7120(a4->f0x60_32, a4->f0x68_64, (uint32_t)v6);
        }
        if (((v8 != NULL) | (uint8_t)v73) == 0) {
            if ((v3 | (v6 != 0)) != 0) {
                if (v3) goto L_143100c8d;
            } else if (a4->f0x54_32 != 0) goto L_b65;
            if ((uint8_t)sub_1455b7120(a4->f0x60_32, a4->f0x68_64, (uint32_t)v6) == 0) goto continue_b67;
            goto L_b65;
        }
    L_143100c8d:
        if ((uint8_t)v73 == 0) {
            if (v8 == NULL) goto continue_b67;
            v74 = *(uint64_u *)&local_74[12];
            sub_1431015d0(*(uint64_u *)&local_74[4], v8, (uint32_t)v6, a4, v2, v1, v74);
            if (v74 == 0) goto continue_b67;
            if (*(uint8_t *)*(uint64_u *)&local_74[12] == 0) goto continue_b67;
            return;
        }
    L_b65:
        local_90 = 0;
        v75 = *(ptr_u *)&local_74[4];
        sub_140b60f10(local_74, v75, v2, 0, 0, (uint32_t)v6, a4, __unset(stack_40), __unset(stack_48));
        *(uint32_u *)v7 = *(uint32_u *)local_74;
        v76 = (void *)v75->f0x38_64;
        if (((v76 == NULL) | (v6 != 7)) == 0) {
            *(uint64_u *)v76 = sub_142d02710(a4->f0x60_32, a4->f0x68_64);
        }
    continue_b67:
        v6 = v6 + 1;
    } while (v6 != 9);
    if (v2->f0x0_32 == 0) {
        v77 = *(ptr_u *)&local_74[4];
        sub_143100f20(v77->f0x4_32, v77->f0x18_32, v2); return;
    }
    return;
}

void sub_143100f20(uint32_t a1, uint32_t a2, struct s_143100f20_2 *a3)
{
    struct s_143100f20_32 *v1;
    uint64_t v2, v5, v6;
    int32_t v3;
    void *v4;
    int64_t v7, v8;
    uint8_t local_168[8];
    uint64_t local_15c;
    uint8_t local_154[12];
    uint8_t local_148[16];
    uint8_t local_138[256];

    if ((a3->f0x0_32 | a3->f0x48_32) != 0) {
        return;
    }
    v1 = (struct s_143100f20_32 *)sub_144e929d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x60_64;
    if ((uint8_t)sub_1400c6700(v2) == 0) {
        return;
    }
    *(ptr_u *)&local_148[8] = local_138;
    *(uint64_u *)local_154 = 0x4f9263bb518e5c1c;
    *(uint64_u *)local_148 = 64;
    *(uint32_u *)&local_154[8] = 0xcc751d74;
    local_15c = 0xbfba2e46ea102dd;
    sub_143816870(v2, local_154, 3, &local_15c, 2, 0, 0, local_148, 1, 1, 1);
    v3 = *(uint32_u *)&local_148[4];
    if (v3 == 0) {
        sub_143815a10(local_168, v1->f0x60_64);
        a3->f0x48_32 = *(uint32_u *)local_168;
        v4 = *(ptr_u *)&local_148[8];
    } else {
        sub_144e523e0(local_168, a2);
        v5 = *(uint64_u *)local_168;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)local_168 = v6;
        v7 = (uint32_t)v6 & 0x7fffffff;
        v8 = v7 / v3;
        if ((int32_t)v8 != v8) __trap("de");
        v4 = *(ptr_u *)&local_148[8];
        a3->f0x0_32 = *(uint32_u *)(v4 + ((uint64_t)(uint32_t)(v7 % v3) << 2));
    }
    *(uint32_u *)&local_148[4] = 0;
    if (((v4 == NULL) | ((void *)local_138 == v4)) == 0) {
        sub_144d9c130(v4);
    }
    return;
}

void sub_143101090(void *a1, struct s_143101090_1 *a2)
{
    uint64_t rbx;
    struct s_143101090_33 *v1;
    struct s_143101090_34 *v2;
    uint64_t v3, v7, v8, v14, v15, v24, v25, v26, v30, v31;
    uint32_t v4, v9, v16, v17, v18, v29;
    void *v5, *v6, *v12, *v13, *v20, *v28;
    struct s_143101090_35 *v10;
    int32_t v11, v27;
    struct s_143101090_36 *v19;
    uint8_t v21;
    struct s_143101090_37 *v22;
    struct s_143101090_38 *v23;
    int64_t v32, v33;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[256];

    v1 = (struct s_143101090_33 *)sub_144e929d0(a2->f0x4_32);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if ((~v1->f0x3da_8 & 0x60) == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14a922f30;
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v3 = v1->f0x60_64;
    if (v3 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v5 + v8);
            v10 = v6 + v9;
            if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
            v8 = v8 + 4;
            if (v7 == v8) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    } else {
        v11 = v2->f0x14_32 - 1;
        if (v11 < 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v12 = (void *)v2->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
            v10 = v13 + v17;
            rbx = *(uint64_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (rbx == v3) break;
            if (rbx > v3) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    }
    if (v10 == NULL || v10->f0x19_8 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v18 = a2->f0x64_32;
    if (v18 != 0) {
        v19 = (struct s_143101090_36 *)sub_144f1f810(v18);
        if (v19 != NULL) goto L_b23;
    }
    if (a2->f0x6d_8 != 1) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (a2->f0x6e_8 == 1) {
        v20 = *(ptr_u *)&g_14a9e88c0;
        local_158 = *(uint128_t *)((void *)a2 + 32);
        v21 = (uint8_t)sub_142036c10(v20, &local_158);
        goto L_b28;
    }
    local_148 = *(uint128_t *)((void *)a2 + 32);
    v19 = (struct s_143101090_36 *)sub_141702a90(&local_148, 0);
    if (v19 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
L_b23:
    v22 = (struct s_143101090_37 *)sub_144f93d60(v19->f0x24_32, v19->f0x28_64, 145);
    if (v22 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v21 = v22->f0xc_32 == 0xc843bb20;
L_b28:
    v23 = (struct s_143101090_38 *)v10->f0x10_64;
    v24 = sub_1402f4220(v23->f0x54_32, v23->f0x58_64, 0x92891d6e);
    v25 = sub_141db89c0(v21, v1->f0x1dc_32 - 7 < 2, (uint8_t)v24);
    *(ptr_u *)&local_138[8] = local_128;
    *(uint64_u *)local_138 = 64;
    if (*(int32_u *)&g_147f56e4c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147f56e4c);
        if (*(uint32_u *)&g_147f56e4c == -1) {
            *(uint32_u *)&g_147f56e48 = 0x6ea102dd;
            sub_1455db934(&g_147f56e4c);
        }
    }
    v26 = (uint32_t)v25 << 4;
    sub_1432ec530(*(uint64_u *)(g_147f4a0b8 + v26), *(uint32_u *)(g_147f4a0b4 + v26), &g_147f56e48, 1, 0, 0, local_138);
    v27 = *(uint32_u *)&local_138[4];
    if (v27 == 0) {
        v28 = *(ptr_u *)&local_138[8];
        v29 = 0;
    } else {
        sub_144e523e0(&local_160, a2->f0x18_32);
        v30 = local_160;
        v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
        local_160 = v31;
        v32 = (uint32_t)v31 & 0x7fffffff;
        v33 = v32 / v27;
        if ((int32_t)v33 != v33) __trap("de");
        v28 = *(ptr_u *)&local_138[8];
        v29 = *(uint32_u *)(v28 + ((uint64_t)(uint32_t)(v32 % v27) << 2));
    }
    *(uint32_u *)a1 = v29;
    *(uint32_u *)&local_138[4] = 0;
    if (((v28 == NULL) | ((void *)local_128 == v28)) != 0) {
        return;
    }
    sub_144d9c130(v28);
    return;
}

void sub_143101380(struct s_143101380_0 *a1, struct s_143101380_1 *a2, struct s_143101380_2 *a3, void *a4)
{
    uint32_t v1, v2, v3, v5, v9, v12, v16;
    uint16_t v4;
    uint64_t v6, v7, v8, v10, v14;
    void *v11, *v13, *v15, *v17;
    uint128_t local_70;
    uint32_t local_5c;

    v1 = a2->f0x48_32;
    if ((a2->f0x0_32 | v1) != 0) {
        v2 = v1;
    } else {
        v3 = a3->f0x24_32;
        if (v3 == 0) {
            if (a3->f0x54_32 == 0) {
                v4 = a3->f0x38_16;
                if (v4 == 0) {
                    v5 = a3->f0x7c_32;
                    if (v5 != 0) {
                        sub_142d02550(v5, &local_5c, a1->f0x18_16);
                        v6 = (uint64_t)&local_5c;
                        a2->f0x0_32 = *(uint32_u *)v6;
                    }
                } else {
                    sub_142d024f0(a3->f0x30_64, v4, &local_5c, a1->f0x18_16);
                    v7 = (uint64_t)&local_5c;
                    a2->f0x0_32 = *(uint32_u *)v7;
                }
                v2 = a2->f0x48_32;
            } else {
                local_70 = 0;
                sub_140b60f10(&local_5c, a1, a2, 0, 0, 0, a3, __unset(stack_40), __unset(stack_48));
                v8 = (uint64_t)&local_5c;
                a2->f0x0_32 = *(uint32_u *)v8;
                v2 = a2->f0x48_32;
            }
        } else {
            sub_142d02490(v3, a3->f0x28_64, &local_5c, a1->f0x18_16);
            v9 = local_5c;
            a2->f0x48_32 = v9;
            v2 = v9;
        }
    }
    if (v2 != 0) {
        return;
    }
    if (a4 == NULL) {
        v10 = 0;
        do {
            v11 = (void *)a2 + (v10 << 3);
            if (*(uint32_u *)v11 != 0) goto continue_b30;
            if ((uint8_t)sub_1455b7120(a3->f0x60_32, a3->f0x68_64, (uint32_t)v10) == 0) {
                v12 = a3->f0x40_32;
                v13 = (void *)a3->f0x48_64;
                if ((uint8_t)sub_1455b7120(v12, v13, (uint32_t)v10) == 0) goto continue_b30;
                sub_142d025e0(v12, v13, &local_5c, (uint32_t)v10, a1->f0x18_16);
            } else {
                local_70 = 0;
                sub_140b60f10(&local_5c, a1, a2, 0, 0, (uint32_t)v10, a3, __unset(stack_40), __unset(stack_48));
            }
            *(uint32_u *)v11 = local_5c;
        continue_b30:
            v10 = v10 + 1;
        } while (v10 != 9);
    } else {
        v14 = 0;
        do {
            v15 = (void *)a2 + (v14 << 3);
            if (*(uint32_u *)v15 != 0) goto continue_b16;
            if ((uint8_t)sub_1455b7120(a3->f0x60_32, a3->f0x68_64, (uint32_t)v14) == 0) {
                v16 = a3->f0x40_32;
                v17 = (void *)a3->f0x48_64;
                if ((uint8_t)sub_1455b7120(v16, v17, (uint32_t)v14) != 0) {
                    sub_142d025e0(v16, v17, &local_5c, (uint32_t)v14, a1->f0x18_16);
                    *(uint32_u *)v15 = local_5c;
                }
            } else {
                local_70 = 0;
                sub_140b60f10(&local_5c, a1, a2, 0, 0, (uint32_t)v14, a3, __unset(stack_40), __unset(stack_48));
                *(uint32_u *)v15 = local_5c;
                if (v14 == 7) {
                    *(uint64_u *)a4 = sub_142d02710(a3->f0x60_32, a3->f0x68_64);
                }
            }
        continue_b16:
            v14 = v14 + 1;
        } while (v14 != 9);
    }
    return;
}

uint64_t sub_1431015d0(struct s_1431015d0_0 *a1, struct s_1431015d0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v8, v9, v10, v12, v14, v16, v17;
    uint32_t v3, v4, v5, v6, v11;
    struct s_1431015d0_32 *v7;
    int64_t v13, v15;
    uint64_t local_48;

    sub_144e523e0(&local_48, a1->f0x18_32);
    v1 = local_48;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    local_48 = v2;
    v3 = a2->f0x4_32;
    if (v3 == 0) {
        return v2;
    }
    v4 = (uint32_t)v2 & 0x7fffffff;
    v5 = v4 - (uint32_t)(((uint64_t)v4 * 0x288df0cb) >> 36) * 101;
    v6 = 0;
    v7 = (struct s_1431015d0_32 *)a2->f0x8_64;
    v8 = 0;
    v9 = 48;
    v10 = 0xffffffffffffffd0;
    for (;;) {
        v11 = v7->f0x20_8 + v6;
        if (v5 <= (uint8_t)v11) break;
        v8 = v8 + 1;
        if (v3 == v8) {
            return v5;
        }
        v6 = v11;
        v7 = (void *)v7 + 48;
        v9 = v9 - 48;
        v10 = v10 - 48;
    }
    v2 = sub_14547cb70(a1, v7, a3, a4, a5, a6);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v12 = -v10;
    v13 = v8 + 1;
    v14 = -v9;
    for (;;) {
        v15 = v13 - 1;
        if (v13 < 2) break;
        v16 = v14 - 48;
        v2 = sub_14547cb70(a1, v14 + a2->f0x8_64, a3, a4, a5, a6);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
        v13 = v15;
        v14 = v16;
    }
    for (;;) {
        v2 = a2->f0x4_32;
        v8 = v8 + 1;
        if (v8 >= v2) break;
        v17 = v12 + 48;
        v2 = sub_14547cb70(a1, v12 + a2->f0x8_64, a3, a4, a5, a6);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
        v12 = v17;
    }
    if (a7 != 0) {
        v2 = a7;
        *(uint8_t *)v2 = 1;
    }
    return v2;
}
