#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410c6480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/streaming/streaming_140968760.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140f43870.h"
#include "americas/src/sub_story/game/audio/audio_1410772d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c9360.h"
#include "americas/src/sub_story/game/vfx/vfx_141f81e00.h"
#include "americas/src/sub_story/game/audio/audio_141fd73f0.h"
#include "americas/src/sub_story/game/audio/audio_141fd7460.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/scene/scene_145430100.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/peds/peds_145456db0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14572ef10.h"

void sub_1410c6480(void)
{
    sub_1410c6490(*(uint64_u *)&g_147c32c28); return;
}

void sub_1410c6490(struct s_1410c64b0_0 *a1)
{
    sub_1410c67d0(a1);
    sub_1410c6530();
    sub_1410c64b0(a1); return;
}

void sub_1410c64b0(struct s_1410c64b0_0 *a1)
{
    uint32_t v1;
    int8_t v2, v3, v6, v7;
    uint64_t v4, v5;

    v1 = a1->f0x1844_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x18e8_8;
    if (__builtin_expect(!!(v1 <= v2), 0)) {
        a1->f0x18e8_8 = 0;
        v3 = 0;
    } else {
        v3 = v2;
    }
    v4 = (uint64_t)a1 + v3 + 6216;
    v5 = sub_1410c65f0(a1, *(uint8_t *)v4);
    v6 = a1->f0x18e8_8;
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        sub_1410c75a0(a1, *(uint8_t *)v4, v6);
        v7 = a1->f0x18e8_8 - 1;
    } else {
        v7 = v6 + 1;
    }
    a1->f0x18e8_8 = v7;
    return;
}

void sub_1410c6530(void)
{
    uint32_t v1, v2, v4, v7, v9;
    uint64_t v3, v5;
    struct s_1410c6530_32 *v6;
    struct s_1410c6530_33 *v8;

    v1 = *(uint32_u *)&g_147c327b4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = (v3 << 3) + (uint64_t)g_147c327b8;
        v6 = *(ptr_u *)v5;
        v7 = v6->f0x44_32;
        if (v7 == 0 || v7 >= v2) {
            if ((uint8_t)sub_145311e80(v6) != 0) {
                v3 = v3 + 1;
                if (v3 >= v4) break;
                continue;
            }
        }
        v8 = *(ptr_u *)&g_147c327a8;
        sub_1455060a0(v8, v6);
        if (v8->f0x18_64 != 0) {
            sub_140189080(v8, v6);
            v4 = *(uint32_u *)&g_147c327b4;
        }
        v9 = v4 - 1;
        if (v3 != v9) {
            *(uint64_u *)v5 = *(uint64_u *)(g_147c327b8 + ((uint64_t)v9 << 3));
        }
        *(uint32_u *)&g_147c327b4 = v9;
        if (v3 >= v9) break;
        v4 = v9;
    }
    return;
}

int32_t sub_1410c65f0(struct s_1410c65f0_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2, *v3, *v7, *v8, *v10, *v12, *v15;
    uint128_t v4, v5, v6, v9, v11, v13, v14, v16, v17, v18;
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

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (void *)a1 + ((uint32_t)((uint64_t)a2 * 3) << 5);
    if (*(uint8_t *)(v2 + 156) != 0) {
        return v1;
    }
    v3 = v2 + 64;
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 144) == 0), 0)) {
        sub_144fa06a0(v2 + 80, &local_108);
        sub_140f44240(&local_48);
        v4 = v_fsub32x4(local_108, local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= *(float_u *)&g_149dc5c18) {
            return v1;
        }
    }
    if ((uint8_t)sub_145430100(v3) == 0) {
        return v1;
    }
    v7 = (void *)a1->f0x18f8_64;
    if (v7 != NULL) {
        v8 = *(ptr_u *)&g_14ab56e38;
        if (v8 != NULL) {
            v9 = *(uint128_t *)(v8 + 112);
            local_58 = v9;
            sub_144dc3790(&local_58, &local_108);
            local_68 = v9;
            sub_144dc3790(&local_68, &local_f8);
            v10 = v7 + 144;
            v11 = *(uint128_t *)v10;
            v12 = v7 + 160;
            v14 = local_108;
            v13 = local_f8;
            local_78 = v11;
            local_98 = v13;
            local_a8 = v14;
            local_88 = *(uint128_t *)v12;
            if ((uint8_t)sub_144ea88c0(&local_78, &local_88, &local_98, &local_a8) != 0) {
                v15 = v2 + 80;
                sub_144fa06a0(v15, &local_108);
                sub_144fa06a0(v15, &local_f8);
                v16 = *(uint128_t *)v10;
                v18 = local_108;
                v17 = local_f8;
                local_b8 = v16;
                local_d8 = v17;
                local_e8 = v18;
                local_c8 = *(uint128_t *)v12;
                if ((uint8_t)sub_144ea88c0(&local_b8, &local_c8, &local_d8, &local_e8) == 0) {
                    return v1;
                }
            }
        }
    }
    return 0;
}

