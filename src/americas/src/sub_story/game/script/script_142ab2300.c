#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ab2300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/physics/physics_142a777c0.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/script/script_145421400.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/script/script_14571b8d0.h"

void sub_142ab2300(struct s_142ab2710_0 *a1, struct s_142ab2350_0 *a2, struct s_142ab2300_2 *a3)
{
    uint64_t v1;

    if ((uint8_t)sub_142ab2350(a2) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_142ab23d0(a2, a3->f0x0_64, a3->f0x8_16);
    }
    sub_142ab2710(a1, a2, v1); return;
}

int8_t sub_142ab2350(struct s_142ab2350_0 *a1)
{
    uint64_t v1, v3;
    struct s_142ab2350_32 *v2;

    v1 = sub_140e64660();
    if (*(float_u *)(g_147bd1350 + ((uint64_t)*(uint8_t *)&g_147bd135c << 2)) > (float)(int64_t)(uint64_t)(uint32_t)v1) {
        return 0;
    }
    if ((uint8_t)sub_142ab2db0(a1->f0x9c_32) != 0) {
        v2 = (struct s_142ab2350_32 *)sub_144dd7510(a1->f0x9c_32);
        if (v2 != NULL) {
            if (__builtin_expect(!!(sub_144eb3750(v2->f0x9c_32) != (uint64_t)a1), 1)) {
                return 0;
            }
        }
        v3 = sub_1450a0e20(a1, 0);
        return (uint8_t)v3 ^ 1;
    }
    return 0;
}

int8_t sub_142ab23d0(struct s_142ab2ba0_1 *a1, void *a2, uint16_t a3)
{
    uint64_t v1, v3, v4, v10, v16, v22;
    uint32_t v2;
    uint128_t v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_48, &local_38);
    local_58 = local_38;
    v1 = sub_1453532e0(a2, a3, &local_58, 0, 0xffffffff);
    if ((int32_t)v1 < 0) {
        return 1;
    }
    sub_142ab2ba0(&local_108, a1);
    v2 = a3;
    v3 = (uint32_t)v1 < 2 ? 0 : (uint32_t)v1 - 2;
    v4 = v3 + 1;
    if ((uint32_t)v4 < v2) {
        v5 = v_fsub32x4(*(uint128_t *)(a2 + v4 * 80), *(uint128_u *)(a2 + v3 * 80));
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        local_68 = local_108;
        local_78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
        if ((uint8_t)sub_142ab2c50(&local_68, &local_78) != 0) {
            return 0;
        }
    }
    v10 = v3 + 2;
    if ((uint32_t)v10 < v2) {
        v11 = v_fsub32x4(*(uint128_t *)(a2 + v10 * 80), *(uint128_u *)(a2 + v4 * 80));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        local_88 = local_108;
        local_98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        if ((uint8_t)sub_142ab2c50(&local_88, &local_98) != 0) {
            return 0;
        }
    }
    v16 = v3 + 3;
    if ((int32_t)v16 < (int32_t)v2) {
        v17 = v_fsub32x4(*(uint128_t *)(a2 + v16 * 80), *(uint128_u *)(a2 + v3 * 80 + 160));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        local_a8 = local_108;
        local_b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        if ((uint8_t)sub_142ab2c50(&local_a8, &local_b8) != 0) {
            return 0;
        }
    }
    v22 = v3 + 4;
    if ((int32_t)v22 < (int32_t)v2) {
        v23 = v_fsub32x4(*(uint128_t *)(a2 + v22 * 80), *(uint128_u *)(a2 + v3 * 80 + 240));
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        local_c8 = local_108;
        local_d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
        if ((uint8_t)sub_142ab2c50(&local_c8, &local_d8) != 0) {
            return 0;
        }
    }
    v1 = v3 + 5;
    if ((int32_t)v1 < (int32_t)v2) {
        v28 = v_fsub32x4(*(uint128_t *)(a2 + v1 * 80), *(uint128_u *)(a2 + v3 * 80 + 320));
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        local_e8 = local_108;
        local_f8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
        v1 = sub_142ab2c50(&local_e8, &local_f8);
        if ((uint8_t)v1 != 0) {
            return 0;
        }
    }
    return 1;
}

