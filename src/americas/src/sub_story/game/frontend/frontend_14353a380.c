#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353a380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140688910.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/stats/stats_141baa840.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14353ab10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14353a380(void *a1, struct s_14353a380_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v6, v8, v10, v11, v12, v13, v14, v22, v28, v30, v32, v34, v35, v37, v38, v46;
    uint8_t v2, v3, v20, v21, v24, v25, v45, v48, v49;
    struct s_14353a380_34 *v4;
    struct s_14353a380_33 *v5;
    void *v7, *v9, *v15, *v26, *v31, *v33, *v39, *v50;
    uint128_t v16, v23, v40, v47;
    struct s_14353a380_35 *v17;
    struct s_14353a380_49 *v18;
    struct s_14353a380_51 *v19;
    uint64_t v27;
    struct s_14353a380_36 *v29;
    struct s_14353a380_37 *v36;
    struct s_1412191d0_1 *v41;
    struct s_14353a380_50 *v42;
    struct s_14353a380_52 *v43;
    struct s_140688910_0 *v44;
    uint8_t local_182;
    uint8_t local_181;
    uint8_t local_180[8];
    uint32_t local_174;
    uint8_t local_170[12];
    uint8_t local_164[12];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_60[32];

    v1 = a2->f0x80_32;
    if (v1 == 0x1ffff) {
        v2 = a4;
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)&g_14abbe2e8;
        v6 = v1 & 0x1ffff;
        v7 = (void *)v5->f0x28_64;
        v8 = *(uint32_u *)(v7 + ((uint64_t)v6 << 2));
        if ((~v8 & v5->f0x30_32) != 0) {
            v2 = a4;
            v3 = 0;
            v4 = NULL;
        } else if ((v8 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = a4;
            v3 = 0;
            v4 = NULL;
        } else {
            v9 = (void *)v5->f0x0_64;
            if (v9 == NULL) {
                v2 = a4;
                v3 = 0;
                v4 = NULL;
            } else {
                v10 = v5->f0x8_32;
                v2 = a4;
                local_182 = a3;
                v11 = v6 * v10;
                v4 = (struct s_14353a380_34 *)sub_144fbbe70(*(uint32_u *)(v9 + v11 + 156));
                if (v4 == NULL) {
                    a3 = (a3 & 0xffffffffffffff00) | local_182;
                    v3 = 0;
                    v4 = NULL;
                } else {
                    v3 = 1;
                    v12 = *(uint32_u *)(v4->f0x40_64 + 52);
                    v13 = v12 & 0x280000;
                    if (((v13 == 0x80000) | (((uint8_t)v12 & 1) == 0)) != 0) {
                        a3 = (a3 & 0xffffffffffffff00) | local_182;
                    } else {
                        if ((uint8_t)a4 == 0) {
                            if (a2->f0xd4_8 != 0) {
                                v14 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                            } else {
                                v14 = ((uint64_t)v13 & 0xffffffffffffff00) | a2->f0xd5_8;
                            }
                        } else {
                            v14 = 0;
                        }
                        v15 = a1 + 112;
                        v16 = *(uint128_t *)v15;
                        *(uint32_u *)local_180 = v14;
                        local_f8 = v16;
                        sub_144dc3790(&local_f8, &local_158);
                        if (*(uint8_t *)&g_148766dc0 != 1) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v17 = (struct s_14353a380_35 *)v4->f0x40_64;
                                    *(uint32_u *)local_164 = 1;
                                    *(uint32_u *)&local_164[4] = 0;
                                } else {
                                    sub_1455db994();
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                        v17 = (struct s_14353a380_35 *)v4->f0x40_64;
                                        *(uint32_u *)local_164 = 1;
                                        *(uint32_u *)&local_164[4] = 0;
                                    } else {
                                        sub_1455db994();
                                        v17 = (struct s_14353a380_35 *)v4->f0x40_64;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            *(uint32_u *)local_164 = 1;
                                            if (v18->f0x8_8 != 0) {
                                                *(uint32_u *)&local_164[4] = 0;
                                                goto L_b29;
                                            }
                                            sub_1455db994();
                                            v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            *(uint32_u *)&local_164[4] = 0;
                                            if (v19->f0x8_8 == 0) {
                                                sub_1455db994();
                                            }
                                        } else {
                                            *(uint64_u *)local_164 = 1;
                                        }
                                    }
                                }
                            } else {
                                v17 = (struct s_14353a380_35 *)v4->f0x40_64;
                                *(uint32_u *)local_164 = 1;
                                *(uint32_u *)&local_164[4] = 0;
                            }
                        L_b29:
                            *(uint32_u *)&local_164[8] = 0;
                            sub_141360120(v17, 9, local_164, 0);
                            if ((uint8_t)a4 != 0) {
                                v20 = v2;
                            } else {
                                v21 = ((uint8_t)*(uint32_u *)local_180 ^ 1) << 1;
                                local_98 = local_158;
                                sub_140688910(v4, 1.0f, 0, &local_98, v21);
                                v20 = v2;
                            }
                        } else {
                            local_181 = a4;
                            v22 = (v11 / v10) & 0x1ffff;
                            v23 = local_158;
                            *(uint32_u *)local_88 = (*(uint32_u *)(v7 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
                            *(uint8_t *)&local_88[4] = (uint8_t)a4 ^ 1;
                            v24 = *(uint32_u *)local_180;
                            *(ptr_u *)local_60 = local_88;
                            *(uint8_t *)&local_88[5] = v24;
                            *(uint128_t *)&local_88[16] = v23;
                            *(ptr_u *)&local_60[8] = (void *)sub_14353ab10;
                            *(ptr_u *)&local_60[16] = (void *)sub_142523d00;
                            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                            sub_1402e5b80(17, local_60);
                            v20 = local_181;
                        }
                        v25 = local_182;
                        a3 = (__clobbered_r8 & 0xffffffffffffff00) | v25;
                        if (v25 == 0) {
                            a2->f0xe4_8 = 1;
                        } else {
                            a2->f0xe7_8 = 1;
                        }
                        v26 = *(ptr_u *)&g_14ab56e38;
                        if (((v26 == a1) | (v26 == NULL)) != 0 || a2->f0xe4_8 != 1) {
                            v2 = v20;
                        } else {
                            local_108 = *(uint128_t *)(v26 + 112);
                            sub_144dc3790(&local_108, local_a8);
                            local_118 = *(uint128_t *)v15;
                            sub_144dc3790(&local_118, local_b8);
                            v27 = sub_141baa840(v4, local_b8, local_a8);
                            a3 = (__clobbered_r8 & 0xffffffffffffff00) | local_182;
                            a2->f0xe5_8 = v27;
                        }
                    }
                }
            }
        }
    }
    v28 = a2->f0x84_32;
    if (v28 == 0x1ffff) {
        return;
    }
    v29 = *(ptr_u *)&g_14abbe2e8;
    v30 = v28 & 0x1ffff;
    v31 = (void *)v29->f0x28_64;
    v32 = *(uint32_u *)(v31 + ((uint64_t)v30 << 2));
    if ((~v32 & v29->f0x30_32) != 0) {
        return;
    }
    if ((v32 & 0x7fe0000) != (v28 & 0xfffe0000)) {
        return;
    }
    v33 = (void *)v29->f0x0_64;
    if (v33 == NULL) {
        return;
    }
    v34 = v29->f0x8_32;
    local_182 = a3;
    v35 = v30 * v34;
    v36 = (struct s_14353a380_37 *)sub_144fbbe70(*(uint32_u *)(v33 + v35 + 156));
    if (v36 == NULL) {
        return;
    }
    v37 = *(uint32_u *)(v36->f0x40_64 + 52);
    if ((((v37 & 0x280000) == 0x80000) | (((uint8_t)v37 & 1) == 0)) != 0) {
        return;
    }
    *(ptr_u *)local_180 = v36;
    if (v2 == 0) {
        if (a2->f0xd4_8 != 0) {
            v38 = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
        } else {
            v38 = ((uint64_t)v36 & 0xffffffffffffff00) | a2->f0xd5_8;
        }
    } else {
        v38 = 0;
    }
    v39 = a1 + 112;
    v40 = *(uint128_t *)v39;
    local_174 = v38;
    local_128 = v40;
    sub_144dc3790(&local_128, &local_158);
    if (*(uint8_t *)&g_148766dc0 != 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v41 = *(ptr_u *)(*(uint64_u *)local_180 + 64);
                *(uint32_u *)local_170 = 1;
                *(uint32_u *)&local_170[4] = 0;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v41 = *(ptr_u *)(*(uint64_u *)local_180 + 64);
                    *(uint32_u *)local_170 = 1;
                    *(uint32_u *)&local_170[4] = 0;
                } else {
                    sub_1455db994();
                    v41 = *(ptr_u *)(*(uint64_u *)local_180 + 64);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        *(uint32_u *)local_170 = 1;
                        if (v42->f0x8_8 != 0) {
                            *(uint32_u *)&local_170[4] = 0;
                            goto L_b36;
                        }
                        sub_1455db994();
                        v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        *(uint32_u *)&local_170[4] = 0;
                        if (v43->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint64_u *)local_170 = 1;
                    }
                }
            }
        } else {
            v41 = *(ptr_u *)(*(uint64_u *)local_180 + 64);
            *(uint32_u *)local_170 = 1;
            *(uint32_u *)&local_170[4] = 0;
        }
    L_b36:
        *(uint32_u *)&local_170[8] = 0;
        sub_141360120(v41, 9, local_170, 0);
        if (v2 == 0) {
            v44 = *(ptr_u *)local_180;
            v45 = ((uint8_t)local_174 ^ 1) << 1;
            local_c8 = local_158;
            sub_140688910(v44, 1.0f, 0, &local_c8, v45);
        }
    } else {
        v46 = (v35 / v34) & 0x1ffff;
        v47 = local_158;
        *(uint32_u *)local_88 = (*(uint32_u *)(v31 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
        v48 = local_174;
        *(uint8_t *)&local_88[4] = v2 ^ 1;
        *(ptr_u *)local_60 = local_88;
        *(uint8_t *)&local_88[5] = v48;
        *(uint128_t *)&local_88[16] = v47;
        *(ptr_u *)&local_60[8] = (void *)sub_14353ab10;
        *(ptr_u *)&local_60[16] = (void *)sub_142523d00;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_1402e5b80(17, local_60);
    }
    if (local_182 == 0) {
        a2->f0xe4_8 = 1;
        v49 = 1;
    } else {
        a2->f0xe7_8 = 1;
        v49 = a2->f0xe4_8;
    }
    v50 = *(ptr_u *)&g_14ab56e38;
    if (v50 != NULL && v50 != a1 && (v3 & v49) != 0) {
        local_138 = *(uint128_t *)(v50 + 112);
        sub_144dc3790(&local_138, local_d8);
        local_148 = *(uint128_t *)v39;
        sub_144dc3790(&local_148, local_e8);
        a2->f0xe5_8 = (uint8_t)sub_141baa840(v4, local_e8, local_d8);
    }
    return;
}