void sub_1410c67d0(struct s_1410c67d0_0 *a1)
{
    int8_t v1, v4, v5, v18, v22, v23, v33, v56, v62;
    int32_t v2, v6, v8, v9, v10, v24, v49, v54;
    float v3, v19, v20, v31, v45;
    struct s_1410c67d0_37 *v7;
    uint64_t v11, v12, v13, v17, v25, v39, v40, v41, v42, v51, v52, v55, v58;
    struct s_1410c67d0_34 *v14, *v30, *v34, *v43;
    uint128_t v15, v16, v21, v26, v27, v28, v29, v32, v35, v38, v44, v47, v57, v60, v61;
    struct s_14057c6d0_0 *v36;
    void *v37, *v46, *v50;
    struct s_14057c6d0_0 *v48;
    struct s_1410c67d0_33 *v53;
    struct s_1410c67d0_36 *v59;
    uint8_t local_4f8[64];
    uint8_t local_4b8[16];
    uint8_t local_4a8[32];
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[32];
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[32];
    uint8_t local_2d8[32];
    uint8_t local_2b8[104];

    v1 = a1->f0x0_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint32_t)v1 - 1;
        if (__builtin_expect(!!(v2 > 4), 1)) {
            return;
        }
        switch ((uint64_t)v2) {
        case 0:
            a1->f0x24_32 = 0;
            a1->f0x0_8 = 2;
            sub_140f44240(local_2b8);
            *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)local_2b8;
            v3 = *(float_u *)&g_149dc5c00;
            *(float_u *)&g_149dc5c18 = v3 * v3;
            break;
        case 1:
            break;
        case 2:
            v4 = a1->f0x18e9_8;
            v5 = 248;
            for (;;) {
                if (__builtin_expect(!!(a1->f0x24_32 <= v4), 1)) {
                    if (__builtin_expect(!!(a1->f0x18f8_64 == 0), 0)) {
                        sub_14572ef10(a1);
                        break;
                    }
                    a1->f0x0_8 = 4;
                    a1->f0x18e9_8 = 0;
                    break;
                }
                v6 = *(uint32_u *)(a1->f0x28_64 + ((uint64_t)v4 << 2));
                if (v6 == 0x1ffff) goto continue_b70;
                v7 = *(ptr_u *)&g_14ab7f648;
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((v6 ^ v9) > 0x1ffff) goto continue_b70;
                v10 = v7->f0x30_32;
                if ((v9 & v10) != v10) goto continue_b70;
                v11 = v7->f0x0_64;
                if (v11 == 0) goto continue_b70;
                v12 = v11 + v8 * v7->f0x8_32;
                sub_144f92060(v12, local_2b8);
                local_308 = *(uint128_t *)local_2b8;
                v13 = sub_1410c73c0(a1, &local_308);
                if (__builtin_expect(!!((uint8_t)v13 == 0), 0)) {
                    v14 = (struct s_1410c67d0_34 *)a1->f0x18f8_64;
                    if (v14 != NULL) {
                        v15 = *(uint128_t *)((void *)v14 + 144);
                        v16 = *(uint128_t *)local_2b8;
                        local_378 = *(uint128_t *)((void *)v14 + 160);
                        local_368 = v15;
                        local_388 = v16;
                        local_398 = v16;
                        v17 = sub_144ea88c0(&local_368, &local_378, &local_388, &local_398);
                        if ((uint8_t)v17 == 0) {
                            v4 = a1->f0x18e9_8;
                            goto continue_b70;
                        }
                    }
                    local_318 = *(uint128_t *)local_2b8;
                    sub_1410c7d20(a1, &local_318, v12, 1, 0);
                    v4 = a1->f0x18e9_8;
                } else {
                    v4 = a1->f0x18e9_8;
                }
            continue_b70:
                v18 = v4 + 1;
                a1->f0x18e9_8 = v18;
                if (v5 == 255) break;
                v4 = v18;
                v5 = v5 + 1;
            }
            if (a1->f0x18d0_32 != 0) {
                return;
            }
            sub_14572ef10(a1); return;
        case 3:
            if (a1->f0x18f8_64 == 0) {
                sub_14572ef10(a1); return;
            }
            v19 = as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1410c7230)(204));
            v20 = v19 * v19;
            sub_140f44240(local_2b8);
            v21 = *(uint128_t *)local_2b8;
            v22 = a1->f0x18e9_8;
            v23 = 248;
            for (;;) {
                v24 = (uint32_t)sub_1410c7130();
                if ((v24 > 253 ? 254 : v24) <= v22) break;
                ((void (*)(FD_ANYARGS))sub_1410c7240)(local_4b8, v22,   &v25);
                v26 = *(uint128_t *)local_4b8;
                v27 = v_fsub32x4(v26, v21);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                if (!(v20 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) goto continue_b31;
                v30 = (struct s_1410c67d0_34 *)a1->f0x18f8_64;
                v31 = *(float_u *)&local_4b8[8];
                v32 = *(uint128_t *)((void *)v30 + 144);
                local_468 = *(uint128_t *)((void *)v30 + 160);
                local_458 = v32;
                local_478 = v26;
                local_488 = v26;
                v25 = sub_144ea88c0(&local_458, &local_468, &local_478, &local_488);
                if ((uint8_t)v25 == 0) goto continue_b31;
                local_408 = *(uint128_t *)local_4b8;
                v25 = sub_1410c73c0(a1, &local_408);
                if (__builtin_expect(!!((uint8_t)v25 == 0), 0)) {
                    *(float_u *)&local_4b8[8] = f32_max_x86(v31, as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2)));
                    local_418 = *(uint128_t *)local_4b8;
                    ((void (*)(FD_ANYARGS))sub_1410c7d20)(a1, &local_418, 0, 0, 0,   &v25);
                }
            continue_b31:
                v33 = a1->f0x18e9_8 + 1;
                a1->f0x18e9_8 = v33;
                if (v23 == 255) {
                    if (a1->f0x18d0_32 != 0) {
                        return;
                    }
                    sub_14572ef10(a1);
                    return;
                }
                v22 = v33;
                v23 = v23 + 1;
            }
            if (a1->f0x18d0_32 == 0) {
                sub_14572ef10(a1);
                return;
            }
            a1->f0x18e9_8 = 0;
            a1->f0x0_8 = 5;
            return;
        case 4:
            v34 = (struct s_1410c67d0_34 *)a1->f0x18f8_64;
            if (v34 == NULL) {
                sub_14572ef10(a1); return;
            }
            v35 = v34->f0x88_32;
            v36 = *(ptr_u *)&g_14ab5d000;
            *(ptr_u *)local_4a8 = local_4b8;
            *(ptr_u *)&local_4a8[8] = (void *)sub_141fd7460;
            *(ptr_u *)&local_4a8[16] = (void *)sub_1401167b0;
            *(v256_u *)local_338 = v256(0, 0, 0, 0);
            *(ptr_u *)local_4b8 = a1;
            *(ptr_u *)&local_4a8[24] = (void *)sub_140004380;
            v37 = (void *)v34->f0x18_64;
            if (__builtin_expect(!!(v37 == NULL), 0)) {
                local_428 = 0;
                v38 = 0;
            } else {
                VCALL(v37, 4)(v37, &local_428, sub_1401167b0);
                v38 = local_428;
            }
            local_358 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            local_348 = v38;
            v39 = sub_1410c7490(v36, &local_348, &local_358, local_2b8, 64, local_4a8, local_338);
            a1->f0x30_32 = v39;
            if ((uint32_t)v39 == 0) {
                sub_14572ef10(a1);
                return;
            }
            v40 = 0;
            for (;;) {
                v41 = (uint64_t)local_4f8 + (v40 << 3) + 576;
                v42 = *(uint64_u *)v41;
                if (v42 != 0) {
                    sub_144f92060(v42, local_4b8);
                    sub_145456db0(*(uint64_u *)v41, &local_448);
                    local_438 = v_fadd32x4(v_fadd32x4(u128(0x3fa00000, 0x0), local_448), *(uint128_u *)local_4b8);
                    sub_1410c7d20(a1, &local_438, 0, 0, 1);
                    v39 = a1->f0x30_32;
                }
                v40 = v40 + 1;
                if (v40 >= (uint32_t)v39) {
                    sub_14572ef10(a1);
                    return;
                }
            }
            break;
        default:
            __unreachable();
        }
        v43 = (struct s_1410c67d0_34 *)a1->f0x18f8_64;
        if (v43 == NULL) {
            sub_14572ef10(a1); return;
        }
        v44 = sub_1410c7230();
        v45 = v43->f0x88_f32;
        if (__builtin_expect(!!(as_f32((uint32_t)v44) > v45), 1)) {
            v46 = (void *)v43->f0x18_64;
            if (__builtin_expect(!!(v46 == NULL), 0)) {
                v47 = 0;
            } else {
                VCALL(v46, 4)(v46, local_2b8);
                v47 = *(uint128_t *)local_2b8;
            }
        } else {
            v45 = as_f32((uint32_t)v44);
            v47 = *(uint128_t *)((void *)a1 + 16);
        }
        v48 = *(ptr_u *)&g_14ab5d000;
        *(ptr_u *)local_2d8 = local_4b8;
        *(ptr_u *)&local_2d8[8] = (void *)sub_141fd73f0;
        *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_2d8[16] = (void *)sub_1422b2820;
        *(uint8_t *)local_4b8 = 0;
        *(ptr_u *)&local_2d8[24] = (void *)sub_140004380;
        local_3b8 = v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0);
        local_3a8 = v47;
        v49 = (uint32_t)sub_1410c7490(v48, &local_3a8, &local_3b8, local_2b8, 64, local_2d8, local_2f8);
        a1->f0x30_32 = v49;
        if (__builtin_expect(!!(v49 != 0), 0)) {
            v50 = (void *)a1 + 32;
            v51 = (uint64_t)local_2b8;
            v52 = 0;
            for (;;) {
                sub_142d711d0(v50, v51);
                v52 = v52 + 1;
                v51 = v51 + 8;
                if (v52 >= a1->f0x30_32) break;
            }
        }
        a1->f0x0_8 = 3;
        a1->f0x18e9_8 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1410c7180(a1->f0x1904_8) != 0), 1)) {
            sub_1410c7140(a1); return;
        }
        v53 = *(ptr_u *)&g_14ab56e38;
        if (v53 == NULL || (~v53->f0xa4_32 & 0x7ffe) == 0) {
            if (a1->f0x1905_8 == 0) goto L_1410c687a;
        } else {
            v54 = v53->f0xa0_32;
            v55 = sub_144d9d7a0((uint16_t)v54, v54 >> 16);
            if (a1->f0x1905_8 == 0) {
                if ((uint8_t)v55 == 0) goto L_1410c687a;
                a1->f0x1905_8 = 1;
                v56 = 1;
                goto L_b19;
            }
            if ((uint8_t)v55 != 0) goto L_1410c687a;
        }
        a1->f0x1905_8 = 0;
        sub_1410c7140(a1);
    L_1410c687a:
        if ((uint32_t)sub_144dc06c0(a1->f0x18ec_32) <= 1499) {
            return;
        }
        v56 = 0;
    L_b19:
        a1->f0x18ec_32 = *(uint32_u *)&g_14abbef40;
        sub_140f44240(local_4b8);
        v57 = *(uint128_t *)local_4b8;
        *(v256_u *)local_2b8 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_2b8[32] = v57;
        *(uint64_u *)&local_2b8[48] = 0x141c80000;
        *(uint8_t *)&local_2b8[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)&local_2b8[88] = 0x20000006d;
        v58 = *(uint64_u *)&g_14ab76ea8;
        *(uint128_t *)&local_2b8[64] = 0;
        *(uint64_u *)&local_2b8[80] = 0;
        *(uint32_u *)&local_2b8[60] = 0x40000000;
        *(uint64_u *)&local_2b8[96] = v58;
        v59 = (struct s_1410c67d0_36 *)sub_1417c9d20(local_2b8);
        if (v59 != NULL) {
            v60 = *(uint128_t *)((void *)v59 + 144);
            v61 = *(uint128_t *)local_4b8;
            local_3d8 = *(uint128_t *)((void *)v59 + 160);
            local_3c8 = v60;
            local_3e8 = v61;
            local_3f8 = v61;
            if (__builtin_expect(!!((uint8_t)sub_144ea88c0(&local_3c8, &local_3d8, &local_3e8, &local_3f8) != 0), 0)) {
                if (a1->f0x1904_8 == 1) {
                    if (a1->f0x1900_32 == v59->f0x14_32) {
                        return;
                    }
                }
                sub_145302dc0((void *)a1 + 6392, v59);
                a1->f0x1900_32 = v59->f0x14_32;
                a1->f0x1904_8 = 1;
                a1->f0x0_8 = 1;
                return;
            }
        }
        sub_1410c7380(a1);
        if (v56 != 0) {
            a1->f0x0_8 = 1;
        } else {
            v62 = a1->f0x18f0_8 + 1;
            a1->f0x18f0_8 = v62;
            if (v62 >= 3) {
                if ((uint8_t)sub_1410c7510(a1) != 0) {
                    a1->f0x0_8 = 1;
                }
            }
        }
    }
    return;
}