void sub_142ab2710(struct s_142ab2710_0 *a1, struct s_142ab2710_1 *a2, uint8_t a3)
{
    struct s_142ab2710_32 *v1;
    uint8_t v2, v10, v12, v32;
    uint128_t v3, v6, v7, v8;
    void *v4, *v5;
    uint64_t v9, v15, v17, v18, v19, v22, v23, v24, v26, v28, v29, v30, v33, v34;
    uint32_t v11, v14, v21, v25, v31;
    struct s_142ab2710_34 *v13;
    int32_t v16, v27;
    struct s_142ab2710_35 *v20;
    struct s_142aa7020_0 *v35;
    uint8_t local_2278[32];
    uint32_t local_2258;
    uint32_t local_2254;
    uint8_t local_2250[24];
    uint8_t local_2238[228];
    uint8_t local_2118[20];
    uint8_t local_2068[8196];

    __chkstk();
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (uint8_t)sub_144efb370(v1->f0x9c_32);
    } else {
        v2 = 0;
    }
    sub_140936f40(local_2238);
    sub_140936f20(*(uint64_u *)(*(uint64_u *)local_2238 + 48), local_2068, 1);
    sub_145421400(local_2250, *(uint64_u *)local_2068);
    v3 = sub_142a77880(*(uint64_u *)local_2250);
    v4 = *(ptr_u *)&local_2250[16];
    sub_14571b8d0(v4, local_2068);
    if (as_f32((uint32_t)v3) > 0.0f) {
        v5 = (void *)a1 + 16;
        v6 = v_fsub32x4(*(uint128_t *)local_2068, *(uint128_u *)v5);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 1.0f), 0)) {
            a1->f0x4_32 = 0;
            a1->f0x8_32 = v3;
            sub_14571b8d0(v4, local_2068);
            *(uint128_t *)v5 = *(uint128_t *)local_2068;
        }
    }
    if (__builtin_expect(!!((v2 | (a3 ^ 1)) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_1452e9060(37) == 0) {
        return;
    }
    if (*(uint32_u *)&g_14abbef40 < a1->f0x0_32) {
        return;
    }
    local_2258 = 0x89f18545;
    local_2254 = 0;
    v9 = sub_144dd7510(a2->f0x9c_32);
    v10 = 1;
    if (v9 == 0) {
        v11 = 0x89f18545;
    } else if (as_f32((uint32_t)v3) - a1->f0x8_f32 >= *(float_u *)(g_147bd1380 + ((uint64_t)*(uint8_t *)&g_147bd138c << 2))) {
        local_2258 = 0xdb401219;
        v11 = 0xdb401219;
    } else {
        local_2258 = 0xee9ec62e;
        local_2254 = 0xd074412c;
        v10 = 0;
        v11 = 0xee9ec62e;
    }
    if ((uint8_t)sub_140ad67e0(a2) == 0) {
        sub_1407d1e30(local_2238);
        v12 = a2->f0x30_8;
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
        v14 = (uint32_t)(((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_2238[56] = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_2118[16] = v11;
        *(uint8_t *)&local_2238[17] = 1;
        if (v10 == 0) {
            *(uint32_u *)&local_2068[8192] = 0;
            sub_14109e1d0(local_2068, a2, 0);
            v15 = *(uint64_u *)&g_146df5b88;
            v16 = *(uint32_u *)&local_2068[8192];
            v17 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
            *(uint64_u *)&g_146df5b88 = v17;
            if (v16 >= 1) {
                v18 = f32_to_i32_trunc((float)v16 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v17 & 0x7fff));
                v19 = 0;
                do {
                    v20 = *(ptr_u *)(local_2278 + ((uint64_t)(uint32_t)((int32_t)(v18 + v19) % v16) << 3) + 528);
                    if (v20 == NULL) goto continue_b26;
                    v21 = v20->f0x9c_32;
                    if ((uint8_t)sub_140ef1420(a2->f0x9c_32, v21, 1) == 0) goto continue_b26;
                    v22 = sub_144f3aef0(v21);
                    if (v22 == 0) goto continue_b26;
                    v23 = sub_1450e52e0(v22 + 16, 248);
                    if ((uint32_t)v23 == 0) goto continue_b26;
                    v24 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v23, 248);
                    if ((uint32_t)v24 <= *(uint32_u *)&g_14a94b11c) {
                        if ((uint8_t)sub_141774370(v20, local_2238, 0) != 0) goto L_b40;
                    }
                continue_b26:
                    v25 = (uint32_t)v19 + 1;
                    v19 = v25;
                } while ((uint32_t)v16 != v25);
            }
        }
        *(uint32_u *)&local_2068[8192] = 0;
        sub_14109e1d0(local_2068, a2, 0);
        v26 = *(uint64_u *)&g_146df5b88;
        v27 = *(uint32_u *)&local_2068[8192];
        v28 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
        *(uint64_u *)&g_146df5b88 = v28;
        if (v27 >= 1) {
            v29 = f32_to_i32_trunc((float)v27 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v28 & 0x7fff));
            v30 = 0;
            do {
                v20 = *(ptr_u *)(local_2278 + ((uint64_t)(uint32_t)((int32_t)(v29 + v30) % v27) << 3) + 528);
                if (v20 == NULL) goto continue_b32;
                if ((uint8_t)sub_140ef1420(a2->f0x9c_32, v20->f0x9c_32, 1) != 0) {
                    if ((uint8_t)sub_141774370(v20, local_2238, 0) != 0) goto L_b40;
                }
            continue_b32:
                v31 = (uint32_t)v30 + 1;
                v30 = v31;
            } while ((uint32_t)v27 != v31);
        }
        v32 = 0;
        goto L_b34;
    L_b40:
        v33 = sub_144f3aef0(v20->f0x9c_32);
        v32 = 1;
        if (v33 != 0) {
            sub_145478af0(v33 + 16, 248, *(uint32_u *)&g_14abbef40);
        }
    L_b34:
        sub_1403c9020(local_2118);
        if (*(uint16_u *)&local_2238[226] != 0) {
            v34 = *(uint64_u *)&local_2238[216];
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
        }
        if (v32 == 0) {
            return;
        }
    } else {
        v35 = *(ptr_u *)&g_14ab739c0;
        sub_142aa8280(local_2068, &local_2258, &local_2254);
        if ((uint8_t)sub_142aa7020(v35, local_2068) == 0) {
            return;
        }
    }
    sub_141774140(a1, *(uint32_u *)&g_14a94b274, *(uint32_u *)&g_14a94af94);
    return;
}

void sub_142ab2ba0(void *a1, struct s_142ab2ba0_1 *a2)
{
    struct s_142ab2ba0_1 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = (struct s_142ab2ba0_1 *)sub_144e58980(a2->f0x9c_32);
    v2 = *(uint128_t *)((v1 == NULL ? (uint64_t)a2 : (uint64_t)v1) + 80);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), 0x3f800000);
    return;
}

