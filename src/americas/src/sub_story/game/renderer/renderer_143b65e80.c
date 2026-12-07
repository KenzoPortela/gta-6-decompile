#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b65e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5840.h"
#include "americas/src/sub_story/game/scene/scene_140eca420.h"
#include "americas/src/sub_story/game/scene/scene_140eca4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411187a0.h"
#include "americas/src/sub_story/game/scene/scene_14159daa0.h"
#include "americas/src/sub_story/game/network/network_142085f50.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_143b65e80(void)
{
    uint8_t v1;

    v1 = 1;
    if (*(uint8_t *)&g_149e256eb != 0 || *(uint8_t *)&g_149e256ec != 0) {
        return v1;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_149e256e9 != 0 || *(uint8_t *)&g_149e256e8 != 1), 1)) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)&g_149e25698 != 0;
    }
    return v1;
}

void sub_143b65ec0(void)
{
    uint32_t v1;
    uint64_t v2, v5;
    uint128_t v3, v4;
    uint128_t local_38;

    sub_143b65f80();
    if (*(uint8_t *)&g_149e256e9 != 0) {
        return;
    }
    if (*(uint8_t *)&g_149e256e8 == 0) {
        v1 = *(uint32_u *)&g_149e256d0;
        if (v1 == 0) {
            *(uint32_u *)&g_149e256d0 = *(uint32_u *)&g_14abbef40;
        } else if ((uint32_t)sub_144dc06c0(v1) >= 3001) {
            *(uint32_u *)&g_149e256d0 = *(uint32_u *)&g_14abbef40;
        }
    }
    v2 = *(uint64_u *)&g_149e25698;
    if (((v2 != 0) & *(uint8_t *)&g_149e256e8) == 1) {
        v3 = *(uint32_u *)&g_149e256d4;
        v4 = *(uint128_t *)&g_149e256a0;
        v5 = sub_143b66070(v3);
        local_38 = v4;
        sub_143b66090(v2, &local_38, v3, (uint32_t)v5, 1);
        *(uint8_t *)&g_149e256e8 = 0;
    }
    return;
}

void sub_143b65f80(void)
{
    uint128_t v1, v3, v6;
    uint64_t v2, v5;
    uint8_t v4;
    uint8_t local_58[22];
    uint128_t local_38;

    if (*(uint8_t *)&g_149e256eb != 1) {
        if ((*(uint8_t *)&g_149e256ec & 1) == 0) {
            return;
        }
        v1 = *(uint32_u *)&g_14926aa00;
        *(uint8_t *)&g_149e256ec = 0;
        sub_143b66160(v1);
        *(uint128_t *)local_58 = 0;
        *(uint32_u *)&local_58[16] = 0xbf800000;
        *(uint8_t *)&local_58[21] = 0;
        v2 = sub_140eca4c0();
        if (v2 == 0) {
            return;
        }
        if ((uint8_t)sub_143b66210(local_58) == 0) {
            return;
        }
        v3 = *(uint32_u *)&local_58[16];
        v4 = *(uint8_t *)&local_58[21];
        if (v4 != 1) {
            v5 = sub_143b665a0(v3);
        } else {
            v5 = sub_143b66070(v3);
        }
        local_38 = *(uint128_t *)local_58;
        sub_143b66090(v2, &local_38, v3, (uint32_t)v5, v4);
    } else {
        v6 = *(uint32_u *)&g_14926aa00;
        *(uint8_t *)&g_149e256eb = 0;
        sub_143b66160(v6);
        sub_143b66180(*(uint8_t *)&g_149e256ea);
        *(uint8_t *)&g_149e256ec = 0;
    }
    return;
}

uint64_t sub_143b66070(float a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_149e256dc;
    v2 = f32_to_i64_trunc(a1 * *(float_u *)&g_149e256e4);
    return v1 < v2 ? v1 : v2;
}

void sub_143b66090(uint64_t a1, void *a2, float a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_143b66090_32 *v2;
    uint64_t v3, v6;
    float v4, v5;
    uint128_t local_28;

    v1 = a5;
    local_28 = *(uint128_t *)a2;
    v2 = (struct s_143b66090_32 *)sub_14159df90(a1, &local_28, a4, v1, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    v2->f0x9c_32 = as_u32(a3);
    v2->f0xa1_32 = 0x1010101;
    v2->f0xa5_8 = 1;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = *(float_u *)&g_14926aa08;
    v5 = *(float_u *)&g_14926aa04;
    v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    sub_143b66160(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), (v4 - v5) * 3.051851e-5f, v5)); return;
}