int32_t sub_1410c7130(void)
{
    return *(uint32_u *)&g_149e24c9c;
}

void sub_1410c7140(struct s_1410c7140_0 *a1)
{
    uint64_t r8;
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x1844_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1 + 64;
        v3 = (r8 & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = (uint64_t)v2 + ((uint32_t)((uint64_t)*(uint8_t *)((void *)a1 + (uint8_t)(v3 - 1) + 6216) * 3) << 5) + 92;
            *(uint8_t *)v4 = 1;
            v5 = (uint64_t)(uint8_t)v3 + 1;
            if (v1 <= (uint8_t)v3) break;
            v3 = v5;
        }
    }
    return;
}

int32_t sub_1410c7180(uint8_t a1)
{
    struct s_1410c7180_32 *v1;
    uint32_t v2;
    struct s_1410c7180_33 *v3;
    uint8_t v4;
    uint128_t v5, v6, v7;
    uint32_t local_1c;

    if ((a1 & 1) != 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1410c7180_33 *)sub_144dd7540(v2);
    if (v3 != NULL && (v3->f0x10_8 & 0x20) != 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    v4 = v1->f0x30_8;
    v3 = (struct s_1410c7180_33 *)sub_144dd12a0(v4, v2, &local_1c);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v5 = 0;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8);
        v5 = *(uint128_t *)((void *)v3 + ((uint64_t)local_1c << 4));
    }
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 20.0f)) {
        return sub_1454387b0(v2);
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}