uint64_t sub_142ab2c50(void *a1, void *a2)
{
    uint64_t rax;
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v2;

    v1 = *(uint128_t *)a1;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v3 = *(uint128_t *)a2;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
            v4 = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
            v9 = rsqrtps(v8);
            v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
            v11 = v_fmul32x4(v6, v6);
            v12 = v_fmuladd32x4(v_fmul32x4(v11, v11), v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v2 = ((uint64_t)g_147bd1370 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_select32x4(v6, v_fmuladd32x4(v_fneg32x4(v12), v10, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v10, v12))) * 57.29578f >= *(float_u *)(g_147bd1370 + ((uint64_t)*(uint8_t *)&g_147bd137c << 2)));
        }
    }
    return v2;
}

int8_t sub_142ab2db0(uint32_t a1)
{
    struct s_144e40a00_0 *v1;
    uint8_t v2;
    uint128_t v3, v4, v6;
    float v5;
    uint128_t local_18;

    v1 = (struct s_144e40a00_0 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_144e40a00(v1, &local_18);
        v3 = local_18;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = *(float_u *)(g_147bd1360 + ((uint64_t)*(uint8_t *)&g_147bd136c << 2));
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v2 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= v5 * v5;
    }
    return v2;
}

void sub_142ab2e20(struct s_142ab2710_0 *a1, struct s_142ab2350_0 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_142ab2350(a2) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_142ab2e60(a1, a2);
    }
    sub_142ab2710(a1, a2, v1); return;
}

