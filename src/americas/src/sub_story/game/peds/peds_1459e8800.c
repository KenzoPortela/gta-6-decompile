#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e8800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_140dc4bf0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_141b23560.h"
#include "americas/src/sub_story/game/audio/audio_141cbd610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e73170.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_1459e8800(void *a1, void *a2, struct s_1459e8800_2 *a3)
{
    uint64_t v1, v4, v5;
    struct s_1451fcd90_0 *v2;
    uint32_t v3;
    uint8_t local_3e8[8];
    uint8_t local_3e0[8];
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint8_t local_4e[46];

    if (*(uint8_t *)a1 != 0) {
        return;
    }
    if (*(uint32_u *)&g_149ce23c0 > 19) {
        return;
    }
    sub_1452b3070(&local_3c8);
    *(uint8_t *)a1 = 1;
    local_3c8 = *(uint128_t *)a2;
    if (a3 == NULL) {
        sub_144de1380(local_4e);
        return;
    }
    local_3d8 = *(uint128_t *)a2;
    sub_1459e8900(a3, &local_3d8, 2.0f, 1.0f);
    v1 = sub_144f1bda0(a3->f0x68_32);
    v2 = *(ptr_u *)&g_149ce23a8;
    v3 = *(uint32_u *)&g_149ce23b4;
    if ((uint8_t)v1 != 0) {
        v4 = (uint64_t)local_3e8;
        v5 = 0xa40e5018;
    } else {
        v4 = (uint64_t)local_3e0;
        v5 = 0xcf04822b;
    }
    sub_1451fcd00(v2, v3, v4, v5);
    sub_141327fb0(&g_14aa41510, *(uint64_u *)v4, a3, &local_3c8, 1, 0, 0, 0);
    *(uint32_u *)&g_149ce23c0 = *(uint32_u *)&g_149ce23c0 + 1;
    sub_144de1380(local_4e);
    return;
}