float sub_1410c7230(void)
{
    return *(float_u *)&g_149dc5bf8;
}

void sub_1410c7240(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    uint64_t v8, v10, v12, v13, v14;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147f00b58;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147f00b58, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint32_u *)&g_149e24c9c <= a2) {
                *(uint128_t *)a1 = 0;
            } else {
                *(uint128_t *)a1 = *(uint128_t *)(*(uint64_u *)&g_149e24ca0 + ((uint64_t)a2 << 6) + 16);
            }
            sub_140323580(&g_147f00b58); return;
        }
        v4 = v1;
        v5 = atomic_cas32((uint64_t)&g_147f00b58, v1, v1 + 256);
        v6 = v1 == v5;
        if (v1 != v5) {
            v1 = v6 ? v4 : (uint64_t)v5;
            continue;
        }
        v7 = ((uint32_t)*(uint64_u *)&g_147f00b60 >> 7) & 0xffffff;
        if (v7 != 0) {
            v8 = *(uint64_u *)&g_147f00b60;
            v9 = v7;
            for (;;) {
                if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                    pause();
                    v8 = *(uint64_u *)&g_147f00b60;
                } else {
                    v10 = atomic_cas64((uint64_t)&g_147f00b60, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                    v11 = v8 == v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b17;
                    v8 = v12;
                }
                if (v9 == 1) break;
                v9 = v9 - 1;
            }
        }
        v13 = *(uint64_u *)&g_147f00b60;
        do {
            local_40 = v13;
            for (; v13 <= 4294967295; v13 = local_40) {
                if ((uint8_t)sub_140006180(&g_147f00b60, 1, &local_40) != 0) goto L_b17;
            }
            v14 = atomic_cas64((uint64_t)&g_147f00b60, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
            v15 = v13 == v14;
            v13 = v15 ? v13 : v14;
        } while (local_40 != (uint64_t)v13);
    L_b17:
        v1 = v4;
    }
}

