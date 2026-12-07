#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142d536a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142ab3440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_1450e52f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void sub_142d536a0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_142d536a0_32 *v1;
    struct s_142d536a0_33 *v2;
    struct s_142d536a0_35 *v3, *v14;
    uint32_t v4, v6, v7, v8, v10, v11, v13, v15, v16, v23;
    struct s_142d536a0_34 *v5;
    struct s_142d536a0_36 *v9;
    void *v12, *v26;
    uint64_t v17, v24;
    uint128_t v18;
    uint8_t v19, v21;
    struct s_140fbd490_0 *v20;
    struct s_142d536a0_38 *v22;
    struct s_142aa7020_0 *v25;
    uint32_t local_22c;
    uint128_t local_228;
    uint8_t local_218[228];
    uint8_t local_f8[20];

    v1 = (struct s_142d536a0_32 *)sub_144f03110(a1);
    v2 = (struct s_142d536a0_33 *)sub_144f03110(a2);
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v4 = v1->f0x50_32;
        if (v4 == 0x1ffff) {
            v3 = NULL;
        } else {
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v3 = NULL;
            } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v3 = NULL;
            } else {
                v3 = (struct s_142d536a0_35 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
            }
        }
    }
    if (v2 == NULL) {
        return;
    }
    v8 = v2->f0x50_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = *(ptr_u *)&g_14abb6918;
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        return;
    }
    if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return;
    }
    v12 = (void *)v9->f0x0_64;
    if (((v12 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    v13 = v3->f0x9c_32;
    v14 = v12 + v10 * v9->f0x8_32;
    if ((uint8_t)sub_144da28f0(v13) == 0) {
        v15 = v14->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v15) == 0) {
            return;
        }
        v16 = v15;
        v17 = (uint64_t)v14;
        v14 = v3;
        v3 = (struct s_142d536a0_35 *)v17;
    } else {
        v16 = v13;
    }
    v18 = *(uint128_t *)a3;
    if (as_f32((uint32_t)v18) >= *(float_u *)&g_14a94b5b0) {
        if ((uint8_t)sub_1452e9060(2) == 0) {
            if ((uint8_t)sub_1452e9060(5) == 0) {
                v19 = 0;
                goto L_b22;
            }
        }
        local_22c = 0x5db48511;
        if ((uint8_t)sub_140ad67e0(v3) == 0) {
            if ((uint8_t)sub_1450e52f0(*(uint64_u *)&g_14ab739c0, v14, 0, 0) == 0) {
                v20 = (struct s_140fbd490_0 *)sub_144dd30d0(v14->f0x9c_32);
                if (v20 == NULL) {
                    v19 = 0;
                    v16 = v3->f0x9c_32;
                    v18 = *(uint128_t *)a3;
                    goto L_b22;
                }
                sub_1407d1e30(local_218);
                v21 = v3->f0x30_8;
                v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
                v23 = (uint32_t)(((uint64_t)v3 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_218[56] = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_f8[16] = 0x5db48511;
                v19 = (uint32_t)sub_140fbd490(v20, local_218) - 75 < 5;
                sub_1403c9020(local_f8);
                if (*(uint16_u *)&local_218[226] == 0) {
                    v16 = v3->f0x9c_32;
                    v18 = *(uint128_t *)a3;
                    goto L_b22;
                }
                v24 = *(uint64_u *)&local_218[216];
                if (v24 == 0) {
                    v16 = v3->f0x9c_32;
                    v18 = *(uint128_t *)a3;
                    goto L_b22;
                }
                sub_144d9c130(v24);
                v16 = v3->f0x9c_32;
                v18 = *(uint128_t *)a3;
                goto L_b22;
            }
        }
        v25 = *(ptr_u *)&g_14ab739c0;
        sub_142aa7c90(local_218, v3, v14, &local_22c);
        v19 = (uint8_t)sub_142aa7020(v25, local_218);
        v16 = v3->f0x9c_32;
        v18 = *(uint128_t *)a3;
    } else {
        v19 = 0;
    }
L_b22:
    v26 = (void *)(*(uint64_u *)(sub_144da6540(v16) + 4208) + 164);
    local_228 = v18;
    sub_142ab3600(v26, &local_228, v14, v19);
    return;
}

void sub_142d53960(struct s_142d53960_0 *a1)
{
    uint32_t v1, v5, v8, v9, v18, v22, v25, v28, v29, v32, v33;
    struct s_145454950_0 *v2;
    void *v3, *v4, *v10, *v34;
    uint64_t v6, v24, v26, v30;
    struct s_142d53960_32 *v7;
    uint128_t v11, v13, v15, v16, v17;
    struct s_142d53960_33 *v12;
    float v14;
    struct s_142d53960_34 *v19;
    uint8_t v20, v23;
    struct s_142d53960_35 *v21;
    struct s_142d53960_36 *v27;
    struct s_142d53960_37 *v31;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_260[24];
    uint128_t local_248;
    uint8_t local_238[228];
    uint8_t local_118[20];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_142d53d30(v1) == 0) {
        return;
    }
    local_248 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_248, &local_278);
    v2 = (struct s_145454950_0 *)sub_144f20050(v1);
    if (v2 == NULL) {
        return;
    }
    sub_145454950(v2, local_260);
    v3 = *(ptr_u *)&local_260[8];
    v4 = *(ptr_u *)&local_260[16];
    if (v3 == v4) {
        return;
    }
    do {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_142d53a3f;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_142d53a3f;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_142d53a3f;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_142d53a3f;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_142d53a3f;
        *(ptr_u *)local_260 = v3;
        v11 = local_278;
        v12 = v10 + (uint32_t)v6 * v7->f0x8_32;
        do {
            if ((uint8_t)sub_140521bf0(*(uint64_u *)&g_14ab739c0, v12) == 0) {
                local_298 = *(uint128_t *)((void *)v12 + 112);
                sub_144dc3790(&local_298, &local_288);
                v13 = v_fsub32x4(v11, local_288);
                v14 = *(float_u *)&g_14a94b590;
                v15 = (uint128_t)as_u32(v14 * v14);
                v16 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return;
                }
                v18 = v12->f0x9c_32;
                v19 = (struct s_142d53960_34 *)sub_144e23bb0(v18);
                if (v19 != NULL && (v19->f0x10_8 & 1) != 0) {
                    if ((uint8_t)sub_144e72530(v18) == 0) {
                        if ((uint8_t)sub_144e23920(v18) == 0) {
                            if ((uint8_t)sub_144e52850(v18) == 0) {
                                if ((uint32_t)sub_144e92640(sub_144da10f0(v18) + 848, 398) == -1) {
                                    ((struct s_1407d1e30_0 * (*)(FD_ANYARGS))sub_1407d1e30)(local_238, 142);
                                    *(uint32_u *)&local_118[16] = 0xca1c8ce4;
                                    v20 = a1->f0x30_8;
                                    v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
                                    v22 = (uint32_t)(((uint64_t)a1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                                    *(uint32_u *)&local_238[56] = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
                                    v23 = (uint8_t)sub_141774370(v12, local_238, 0);
                                    if (v23 != 0) {
                                        sub_141774140(&g_147c31fc0, *(uint32_u *)&g_14a94b3e0, *(uint32_u *)&g_14a94b0c0);
                                    }
                                    sub_1403c9020(local_118);
                                    if (*(uint16_u *)&local_238[226] != 0) {
                                        v24 = *(uint64_u *)&local_238[216];
                                        if (v24 != 0) {
                                            sub_144d9c130(v24);
                                        }
                                    }
                                    if (v23 != 0) {
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v3 = v3 + 4;
            for (;;) {
                if (v3 == v4) {
                    return;
                }
                v25 = *(uint32_u *)v3;
                v26 = (uint64_t)v25 & 0x1ffff;
                if (v26 != 0x1ffff) {
                    v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
                    if (v27 != NULL) {
                        v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                        if (((v28 >> 17) & 0x3ff) == v25 >> 22) {
                            v29 = v27->f0x30_32;
                            if ((v28 & v29) != v29) {
                                v30 = 0;
                                goto continue_b34;
                            }
                            v30 = v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64;
                            goto continue_b34;
                        }
                    }
                }
                v30 = 0;
            continue_b34:
                if (v30 == 0) {
                    v3 = v3 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v26 == 0x1ffff) {
                return;
            }
            v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
            if (v31 == NULL) {
                return;
            }
            v32 = *(uint32_u *)(v31->f0x28_64 + (v26 << 2));
            if (((v32 >> 17) & 0x3ff) != v25 >> 22) {
                return;
            }
            v33 = v31->f0x30_32;
            if ((v32 & v33) != v33) {
                return;
            }
            v34 = (void *)v31->f0x0_64;
            v12 = v34 + v31->f0x8_32 * (uint32_t)v26;
        } while (v34 != NULL);
        break;
    continue_142d53a3f:
        v3 = v3 + 4;
    } while (v3 != v4);
    return;
}

int8_t sub_142d53d30(uint32_t a1)
{
    struct s_142d53d30_32 *v1;

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31fc0) != 0) {
        v1 = (struct s_142d53d30_32 *)sub_144e23bb0(a1);
        if (v1 != NULL) {
            return v1->f0x10_8 & 1;
        }
    }
    return 0;
}