void sub_143b66160(float a1)
{
    *(uint32_u *)&g_149e25690 = (uint32_t)f32_to_i64_trunc(a1 * 1000.0f) + *(uint32_u *)&g_14abbef40;
    return;
}

void sub_143b66180(uint8_t a1)
{
    uint128_t v1;
    uint128_t local_48;
    uint8_t local_30[8];
    uint8_t local_28[16];
    uint128_t local_18;

    if (*(uint8_t *)&g_149e256e9 == 0) {
        *(uint8_t *)&g_149e256e9 = 1;
        *(uint8_t *)&g_149e256ea = a1;
        sub_144f93c50(local_28);
        *(uint32_u *)local_30 = 0x10002;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(uint32_u *)&g_14926a9ec;
        *(uint32_u *)&local_30[4] = 64;
        local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
        local_48 = 0;
        sub_141118a30(local_28, &local_18, local_30, sub_143b66770, __unset(stack_28), __unset(stack_30));
    }
    return;
}

int8_t sub_143b66210(struct s_143b66210_0 *a1)
{
    struct s_143b66210_32 *v1;
    float v2, v3, v31;
    uint32_t v4, v7, v8, v34, v35, v36, v37, v38;
    uint64_t v5, v33;
    void *v6, *v12;
    uint128_t v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v32;
    struct s_143b66210_33 *v13;
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    sub_1451fccf0(local_148);
    sub_144f2b0e0(&local_f8);
    v1 = *(ptr_u *)&g_14aad4590;
    v2 = *(float_u *)&g_14926a9e0;
    v3 = *(float_u *)&g_14926a9e4;
    v4 = v1->f0xc_32;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v5 = 0;
    } else {
        v6 = (void *)v1->f0x28_64;
        v7 = v1->f0x30_32;
        v5 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v6 + ((uint64_t)((uint32_t)v5 & 0x1ffff) << 2)) & v7) == 0) break;
            v8 = (uint32_t)v5 + 1;
            if (v4 == v8) {
                return 0;
            }
            v5 = v8;
        }
    }
    if ((uint32_t)v5 == v4) {
        return 0;
    }
    v9 = local_f8;
    v10 = (uint128_t)as_u32(v3 * v3);
    v11 = (uint128_t)as_u32(v2 * v2);
    for (;;) {
        v12 = (void *)(*(uint64_u *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v5 + 8) & 0xfffffffffffffff0);
        v13 = *(ptr_u *)(v12 + 32);
        if (v13 != NULL) {
            if ((v13->f0x52_8 & 1) != 0) {
                local_118 = *(uint128_t *)(v12 + 112);
                sub_144dc3790(&local_118, &local_158);
                v14 = local_158;
                v15 = v_fsub32x4(v14, v9);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if (__builtin_expect(!!(((v_fcmp_ugt32x4(v18, v_shuffle32x4(v10, v10, 0, 0, 0, 0)) | v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v18)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                    v19 = v_shuffle32x4(v15, 0, 0, 1, 6, 3);
                    *(uint32_u *)&local_148[8] = 0;
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = *(uint128_t *)local_148;
                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26) & v_fmul32x4(rsqrtps(v26), v23);
                    *(uint128_t *)local_148 = v27;
                    v28 = v_shuffle32x4(v_fmul32x4(v27, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22) & v_fmul32x4(rsqrtps(v22), v19)), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint64_u *)local_138 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_138[8] = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_138[16] = 0xff7fffffff7fffff;
                        *(uint64_u *)&local_138[24] = 0xff7fffffff7fffff;
                        sub_144f412b0(v12, local_138);
                        v30 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)&local_138[16], *(uint128_u *)local_138));
                        v31 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v30), as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v30, v30, 2, 2, 6, 6)));
                        if (v31 > *(float_u *)&g_14926a9fc) {
                            v32 = (uint128_t)as_u32(v31 * 0.5f);
                            local_158 = v_shuffle32x4(v14, v_fadd32x4(v14, v_shuffle32x4(v32, v32, 0, 0, 0, 0)), 0, 1, 6, 3);
                            local_108 = local_158;
                            v33 = sub_143b665c0(sub_140eca4c0(), &local_108);
                            if ((uint8_t)v33 != 0) {
                                *(uint128_t *)a1 = local_158;
                                a1->f0x14_16 = 1;
                                a1->f0x10_f32 = v31;
                                return 1;
                            }
                        }
                    }
                }
            }
        }
        v34 = v1->f0xc_32;
        v35 = v5 + 1;
        v36 = v34 > v35 ? v34 : v35;
        v37 = v36 - 1;
        for (;;) {
            if (v37 == (uint32_t)v5) {
                v5 = v36;
                break;
            }
            v38 = (uint32_t)v5 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v38 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v5 = v38;
                break;
            }
            v5 = v38;
        }
        if ((uint32_t)v5 == v4) {
            return 0;
        }
    }
}