void sub_1410c7380(struct s_1410c7380_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x1904_8 == 1), 0)) {
        sub_145302dc0((void *)a1 + 6392, 0);
        a1->f0x1904_8 = 0;
    }
    return;
}

int8_t sub_1410c73c0(struct s_1410c73c0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4;
    uint32_t v5;
    bool v6;
    uint8_t v7;
    uint128_t local_68;

    if (__builtin_expect(!!(a1->f0x1844_32 != 0), 1)) {
        v1 = (void *)a1 + 64;
        v2 = 0;
        for (;;) {
            v3 = *(uint128_t *)a2;
            sub_144fa06a0(v1 + ((uint32_t)((uint64_t)*(uint8_t *)((void *)a1 + v2 + 6216) * 3) << 5) + 16, &local_68);
            v4 = local_68;
            v5 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbf000000bf000000, 0xbf000000bf000000)), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v6 = ((uint8_t)v5 & 7) == 7;
            v7 = v6;
            if (__builtin_expect(!!(v6), 0)) {
                return v7;
            }
            v2 = v2 + 1;
            if (__builtin_expect(!!(v2 >= a1->f0x1844_32), 1)) {
                return v7;
            }
        }
    }
    return 0;
}

int32_t sub_1410c7490(struct s_14057c6d0_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t local_58;
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = a5;
    local_58 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)a3, 0, 1, 2, 7);
    *(v256_u *)local_28 = *(v256_u *)v1;
    *(v256_u *)local_48 = *(v256_u *)v2;
    return sub_14057c6d0(a1, &local_58, a4, v3, local_48, local_28, 0);
}