void sub_1459e8900(struct s_140792c10_1 *a1, void *a2, uint128_t a3, float a4)
{
    uint128_t v1, v4, v7, v8, v9, v10, v12;
    void *v2;
    uint64_t v3, v14;
    int32_t v5;
    float v6, v11, v13;
    struct s_1459e8900_32 *v15;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_98 = v_shuffle32x4(*(uint128_t *)a2, a3, 0, 1, 2, 4);
    if ((uint8_t)sub_141cbd610(a1, &local_98) != 0) {
        return;
    }
    if (*(uint32_u *)&g_14aa43f00 > 19) {
        local_88 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
        sub_144dc3790(&local_88, &local_78);
        v1 = local_78;
        v2 = (void *)g_14aa43b00;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(float_u *)(v2 - 8);
            if (v6 == 0.0f) {
                v5 = v3;
                break;
            }
            v7 = v_fsub32x4(*(uint128_t *)v2, v1);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32(rsqrtss((uint32_t)v10));
            v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v10), 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32);
            v13 = as_f32((uint32_t)v12) * as_f32((uint32_t)v12);
            v5 = v13 >= as_f32((uint32_t)v4) ? (uint32_t)v3 : (uint32_t)v5;
            if (v3 == 19) break;
            v2 = v2 + 48;
            v3 = v3 + 1;
            v4 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)!(as_f32((uint32_t)v4) <= v13), 0, 32), v4, insert128(v12, as_u32(v13), 0, 32));
        }
        v14 = (int64_t)v5 * 48;
        *(float_u *)(g_14aa43af8 + v14) = a4;
        sub_140792c10((void *)&g_14aa43b10 + v14, a1);
        *(uint128_t *)(g_14aa43b00 + v14) = local_98;
    } else {
        if (*(uint64_u *)&g_14aa43b10 != 0) {
            if (*(uint64_u *)&g_14aa43b40 != 0) {
                if (*(uint64_u *)&g_14aa43b70 != 0) {
                    if (*(uint64_u *)&g_14aa43ba0 != 0) {
                        if (*(uint64_u *)&g_14aa43bd0 != 0) {
                            if (*(uint64_u *)&g_14aa43c00 != 0) {
                                if (*(uint64_u *)&g_14aa43c30 != 0) {
                                    if (*(uint64_u *)&g_14aa43c60 != 0) {
                                        if (*(uint64_u *)&g_14aa43c90 != 0) {
                                            if (*(uint64_u *)&g_14aa43cc0 != 0) {
                                                if (*(uint64_u *)&g_14aa43cf0 != 0) {
                                                    if (*(uint64_u *)&g_14aa43d20 != 0) {
                                                        if (*(uint64_u *)&g_14aa43d50 != 0) {
                                                            if (*(uint64_u *)&g_14aa43d80 != 0) {
                                                                if (*(uint64_u *)&g_14aa43db0 != 0) {
                                                                    if (*(uint64_u *)&g_14aa43de0 != 0) {
                                                                        if (*(uint64_u *)&g_14aa43e10 != 0) {
                                                                            if (*(uint64_u *)&g_14aa43e40 != 0) {
                                                                                if (*(uint64_u *)&g_14aa43e70 != 0) {
                                                                                    if (*(uint64_u *)&g_14aa43ea0 != 0) {
                                                                                        return;
                                                                                    }
                                                                                    v15 = (struct s_1459e8900_32 *)&g_14aa43e80;
                                                                                } else {
                                                                                    v15 = (struct s_1459e8900_32 *)&g_14aa43e50;
                                                                                }
                                                                            } else {
                                                                                v15 = (struct s_1459e8900_32 *)&g_14aa43e20;
                                                                            }
                                                                        } else {
                                                                            v15 = (struct s_1459e8900_32 *)&g_14aa43df0;
                                                                        }
                                                                    } else {
                                                                        v15 = (struct s_1459e8900_32 *)&g_14aa43dc0;
                                                                    }
                                                                } else {
                                                                    v15 = (struct s_1459e8900_32 *)&g_14aa43d90;
                                                                }
                                                            } else {
                                                                v15 = (struct s_1459e8900_32 *)&g_14aa43d60;
                                                            }
                                                        } else {
                                                            v15 = (struct s_1459e8900_32 *)&g_14aa43d30;
                                                        }
                                                    } else {
                                                        v15 = (struct s_1459e8900_32 *)&g_14aa43d00;
                                                    }
                                                } else {
                                                    v15 = (struct s_1459e8900_32 *)&g_14aa43cd0;
                                                }
                                            } else {
                                                v15 = (struct s_1459e8900_32 *)&g_14aa43ca0;
                                            }
                                        } else {
                                            v15 = (struct s_1459e8900_32 *)&g_14aa43c70;
                                        }
                                    } else {
                                        v15 = (struct s_1459e8900_32 *)&g_14aa43c40;
                                    }
                                } else {
                                    v15 = (struct s_1459e8900_32 *)&g_14aa43c10;
                                }
                            } else {
                                v15 = (struct s_1459e8900_32 *)&g_14aa43be0;
                            }
                        } else {
                            v15 = (struct s_1459e8900_32 *)&g_14aa43bb0;
                        }
                    } else {
                        v15 = (struct s_1459e8900_32 *)&g_14aa43b80;
                    }
                } else {
                    v15 = (struct s_1459e8900_32 *)&g_14aa43b50;
                }
            } else {
                v15 = (struct s_1459e8900_32 *)&g_14aa43b20;
            }
        } else {
            v15 = (struct s_1459e8900_32 *)&g_14aa43af0;
        }
        v15->f0x8_f32 = f32_max_x86(a4, v15->f0x8_f32);
        sub_140792c10((void *)v15 + 32, a1);
        *(uint128_t *)((void *)v15 + 16) = local_98;
        *(uint32_u *)&g_14aa43f00 = *(uint32_u *)&g_14aa43f00 + 1;
    }
    return;
}