uint64_t sub_143b665a0(float a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_149e256d8;
    v2 = f32_to_i64_trunc(a1 * *(float_u *)&g_149e256e0);
    return v1 < v2 ? v1 : v2;
}

int32_t sub_143b665c0(struct s_143b665e0_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return sub_143b665e0(a1, &local_18);
}

int32_t sub_143b665e0(struct s_143b665e0_0 *a1, void *a2)
{
    uint64_t v1, v4, v5;
    uint16_t v2, v6;
    uint32_t v3;
    void *v7;
    struct s_143b665e0_36 *v8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[88];

    if (a1 == NULL) {
        return 0;
    }
    local_ac = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        local_ac = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1409f56d0(a1, &g_1492db2c0, &local_ac) != 0), 1)) {
        return 0;
    }
    local_b0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        local_b0 = 0;
    }
    if ((uint8_t)sub_1409f56d0(a1, &g_1492db338, &local_b0) != 0) {
        return 0;
    }
    v2 = a1->f0x18_16;
    v3 = (v1 & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = 0;
    v5 = 32;
    v6 = v2;
    do {
        v7 = (void *)a1->f0x10_64;
        v8 = (struct s_143b665e0_36 *)sub_1409f5840(v7, (uint32_t)v4);
        if (v8 == NULL) goto continue_b19;
        if ((uint8_t)sub_142085f50(v8->f0x264_32) != 0) {
            return 0;
        }
        sub_140862600(local_98, v8, 0xffffffff, *(uint32_u *)(v7 + v5));
        local_a8 = *(uint128_t *)a2;
        if ((uint8_t)sub_144f93fb0(&local_a8, local_98, 0) != 0) {
            return 0;
        }
        v6 = a1->f0x18_16;
    continue_b19:
        v4 = v4 + 1;
        v5 = v5 + 72;
    } while (v4 < v6);
    return v3;
}

void sub_143b66770(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21;
    float v3, v19;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    if (*(uint8_t *)&g_149e256e9 != 1) {
        return;
    }
    if (a1 == 0) {
        *(uint8_t *)&g_149e256e9 = 0;
        return;
    }
    if (a7 - 1 == a8) {
        *(uint8_t *)&g_149e256e9 = 0;
        return;
    }
    v1 = *(uint128_t *)(a2 + 48);
    sub_1451fccf0(local_68);
    sub_144f2b0e0(&local_48);
    v2 = v_fsub32x4(v1, local_48);
    v3 = *(float_u *)&g_14926a9e8;
    v4 = (uint128_t)as_u32(v3 * v3);
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v7 = v_shuffle32x4(v2, 0, 0, 1, 6, 3);
    *(uint32_u *)&local_68[8] = 0;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = *(uint128_t *)local_68;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(rsqrtps(v14), v11), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(rsqrtps(v10), v7)), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v17 = *(uint128_t *)a3;
    v18 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(a4 + 16)), 0, 0, 1, 2, 7), v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)a4), 0, 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v18, v18, 2, 2, 6, 6))) * *(float_u *)&g_14926a9f4;
    if (*(float_u *)&g_14926a9f8 > v19) {
        return;
    }
    v20 = v_shuffle64x2(v1, v1, 1, 2);
    v21 = v_shuffle32x4(v1, insert128(v20, as_u32(f32_fma(as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)), *(float_u *)&g_14926a9f0, as_f32((uint32_t)v20))), 0, 32), 0, 1, 4, 3);
    local_58 = v21;
    if ((uint8_t)sub_143b665c0(sub_140eca4c0(), &local_58) == 0) {
        return;
    }
    *(uint128_t *)&g_149e256a0 = v21;
    *(float_u *)&g_149e256d4 = v19;
    *(uint16_u *)&g_149e256e8 = 1;
    return;
}

uint64_t sub_143b66960(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_28;

    v1 = *(uint32_u *)&g_149e25690;
    if (v1 != 0) {
        v2 = sub_144f982f0(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return v2;
        }
    }
    v2 = sub_144f93c50(&local_28);
    v3 = *(float_u *)&g_14926a9dc;
    v4 = v_fsub32x4(local_28, *(uint128_u *)a1);
    v5 = (uint128_t)as_u32(v3 * v3);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v2;
    }
    v2 = sub_140eca4c0();
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return v2;
    }
    *(uint8_t *)&g_149e256ec = 1;
    *(uint128_t *)&g_149e256c0 = *(uint128_t *)a1;
    return v2;
}