int8_t sub_1410c7510(struct s_1410c7510_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v5;
    float v4;
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0x18d0_32 == 0 || a1->f0x18f8_64 == 0), 0)) {
        return 0;
    }
    v1 = sub_1410c7180(a1->f0x1904_8);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        if (a1->f0x1844_32 != 0) {
            ((void (*)(FD_ANYARGS))sub_140f44240)(&local_28,   &v1);
            v2 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), local_28);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = *(float_u *)&g_149dc5bfc;
            v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_1410c75a0(struct s_1410c75a0_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1, *v2, *v7, *v12, *v17, *v18, *v20, *v21, *v22, *v28, *v32, *v35, *v45, *v50, *v58, *v59,
        *v65, *v66, *v67, *v68, *v70, *v71, *v73, *v76, *v80, *v81, *v83;
    int32_t v3, v87, v89;
    uint32_t v4, v6, v11, v23, v24, v25, v26, v27, v30, v31, v34, v36, v37, v38, v39, v40, v41, v47, v48,
        v49, v52, v53, v54, v55, v60, v62, v63, v72, v74, v77, v84, v86, v88;
    uint8_t v5, v85;
    uint64_t v8, v9, v10, v13, v14, v15, v16, v19, v42, v43, v44, v51, v56, v57, v64, v69, v75, v78, v79,
        v82;
    uint128_t v29, v33, v46, v61;
    uint8_t local_86;
    uint8_t local_85;
    uint8_t local_84[20];
    uint8_t local_70[17];
    uint8_t local_58[8];

    if (a2 > 63) {
        return;
    }
    local_85 = a2;
    v1 = (void *)a1 + ((uint32_t)((uint64_t)a2 * 3) << 5);
    v2 = v1 + 80;
    sub_144fa06a0(v2, local_58);
    sub_145118560(v2);
    *(uint8_t *)(v1 + 156) = 0;
    v3 = f32_to_i32_trunc(f32_round_floor(0.25f * *(float_u *)local_58));
    v4 = (uint16_t)f32_to_i32_trunc(f32_round_floor(0.25f * *(float_u *)&local_58[4])) | (uint32_t)(v3 << 16);
    *(uint32_u *)local_84 = v4;
    sub_1410c7b50((void *)a1 + 6360, local_70, local_84);
    v5 = *(uint8_t *)&local_70[16];
    v6 = *(uint32_u *)&local_70[12];
    local_86 = a3;
    if (v5 != 0) {
        v7 = *(ptr_u *)local_70;
        v8 = v6 & 0xf;
        v9 = v6 >> 4;
        v10 = v9 * 400 + (uint64_t)v7 + v8 * 24;
        *(uint32_u *)(v10 + 16) = v4;
        *(uint128_u *)(v10 + 24) = 0;
    } else {
        v9 = v6 >> 4;
        v8 = v6 & 0xf;
        v7 = *(ptr_u *)local_70;
    }
    if (*(uint32_u *)(v7 + v9 * 400 + v8 * 24 + 28) != 1) {
        sub_1410c7b50((void *)a1 + 6360, local_70, local_84);
        v11 = *(uint32_u *)&local_70[12];
        if (__builtin_expect(!!(*(uint8_t *)&local_70[16] != 0), 0)) {
            v12 = *(ptr_u *)local_70;
            v13 = v11 & 0xf;
            v14 = v11 >> 4;
            v15 = v14 * 400 + (uint64_t)v12 + v13 * 24;
            *(uint32_u *)(v15 + 16) = v4;
            *(uint128_u *)(v15 + 24) = 0;
        } else {
            v14 = v11 >> 4;
            v13 = v11 & 0xf;
            v12 = *(ptr_u *)local_70;
        }
        v16 = v14 * 400 + (uint64_t)v12 + v13 * 24;
        v17 = *(ptr_u *)(v16 + 32);
        v18 = (void *)(v16 + 28);
        v19 = *(uint32_u *)v18;
        v20 = (void *)memchr(v17, a2, v19);
        if (v20 != NULL) {
            v21 = v17 + v19;
            if (v20 != v21) {
                v22 = v20 + 1;
                memmove(v20, v22, v21 - (uint64_t)v22);
                *(uint32_u *)v18 = *(uint32_u *)v18 - 1;
            }
        }
    } else {
        v23 = a1->f0x18d8_32;
        *(ptr_u *)&local_84[12] = (void *)a1 + 6360;
        if (v23 != 0) {
            v24 = ((uint16_t)v3 ^ v4) * 0x85ebca6b;
            v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
            v26 = v23 - 1;
            v27 = (v25 >> 16) ^ v25;
            v28 = (void *)a1->f0x18e0_64;
            v29 = (uint8_t)v27 & 0x7f;
            v30 = v27 >> 7;
            for (;;) {
                v31 = v30 & v26;
                v32 = v28 + (uint64_t)v31 * 400;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v34 != 0) {
                    v35 = v32 + 16;
                    v36 = (uint16_t)v34;
                    do {
                        v37 = ctz32(v36);
                        if (*(uint32_u *)(v35 + (uint64_t)v37 * 24) != v4) goto continue_1410c78b1;
                        v38 = (v31 << 4) | v37;
                        if (v38 == -1) goto break_b40;
                        v39 = v38 >> 4;
                        v40 = v39;
                        v41 = v37 & 0xf;
                        v42 = v23;
                        for (;;) {
                            v43 = v39;
                            v44 = v43 * 400;
                            v45 = v28 + v44;
                            v46 = *(uint128_t *)v45;
                            v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                            v48 = v47 == 0 ? 16 : ctz32(v47);
                            if (__builtin_expect(!!(v39 != v40), 0)) {
                                if (v48 == 0) break;
                                v49 = v42 - 1;
                                *(uint64_u *)&local_84[4] = v48;
                                v50 = v45 + 16;
                                v51 = 0;
                                while ((v52 = *(uint32_u *)v50, v53 = ((v52 >> 16) ^ v52) * 0x85ebca6b, v54 = ((v53 >> 13) ^ v53) * 0xc2b2ae35, v55 = ((v54 >> 7) ^ (v54 >> 23)) & v49, (v40 < v55 ? (uint32_t)v42 : 0) + (v40 - v55) > (v39 < v55 ? (uint32_t)v42 : 0) + (v39 - v55))) {
                                    v51 = v51 + 1;
                                    if (__builtin_expect(!!(*(uint64_u *)&local_84[4] == v51), 1)) {
                                        v56 = v48;
                                        goto L_b19;
                                    }
                                    v50 = v50 + 24;
                                }
                                v57 = v41;
                                v58 = v28 + (uint64_t)v40 * 400;
                                *(uint8_t *)(v58 + v57) = *(uint8_t *)(v45 + v51);
                                v59 = v58 + v57 * 24;
                                v60 = *(uint32_u *)v50;
                                *(uint32_u *)(v59 + 16) = v60;
                                ((struct s_1410772d0_0 * (*)(FD_ANYARGS))sub_1410772d0)(v59 + 24, v50 + 8, v60, __noarg);
                                v28 = (void *)a1->f0x18e0_64;
                                v45 = v28 + v44;
                                v61 = *(uint128_t *)v45;
                                v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                                v56 = v62 != 0 ? ctz32(v62) : 16;
                            } else {
                                v56 = v48;
                                v51 = v41;
                            }
                            v63 = v56 - 1;
                            if (v63 == (uint32_t)v51) {
                                v40 = v43;
                                v41 = v51;
                            } else {
                                v64 = (uint32_t)v51;
                                *(uint8_t *)(v45 + v64) = *(uint8_t *)(v45 + v63);
                                v65 = v45 + (uint64_t)v63 * 24;
                                v66 = v45 + v64 * 24;
                                *(uint32_u *)(v66 + 16) = *(uint32_u *)(v65 + 16);
                                v67 = v66 + 28;
                                *(uint32_u *)v67 = 0;
                                v68 = v66 + 32;
                                v69 = *(uint64_u *)v68;
                                if (v69 != 0) {
                                    sub_144d9c130(v69);
                                }
                                *(uint64_u *)v68 = 0;
                                v70 = v66 + 24;
                                *(uint32_u *)v70 = 0;
                                v71 = v65 + 28;
                                v72 = *(uint32_u *)v71;
                                v73 = v65 + 24;
                                v74 = *(uint32_u *)v73;
                                if (((v74 != 0) | (v72 == 0)) != 1) {
                                    sub_141f81e00(v70, v72);
                                    memcpy(*(uint64_u *)v68, *(uint64_u *)(v65 + 32), *(uint32_u *)v71);
                                    v75 = *(uint64_u *)v68;
                                    *(uint64_u *)v73 = 0;
                                    *(uint64_u *)v70 = *(uint64_u *)v73;
                                    if (v75 != 0) {
                                        sub_144d9c130(v75);
                                    }
                                } else {
                                    *(uint32_u *)v70 = v74;
                                    *(uint32_u *)v67 = v72;
                                    *(uint32_u *)v71 = 0;
                                }
                                *(uint64_u *)v68 = 0;
                                v76 = v65 + 32;
                                *(uint64_u *)v76 = 0;
                                *(uint64_u *)v68 = *(uint64_u *)v76;
                                *(uint32_u *)v73 = 0;
                                v28 = (void *)a1->f0x18e0_64;
                                v40 = v43;
                                v41 = v63;
                            }
                        L_b19:
                            if ((uint32_t)v56 != 16) break;
                            v77 = *(uint32_u *)*(uint64_u *)&local_84[12];
                            v39 = (v39 + 1) & (v77 - 1);
                            v42 = v77;
                        }
                        v78 = (uint64_t)v40 * 400 + (uint64_t)v28;
                        v79 = v41;
                        *(uint8_t *)(v79 + v78) = 128;
                        v80 = (void *)(v78 + v79 * 24);
                        *(uint32_u *)(v80 + 28) = 0;
                        v81 = v80 + 32;
                        v82 = *(uint64_u *)v81;
                        if (v82 != 0) {
                            sub_144d9c130(v82);
                        }
                        *(uint32_u *)(v80 + 24) = 0;
                        *(uint64_u *)v81 = 0;
                        v83 = (void *)a1 + 6364;
                        *(uint32_u *)v83 = *(uint32_u *)v83 - 1;
                        goto break_b40;
                    continue_1410c78b1:
                        v84 = (v36 - 1) & v36;
                        v36 = v84;
                    } while (v36 != 0);
                }
                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                v30 = v31 + 1;
            }
        }
    }
