#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a81d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffb690.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffb7a0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/audio/audio_1450c1010.h"
#include "americas/src/sub_story/game/network/network_1455b97f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de4b0.h"

void sub_141a68510(void)
{
    uint32_t v1, v3, v6, v8, v11;
    uint64_t v2, v7;
    struct s_141a68510_33 *v4;
    struct s_141a68680_2 *v5;
    struct s_141a68510_32 *v9;
    struct s_141a68680_2 *v10;
    uint32_t local_1ca8;
    uint32_t local_1ca4;
    uint8_t local_1ca0[40];
    uint8_t local_1c78[24];
    uint8_t local_1c60[8];
    uint8_t local_e48[8];

    __chkstk();
    local_1ca4 = 0;
    local_1ca8 = 0;
    *(uint64_u *)local_e48 = 150;
    *(uint64_u *)local_1c60 = 150;
    sub_144f93c60(local_1c78);
    v1 = *(uint32_u *)&g_14a16e9a4;
    *(ptr_u *)local_1ca0 = local_1c78;
    *(ptr_u *)&local_1ca0[8] = &local_1ca8;
    *(ptr_u *)&local_1ca0[16] = &local_1ca4;
    *(ptr_u *)&local_1ca0[24] = local_1c60;
    *(ptr_u *)&local_1ca0[32] = local_e48;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(g_14a16e9a8 + (v2 << 3));
            v5 = (struct s_141a68680_2 *)sub_144eae890(v4->f0x0_32);
            if (v5 != NULL) {
                sub_141a68680(local_1ca0, v4, v5);
                v3 = *(uint32_u *)&g_14a16e9a4;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = *(uint32_u *)&g_14a16ff8c;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = *(ptr_u *)(g_14a16ff90 + (v7 << 3));
            v10 = (struct s_141a68680_2 *)sub_144eae890(v9->f0x0_32);
            if (v10 != NULL) {
                sub_141a68680(local_1ca0, v9, v10);
                v8 = *(uint32_u *)&g_14a16ff8c;
            }
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    if (*(uint32_u *)&local_e48[4] != 0) {
        sub_141a688c0(local_e48, 20, local_1ca4);
    }
    if (*(uint32_u *)&local_1c60[4] != 0) {
        v11 = *(uint32_u *)(*(uint64_u *)&g_149e40a68 + 16);
        sub_141a688c0(local_1c60, v11 != -1 ? v11 : 20, local_1ca8);
    }
    return;
}

void sub_141a68680(void *a1, struct s_141a68680_1 *a2, struct s_141a68680_2 *a3)
{
    uint128_t v1, v2;
    struct s_141a68680_33 *v3;
    uint32_t v4, v8, v9, v12, v17;
    uint8_t v5, v15, v18, v19;
    void *v6, *v10, *v11;
    struct s_141a68680_32 *v7;
    struct s_141a68680_34 *v13;
    struct s_141a68680_35 *v14;
    struct s_141a68680_36 *v16;
    uint8_t local_7e;
    uint8_t local_7d;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    if ((uint8_t)sub_1450c1010(a3) == 0) {
        return;
    }
    if ((uint8_t)sub_1415a81d0(a3) == 0) {
        return;
    }
    v1 = *(uint128_t *)*(uint64_u *)a1;
    local_78 = *(uint128_t *)((void *)a3 + 112);
    local_68 = v1;
    v2 = sub_141ffb690(&local_68, &local_78);
    if ((uint8_t)sub_141ffb7a0(a2->f0x4_32, a3, v2, &local_7d, &local_7e) == 0) {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        local_7c = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        *(ptr_u *)local_58 = &local_7c;
        *(ptr_u *)&local_58[8] = (void *)sub_143112ee0;
        *(ptr_u *)&local_58[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_58);
    } else {
        v5 = (uint8_t)sub_14506c670(a3->f0x20_64, a3->f0x9c_32);
        v6 = *(ptr_u *)(a1 + ((uint64_t)(v5 ^ 1) << 3) + 8);
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        *(uint8_t *)&local_58[4] = 1;
        *(uint32_u *)local_58 = 0x1010101;
        *(uint32_u *)&local_58[5] = 0;
        *(uint8_t *)&local_58[9] = 0;
        *(uint8_t *)&local_58[8] = 1;
        if ((uint8_t)sub_1404d4da0(a3, local_58, 1) == 0) {
            return;
        }
        if (v5 == 0) {
            v7 = *(ptr_u *)(a1 + 32);
        } else {
            v7 = *(ptr_u *)(a1 + 24);
        }
        v8 = v7->f0x4_32;
        if (v8 >= v7->f0x0_32) {
            return;
        }
        v9 = v8 + 1;
        v7->f0x4_32 = v9;
        v10 = (void *)v7 + (uint64_t)v8 * 24;
        v11 = v10 + 8;
        *(uint128_u *)v11 = 0;
        *(uint64_u *)(v10 + 23) = 0;
        v12 = a3->f0x9c_32;
        v13 = (struct s_141a68680_34 *)((void * (*)(FD_ANYARGS))sub_144edc640)(v12, (uint8_t)v9);
        v14 = (struct s_141a68680_35 *)sub_144eb34d0(v12);
        *(ptr_u *)v11 = a3;
        v15 = a3->f0x30_8;
        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
        v17 = (uint32_t)(((uint64_t)a3 - v16->f0x0_64) / v16->f0x8_32) << 2;
        *(uint8_t *)(v10 + 24) = (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v15 << 4)) + ((uint64_t)(v17 >> 5) << 2)) >> (v17 & 0x1f)) & 1;
        *(uint8_t *)(v10 + 25) = 0;
        if (v13 == NULL) {
            v18 = 0;
        } else {
            v18 = v13->f0x20_32 != 0;
        }
        *(uint8_t *)(v10 + 26) = v18;
        *(uint32_u *)(v10 + 16) = v2;
        *(uint8_t *)(v10 + 30) = local_7d;
        if (local_7e != 1) {
            v19 = 0;
        } else if (v14 == NULL) {
            v19 = 1;
        } else {
            v19 = (v14->f0x10_8 & 2) == 0;
        }
        *(uint8_t *)(v10 + 29) = v19;
    }
    return;
}