uint64_t sub_142ab2e60(struct s_142ab2e60_0 *a1, struct s_142ab2ba0_1 *a2)
{
    uint64_t v1, v3, v5, v9, v10;
    uint32_t v2, v4, v7, v8;
    struct s_142ab2e60_34 *v6;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_40;
    uint128_t local_28;

    sub_142ab2ba0(&local_68, a2);
    sub_140936f40(&local_58);
    sub_140936f20(*(uint64_u *)(local_58 + 48), &local_40, 1);
    sub_145421400(&local_58, local_40);
    if ((uint8_t)sub_140005970(((uint64_t)&local_58 & 0xffffffffffffff00) | *(uint8_t *)(local_58 + 0x2fa49)) == 0) {
        return 0;
    }
    v1 = local_40;
    local_28 = local_68;
    if ((uint8_t)sub_142ab2fa0(v1, a2, &local_28) == 0) {
        a1->f0x4_32 = 0;
    } else {
        v2 = a1->f0x4_32;
        if (v2 != 0) {
            v3 = v2;
        } else {
            v4 = *(uint32_u *)&g_14abbef40;
            a1->f0x4_32 = v4;
            v3 = v4;
        }
        v5 = sub_144dc06c0(v3);
        if ((uint32_t)v5 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147bd1330 + ((uint64_t)*(uint8_t *)&g_147bd133c << 2)))) {
            return (uint64_t)&g_147bd1301;
        }
    }
    v6 = (struct s_142ab2e60_34 *)sub_1409370d0();
    v7 = v6->f0x1f8_32;
    if (v7 != 0) {
        v8 = v6->f0x1fc_32;
        v9 = sub_144dc06c0(v7);
        if ((uint32_t)v9 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147bd1330 + ((uint64_t)*(uint8_t *)&g_147bd133c << 2)))) {
            v10 = sub_144dc06c0(v8);
            if ((uint32_t)v10 <= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147bd1340 + ((uint64_t)*(uint8_t *)&g_147bd134c << 2)))) {
                if (v6->f0x200_32 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147bd1390 + ((uint64_t)*(uint8_t *)&g_147bd139c << 2)))) {
                    return (uint64_t)&g_147bd1301;
                }
            }
        }
    }
    return 0;
}

int8_t sub_142ab2fa0(uint64_t a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12;
    uint8_t local_158[16];
    uint8_t local_140[24];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_142a777c0(local_158, a1);
    sub_145421400(local_140, *(uint64_u *)local_158);
    v1 = *(ptr_u *)&local_140[8];
    if (*(int32_u *)v1 >= 2) {
        sub_142a778a0(v1, local_158, 1);
        sub_142a778a0(v1, &local_58, 2);
        v2 = *(uint128_t *)local_158;
        v3 = v_fsub32x4(local_58, v2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        local_b8 = *(uint128_t *)a3;
        local_c8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        if ((uint8_t)sub_142ab2c50(&local_b8, &local_c8) == 0) {
            v8 = *(uint128_t *)(a2 + 112);
            local_d8 = v8;
            sub_144dc3790(&local_d8, &local_68);
            local_78 = *(uint128_t *)a3;
            v9 = local_68;
            local_f8 = v2;
            local_e8 = v9;
            if ((uint8_t)sub_142ab3170(&local_78, &local_e8, &local_f8) == 0) {
                sub_14571b8d0(*(uint64_u *)&local_140[16], &local_88);
                v10 = local_88;
                local_108 = v8;
                sub_144dc3790(&local_108, &local_98);
                local_a8 = *(uint128_t *)a3;
                v11 = local_98;
                local_128 = v10;
                local_118 = v11;
                v12 = sub_142ab3170(&local_a8, &local_118, &local_128);
                return (uint8_t)v12 ^ 1;
            }
        }
    }
    return 0;
}

uint64_t sub_142ab3170(void *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    uint32_t v2;
    uint64_t v8;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    v2 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    if (__builtin_expect(!!((~(uint8_t)v2 & 7) != 0), 1)) {
        v3 = v_fsub32x4(v1, *(uint128_u *)a2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        local_18 = *(uint128_t *)a1;
        local_28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        v8 = sub_142ab2c50(&local_18, &local_28);
    } else {
        v8 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return v8;
}