break_b40:
    v85 = local_86;
    v86 = a1->f0x1844_32 - 1;
    if (v86 != v85) {
        *(uint8_t *)((void *)a1 + v85 + 6216) = *(uint8_t *)((void *)a1 + v86 + 6216);
    }
    a1->f0x1844_32 = v86;
    v87 = a1->f0x18d0_32;
    if (v87 <= 63) {
        v88 = a1->f0x18c8_32;
        v89 = v88 != 63 ? v88 + 1 : 0;
        *(uint8_t *)((void *)a1 + v89 + 6280) = local_85;
        a1->f0x18c8_32 = v89;
        a1->f0x18d0_32 = v87 + 1;
    }
    return;
}

void sub_1410c7b50(struct s_1410c7b50_0 *a1, struct s_1410c7b50_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    void *v7, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) != v2) goto continue_1410c7c42;
                        v17 = v15 | (v9 << 4);
                        v16 = v1 << 4;
                        if (__builtin_expect(!!(v17 == v16), 1)) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x0_64 = (uint64_t)v7;
                        a2->f0x10_8 = 0;
                        return;
                    continue_1410c7c42:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b20;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v10 + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x8_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b20:
        sub_1410c7fe0(a1, v24 << 1);
    }
    return;
}

void sub_1410c7d20(struct s_1410c7d20_0 *a1, struct s_1410c7d20_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v3, v5, v9, v10, v18, v21, v22;
    uint8_t v2, v6;
    int32_t v4;
    void *v7, *v8, *v13, *v16, *v17, *v20, *v23;
    uint64_t v11, v12, v14, v15, v19, v24;
    uint8_t local_75;
    uint32_t local_74;
    uint8_t local_70[17];
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x1844_32 == a1->f0x1840_32) {
        return;
    }
    if (__builtin_expect(!!(a4 == 0), 0)) {
        local_48 = *(uint128_t *)a2;
        if ((uint8_t)sub_1410c73c0(a1, &local_48) != 0) {
            return;
        }
    }
    local_75 = 0;
    v1 = a1->f0x18d0_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
        for (;;) {
            if ((uint8_t)sub_142d71270(a1, v2, &local_75) != 0) break;
            if (v2 == 63) {
                return;
            }
            v2 = v2 + 1;
        }
        if ((local_75 & 1) != 0) goto L_b6;
    } else {
        a1->f0x18d0_32 = v1 - 1;
        v3 = a1->f0x18cc_32;
        v4 = v3 != 63 ? v3 + 1 : 0;
        a1->f0x18cc_32 = v4;
        v2 = *(uint8_t *)((void *)a1 + v4 + 6280);
    }
    v5 = a1->f0x1844_32;
    a1->f0x1844_32 = v5 + 1;
    *(uint8_t *)((void *)a1 + v5 + 6216) = v2;