void sub_141a688c0(struct s_141a688c0_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t rbp;
    int32_t v1, v4, v6, v28, v31;
    uint32_t v2, v3, v5, v27, v35, v36, v38, v39;
    float v7, v8, v11, v12, v13, v16, v17, v21, v23, v24, v25, v26;
    uint128_t v9, v10, v14, v15, v22;
    struct s_141a688c0_32 *v18;
    int64_t v19;
    struct s_141a688c0_33 *v20;
    void *v29;
    uint64_t v30, v32, v34;
    struct s_141a688c0_34 *v33;
    struct s_141a688c0_36 *v37;
    uint32_t local_118;
    uint8_t local_114[12];
    uint8_t local_108[32];

    v1 = a2 < 15 ? a2 : 15;
    v2 = a3 - v1;
    if (a3 <= v1) {
        return;
    }
    v3 = a1->f0x4_32;
    v4 = v3 - 1;
    if (v4 < 0) {
        v5 = v3;
        v6 = v2;
    } else {
        local_118 = v2;
        v7 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(v3 - 10) * 0.2f);
        v8 = v7 * -20.0f;
        v9 = insert128(0x41200000, as_u32(f32_fma(-v7, 10.0f, 60.0f)), 0, 32);
        v10 = insert128(0x3f800000, as_u32(v8 + 200.0f), 0, 32);
        *(float_u *)&local_114[8] = 100.0f + v8;
        v11 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(v3 - 16) * 0.11111111f);
        v12 = v11 * -20.0f;
        v13 = -v11;
        v14 = insert128(0x41200000, as_u32(f32_fma(v13, 10.0f, 60.0f)), 0, 32);
        v15 = insert128(0x3f800000, as_u32(v12 + 200.0f), 0, 32);
        v16 = f32_fma(-120.0f, v7, 300.0f);
        v17 = f32_fma(v13, 120.0f, 300.0f);
        *(float_u *)&local_114[4] = v12 + 100.0f;
        v18 = (void *)a1 + (uint64_t)(uint32_t)v4 * 24 + 8;
        v19 = (uint64_t)(uint32_t)v4 + 1;
        for (;;) {
            v20 = (struct s_141a688c0_33 *)v18->f0x0_64;
            if ((uint8_t)(v20->f0xfa_8 - 9) < 3) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
            } else {
                rbp = (uint32_t)sub_144dd09f0(v20->f0x9c_32);
            }
            if ((uint8_t)sub_1456de4b0(v20) == 0) {
                if ((uint8_t)rbp != 0) {
                    v21 = v17;
                    v22 = v15;
                } else {
                    v21 = *(float_u *)&local_114[4];
                    v22 = v14;
                }
            } else if ((uint8_t)rbp != 0) {
                v21 = v16;
                v22 = v10;
            } else {
                v21 = *(float_u *)&local_114[8];
                v22 = v9;
            }
            sub_144fe3370(v20, local_108, local_114, 1);
            v23 = f32_fma(*(float_u *)local_114, 0.022222223f, -0.11111111f);
            v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(0.5f, f32_min_x86(1.0f, v23), 0.5f)), 0, 32)));
            v25 = v21 * v24;
            v26 = as_f32((uint32_t)v22) * v24;
            v18->f0xc_32 = (uint32_t)sub_1431128f0(v18, v25 * v25, insert128(v22, as_u32(v26 * v26), 0, 32));
            if (v19 > 1) {
                v18 = (void *)v18 - 24;
                v19 = v19 - 1;
            } else {
                break;
            }
        }
        v5 = a1->f0x4_32;
        v6 = local_118;
    }
    if (v5 >= 2) {
        qsort((void *)a1 + 8, v5, 24, sub_143112a00);
        v5 = a1->f0x4_32;
    }
    if (v5 == 0) {
        return;
    }
    v27 = a3 - 20;
    v28 = a3 - 16;
    local_118 = v27;
    v29 = (void *)a1 + 25;
    v30 = 0;
    v31 = v27;
    v32 = 0;
    while (!(0.0f > *(float_u *)(v29 - 5))) {
        v33 = *(ptr_u *)(v29 - 17);
        if (v33 == NULL) goto continue_b32;
        if ((int32_t)v30 >= v31) {
            if (*(uint8_t *)(v29 - 1) != 0 || (*(uint8_t *)v29 & 1) != 0) goto continue_b32;
        }
        if ((int32_t)v30 >= v28) {
            if (*(uint8_t *)(v29 - 1) != 0 || (*(uint8_t *)v29 & 1) != 0) {
                if (f32_fma(-25.0f, (float)(int64_t)(uint64_t)(uint32_t)(v30 - 16), 100.0f) > *(float_u *)(v29 - 9)) goto continue_b32;
            }
        }
        if ((uint8_t)sub_1455b97f0(v33->f0xe0_64) == 0) {
            v34 = sub_144f855e0(v33->f0x9c_32) + 48;
            v35 = *(uint32_u *)v34;
            if (v35 != 0) {
                v36 = v35;
            } else {
                v37 = *(ptr_u *)&g_14abbe8c8;
                v38 = (uint32_t)(((uint64_t)v33 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
                v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
                *(ptr_u *)local_108 = local_114;
                *(ptr_u *)&local_108[8] = (void *)sub_143112a40;
                *(ptr_u *)&local_108[16] = (void *)sub_1413b41f0;
                *(uint32_u *)local_114 = (v39 & 0xfffe0000) | v38;
                *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_108);
                v36 = *(uint32_u *)v34;
            }
            v30 = (uint32_t)v30 + (*(uint32_u *)&g_14abbef40 < v36);
            v6 = v6;
            v31 = local_118;
        } else {
            v30 = (uint32_t)v30 + 1;
            sub_1409ea7e0(v33, 0);
        }
        if ((int32_t)v30 >= v6) break;
        v5 = a1->f0x4_32;
    continue_b32:
        v32 = v32 + 1;
        if (v32 >= v5) break;
        v29 = v29 + 24;
    }
    return;
}