L_b6:
    v6 = a5;
    v7 = (void *)a1 + ((uint32_t)((uint64_t)v2 * 3) << 5);
    v8 = v7 + 64;
    sub_145118560(v7 + 80);
    local_58 = *(uint128_t *)a2;
    sub_1410c7f70(v8, &local_58, a3);
    if (v6 != 0) {
        *(uint32_u *)(v7 + 148) = 2;
    }
    v9 = (uint16_t)f32_to_i32_trunc(f32_round_floor(0.25f * a2->f0x4_f32)) | (f32_to_i32_trunc(f32_round_floor(0.25f * a2->f0x0_f32)) << 16);
    local_74 = v9;
    sub_1410c7b50((void *)a1 + 6360, local_70, &local_74);
    v10 = *(uint32_u *)&local_70[12];
    if (*(uint8_t *)&local_70[16] == 0) {
        v11 = v10 >> 4;
        v12 = v10 & 0xf;
        v13 = *(ptr_u *)local_70;
    } else {
        v13 = *(ptr_u *)local_70;
        v12 = v10 & 0xf;
        v11 = v10 >> 4;
        v14 = v11 * 400 + (uint64_t)v13 + v12 * 24;
        *(uint32_u *)(v14 + 16) = v9;
        *(uint128_u *)(v14 + 24) = 0;
    }
    v15 = v11 * 400 + (uint64_t)v13 + v12 * 24;
    v16 = (void *)(v15 + 24);
    v17 = (void *)(v15 + 28);
    v18 = *(uint32_u *)v17;
    if (v18 != *(uint32_u *)v16) {
        v19 = v18;
        v20 = *(ptr_u *)(v15 + 32);
    } else {
        v21 = (v18 > 1 ? v18 >> 1 : 1) + v18;
        v20 = (void *)sub_144d9c140(1, v21);
        v22 = *(uint32_u *)v17;
        if (v22 != 0) {
            memcpy(v20, *(uint64_u *)(v15 + 32), v22);
        }
        v23 = (void *)(v15 + 32);
        v24 = *(uint64_u *)v23;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        *(ptr_u *)v23 = v20;
        *(uint32_u *)v16 = v21;
        v19 = *(uint32_u *)v17;
    }
    *(uint32_u *)v17 = v19 + 1;
    *(uint8_t *)(v20 + (uint32_t)v19) = v2;
    return;
}

void sub_1410c7f70(struct s_1410c7f70_0 *a1, void *a2, uint64_t a3)
{
    struct s_1410c7f70_32 *v1;
    uint32_t v2, v3;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_145338810((void *)a1 + 16, &local_28);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = *(ptr_u *)&g_14ab7f648;
        v2 = (uint32_t)((a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        a1->f0x58_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        v3 = 0;
    } else {
        v3 = 1;
    }
    a1->f0x54_32 = v3;
    return;
}

void sub_1410c7fe0(struct s_1410c7fe0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v27, *v28, *v29, *v31, *v33, *v35;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v22, v24, v25, v30, v32;
    uint64_t v4, v5, v6, v7, v10, v19, v26, v34;
    uint128_t v21, v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b12;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + v10 * 24;
            v14 = *(uint32_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = v12 + v19 * 400;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = v12 + v19 * 400;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v18 & 0x7f;
            v27 = v20 + v26 * 24;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)v13;
            v28 = v27 + 24;
            *(uint128_u *)v28 = 0;
            v29 = v13 + 12;
            v30 = *(uint32_u *)v29;
            v31 = v13 + 8;
            v32 = *(uint32_u *)v31;
            if (((v32 != 0) | (v30 == 0)) != 1) {
                sub_141f81e00(v28, v30);
                v33 = v27 + 32;
                memcpy(*(uint64_u *)v33, *(uint64_u *)(v13 + 16), *(uint32_u *)v29);
                v34 = *(uint64_u *)v33;
                *(uint64_u *)v31 = 0;
                *(uint64_u *)v28 = *(uint64_u *)v31;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            } else {
                *(uint32_u *)v28 = v32;
                *(uint32_u *)(v27 + 28) = v30;
                *(uint32_u *)v29 = 0;
            }
            v35 = v27 + 32;
            *(uint64_u *)v35 = 0;
            *(uint64_u *)v35 = *(uint64_u *)(v13 + 16);
            *(uint8_t *)v11 = 128;
            *(uint128_u *)v31 = 0;
        continue_b12:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 400;
    } while ((uint64_t)v8 != v7);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
