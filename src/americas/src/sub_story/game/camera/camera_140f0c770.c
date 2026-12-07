#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d00.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299200.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/network/network_1403dbab0.h"
#include "americas/src/sub_story/game/network/network_1403dbb00.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/camera/camera_14049b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/scene/scene_140536190.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/scene/scene_140638cb0.h"
#include "americas/src/sub_story/game/system/system_140b1ff50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5b960.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410872a0.h"
#include "americas/src/sub_story/game/scene/scene_141324d70.h"
#include "americas/src/sub_story/game/peds/peds_1414341e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141801330.h"
#include "americas/src/sub_story/game/audio/audio_141d09910.h"
#include "americas/src/sub_story/game/network/network_141df0740.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142014740.h"
#include "americas/src/sub_story/game/streaming/streaming_143305f00.h"
#include "americas/src/sub_story/game/peds/peds_1433245a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433253f0.h"
#include "americas/src/sub_story/game/peds/peds_143329ba0.h"
#include "americas/src/sub_story/game/audio/audio_143329bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14332a490.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144efb330.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/script/script_144f61ce0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/script/script_144fc0db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52820.h"

int8_t sub_140f0c770(void)
{
    sub_140f0c790();
    sub_140f0c7e0();
    return 1;
}

void sub_140f0c790(void)
{
    uint32_t v1, v2, v3;

    v1 = (uint32_t)sub_140f0c7d0();
    *(uint32_u *)&g_1498f6ad0 = v1 - *(uint32_u *)&g_1498f6ac8;
    v2 = *(uint32_u *)&g_14a943788;
    *(uint32_u *)&g_1498f6ac8 = v1;
    v3 = *(uint32_u *)&g_14a94378c;
    *(uint32_u *)&g_1498f6acc = v2;
    *(uint32_u *)&g_1498f6ad4 = v3;
    return;
}

int32_t sub_140f0c7d0(void)
{
    return *(uint32_u *)&g_14856c6b4;
}

void sub_140f0c7e0(void)
{
    struct s_140f0c7e0_32 *v1;
    struct s_140f0c9f0_0 *v2;
    struct s_140f0c9f0_1 *v3;
    struct s_140f0c7e0_33 *v4;
    uint32_t v5, v7, v8;
    struct s_140f0c7e0_34 *v6;
    void *v9;

    v1 = *(ptr_u *)&g_14ab56e38;
    sub_140f0c9f0(&g_1485687d0, v1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = (struct s_140f0c9f0_0 *)&g_148568900;
        v3 = NULL;
    } else {
        v4 = (struct s_140f0c7e0_33 *)sub_145226dc0(v1->f0x9c_32);
        if (v4 != NULL) {
            v5 = v4->f0x660_32;
            if (v5 == 0x1ffff) {
                v2 = (struct s_140f0c9f0_0 *)&g_148568900;
                v3 = NULL;
            } else {
                v6 = *(ptr_u *)&g_14abb6918;
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) != 0) {
                    v2 = (struct s_140f0c9f0_0 *)&g_148568900;
                    v3 = NULL;
                } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                    v2 = (struct s_140f0c9f0_0 *)&g_148568900;
                    v3 = NULL;
                } else {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 == NULL) {
                        v2 = (struct s_140f0c9f0_0 *)&g_148568900;
                        v3 = NULL;
                    } else {
                        v3 = v9 + v7 * v6->f0x8_32;
                        if ((uint8_t)sub_140051b90(*(uint64_u *)((void *)v3 + 32)) == 0) {
                            v2 = (struct s_140f0c9f0_0 *)&g_148568900;
                            v3 = NULL;
                        } else {
                            v2 = (struct s_140f0c9f0_0 *)&g_148568900;
                        }
                    }
                }
            }
        } else {
            v2 = (struct s_140f0c9f0_0 *)&g_148568900;
            v3 = NULL;
        }
    }
    sub_140f0c9f0(v2, v3);
    sub_140f0c8d0();
    if (*(uint8_t *)&g_146b08e9a != 1) {
        return;
    }
    if (*(uint32_u *)&g_14856bc64 >= *(uint32_u *)&g_14856bc98) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f862d0() == 0), 0)) {
        if (*(uint8_t *)&g_149e25659 == 1) {
            sub_140f0dfa0(); return;
        }
        return;
    }
    return;
}

void sub_140f0c8d0(void)
{
    void *v1;
    struct s_140f0c8d0_32 *v2;
    uint8_t v3, v9, v11;
    struct s_140f0c8d0_33 *v4;
    struct s_140f0c8d0_34 *v5;
    uint32_t v6, v7, v8, v10, v12;

    v1 = (void *)sub_1450ea1c0();
    v2 = *(ptr_u *)&g_14ab56e38;
    v3 = 1;
    if (v2 == NULL) {
        *(uint8_t *)&g_146b08e9a = v3;
        return;
    }
    v4 = (struct s_140f0c8d0_33 *)sub_144da6540(v2->f0x9c_32);
    if (v4 == NULL) {
        *(uint8_t *)&g_146b08e9a = v3;
        return;
    }
    v5 = (struct s_140f0c8d0_34 *)v4->f0x1080_64;
    if (v5 == NULL) {
        *(uint8_t *)&g_146b08e9a = v3;
        return;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        *(uint8_t *)&g_146b08e9a = v3;
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        *(uint8_t *)&g_146b08e9a = v3;
        return;
    }
    if ((v5->f0xc4_32 >> 10) & 1) {
        *(uint8_t *)&g_146b08e9a = v3;
        return;
    }
    if ((v5->f0xc4_32 >> 9) & 1) {
        *(uint8_t *)&g_146b08e9a = v3;
        return;
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        *(uint8_t *)&g_146b08e9a = v3;
        return;
    }
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xd4d361d2)   != 0) {
            *(uint8_t *)&g_146b08e9a = v3;
            return;
        }
    }
    v6 = v5->f0xb8_32;
    v7 = *(uint32_u *)&g_149df79e8;
    if (v6 != 2) {
        v8 = v7 - 2;
        v9 = (v8 & 0xfffffffd) == 0;
        if (v6 != 1) {
            v10 = v7 & 0xfffffffd;
            if (v6 == 0) {
                v3 = 0;
                *(uint8_t *)&g_146b08e9a = v3;
                return;
            }
            v11 = v10 != 1;
        } else {
            v11 = 0;
        }
    } else {
        v12 = v7 & 0xfffffffd;
        v9 = 1;
        v11 = v12 != 1;
    }
    v3 = (v7 != 0) & v11 & ~v9;
    *(uint8_t *)&g_146b08e9a = v3;
    return;
}

void sub_140f0c9f0(struct s_140f0c9f0_0 *a1, struct s_140f0c9f0_1 *a2)
{
    uint32_t v1, v8, v10, v14, v26, v48, v50, v51;
    uint8_t v2, v3, v24, v30, v31, v32, v34, v35, v39, v40;
    uint64_t v4, v9, v12, v16, v18, v19, v20, v21, v37, v41, v42, v45;
    struct s_140f0c9f0_33 *v5;
    struct s_140f0c9f0_34 *v6;
    void *v7, *v17, *v25, *v52;
    struct s_140f0c9f0_46 *v11;
    struct s_140f0c9f0_37 *v13;
    uint16_t v15;
    struct s_140f0c9f0_38 *v22;
    bool v23, v33;
    uint128_t v27, v28;
    struct s_140f0c9f0_39 *v29;
    struct s_140f0c9f0_40 *v36;
    struct s_140f0c9f0_41 *v38;
    struct s_140b8e030_0 *v43;
    struct s_140f0c9f0_43 *v44;
    struct s_140f0c9f0_44 *v46;
    struct s_140f0c9f0_45 *v47;
    struct s_140f0c9f0_47 *v49;
    uint32_t local_240;
    uint32_t local_23c;
    uint8_t local_238[16];
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_1f9[89];
    uint8_t local_178[31];
    uint8_t local_159[89];
    uint8_t local_d8[31];
    uint8_t local_b9[89];

    v1 = a1->f0x94_32;
    v2 = a1->f0xc1_8;
    v3 = a1->f0x122_8;
    local_23c = 0x1ffff;
    sub_140f0d170(a1, &local_23c);
    sub_140f0d1f0(a1);
    a1->f0x123_8 = v3;
    a1->f0x94_32 = v1;
    a1->f0xc1_8 = v2;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    a1->f0x110_8 = 1;
    local_228 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_228, &local_218);
    *(uint128_t *)((void *)a1 + 224) = local_218;
    a1->f0x113_8 = (uint8_t)sub_140b5b960(a2);
    v4 = sub_1450718b0(a2, 1);
    a1->f0x121_8 = v4 != 0;
    if (v4 != 0) {
        v5 = (struct s_140f0c9f0_33 *)sub_144da6540(a2->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_140f0c9f0_34 *)v5->f0x1080_64;
            if (v6 != NULL) {
                if (__builtin_expect(!!((v6->f0xc4_32 >> 10) & 1), 1)) {
                    a1->f0x121_8 = 0;
                    goto L_b9;
                }
                if ((v6->f0xc4_32 >> 9) & 1) {
                    a1->f0x121_8 = 0;
                    goto L_b9;
                }
            }
        }
        v7 = (void *)sub_1450ea1c0();
        if (v7 != NULL) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0xd4d361d2)   != 0), 0)) {
                a1->f0x121_8 = 0;
            }
        }
    }
L_b9:
    v8 = a2->f0x9c_32;
    v9 = sub_1450ab0d0(v8);
    if (v9 == 0) {
        v10 = v8;
    } else {
        *(uint32_u *)local_238 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)&local_238[4] = 0xffffffff;
            if (v11->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_238[4] = 0xffffffff;
        }
        *(uint64_u *)&local_238[8] = 0xffffffff;
        sub_144f97310(local_178, v9, local_238, 0);
        sub_1400fb230(local_178, &local_218);
        v12 = *(uint64_u *)&local_159[81];
        if (v12 != 0) {
            ((fn_t)v12)((uint64_t)local_159 & 0xfffffffffffffff0);
        }
        sub_1400fb180(&local_218, local_178);
        sub_1400fb0d0(&local_218, local_d8);
        for (;;) {
            if ((uint8_t)sub_144f97150(local_178, local_d8) == 0) break;
            v13 = *(ptr_u *)(sub_144f97140(local_178) + 120);
            if (v13 == NULL) goto continue_b18;
            sub_140f0d1b0(v13->f0x10_64, &local_240);
            v14 = local_240;
            if (v14 == 0) goto continue_b18;
            v15 = a1->f0x108_16;
            if (v15 == a1->f0x10a_16) {
                sub_141df0740((void *)a1 + 256, (uint64_t)v15 + 16, v15);
                v16 = a1->f0x108_16;
            } else {
                v16 = v15;
            }
            v17 = (void *)a1->f0x100_64;
            a1->f0x108_16 = v16 + 1;
            *(uint32_u *)(v17 + ((uint64_t)(uint16_t)v16 << 2)) = v14;
        continue_b18:
            sub_144f97160(local_178);
        }
        v18 = *(uint64_u *)&local_b9[81];
        if (v18 != 0) {
            ((fn_t)v18)((uint64_t)local_b9 & 0xfffffffffffffff0);
        }
        v19 = *(uint64_u *)&local_159[81];
        if (v19 != 0) {
            ((fn_t)v19)((uint64_t)local_159 & 0xfffffffffffffff0);
        }
        v20 = *(uint64_u *)&local_1f9[81];
        if (v20 != 0) {
            ((fn_t)v20)((uint64_t)local_1f9 & 0xfffffffffffffff0);
        }
        v10 = a2->f0x9c_32;
    }
    v21 = sub_144fa1860(v10);
    v22 = (struct s_140f0c9f0_38 *)sub_144e63d10(v10);
    v23 = v22 == NULL;
    if (v23 || (v22->f0x234_8 & 0x10) == 0) {
        if (v21 == 0) {
            v24 = 0;
        } else {
            v24 = (*(uint8_t *)(v21 + 3648) & 0x10) >> 4;
        }
        a1->f0x111_8 = v24;
        if (v23) goto L_b34;
    } else {
        a1->f0x111_8 = 1;
    }
    sub_144e40a00(v22, &local_218);
    v25 = (void *)a1 + 240;
    *(uint128_t *)v25 = local_218;
    v26 = v22->f0x234_32;
    a1->f0x115_8 = ((uint8_t)v26 >> 5) & 1;
    a1->f0x116_8 = (uint8_t)(v26 >> 26) & 1;
    if (((uint8_t)v26 & 0x40) != 0) {
        v27 = *(uint128_t *)v25;
        v28 = v_fmul32x4(v27, v27);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) >= 0.1f) {
            a1->f0x11d_8 = 1;
        }
    }
L_b34:
    v29 = (struct s_140f0c9f0_39 *)sub_144dd1230(a2->f0x9c_32);
    if (v29 == NULL) {
        v30 = 0;
        v31 = 0;
    } else {
        v31 = v29->f0x10_8;
        v30 = 1.0f == v29->f0x44_f32;
    }
    a1->f0x11e_8 = v30;
    if (a1->f0x111_8 != 0 || a1->f0x115_8 == 0) {
        v32 = (a1->f0x11d_8 | v31) ^ 1;
    } else {
        v32 = 0;
    }
    v33 = v21 == 0;
    if (v33) {
        v34 = 0;
    } else {
        v34 = (*(uint8_t *)(v21 + 3675) & 0x40) >> 6;
    }
    if ((v32 & 1) != 0) {
        v35 = v34 | (0.0f > a1->f0xf8_f32);
    } else {
        v35 = 0;
    }
    a1->f0x112_8 = v35;
    a1->f0x11f_8 = (uint8_t)sub_140626f60(a2->f0x9c_32);
    v36 = (struct s_140f0c9f0_40 *)sub_14504fd40(a2);
    if (v36 == NULL) {
        v37 = 0;
    } else {
        v37 = sub_144e737c0(v36->f0x70_64, v36->f0x78_64, 2);
    }
    a1->f0x122_8 = v37;
    v38 = (struct s_140f0c9f0_41 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v38 != NULL) {
        v39 = a1->f0x11d_8;
        a1->f0x114_8 = (uint8_t)sub_144eea730(v38, 1, 0);
        if (v39 == 0) {
            a1->f0x117_8 = (uint8_t)sub_144e637a0(v38, 1);
            a1->f0x118_8 = (uint8_t)sub_144e637b0(v38, 1);
            v40 = (uint8_t)sub_144f14c70(v38->f0x14_32, 1);
            a1->f0x11b_8 = v40;
            if (v40 != 0) {
                v41 = sub_140b8eed0(v38, 0);
            } else {
                v41 = 0;
            }
            a1->f0x11c_8 = v41;
            if ((v31 & 1) != 0) {
                if (as_f32((uint32_t)sub_140faa580(a2)) >= 0.45f) {
                    v42 = sub_144eea720(v38, 1, 0);
                } else {
                    v42 = 0;
                }
            } else {
                v42 = sub_144eea720(v38, 1, 0);
            }
            a1->f0x11a_8 = v42;
            if ((uint8_t)sub_144e63790(v38, 1) == 0) {
                if ((uint8_t)sub_144eea720(v38, 1, 0) == 0) goto L_b53;
            }
            if (v33) {
                a1->f0x119_8 = 1;
            } else if ((*(uint8_t *)(v21 + 3657) & 8) == 0) {
                a1->f0x119_8 = 1;
            }
        }
    }
L_b53:
    a1->f0x124_8 = (uint8_t)sub_144edcba0(a2);
    v43 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
    if (v43 != NULL) {
        if (sub_140b8e030(v43, a2, __noarg) != 0) {
            a1->f0x125_8 = 1;
        }
    }
    v44 = (struct s_140f0c9f0_43 *)sub_144f68b80(a2->f0x9c_32);
    if (v44 != NULL) {
        if (__builtin_expect(!!((int32_t)v44->f0x5f2c_32 > 0), 0)) {
            v45 = 0;
        } else {
            v45 = sub_140f0d410(0, a2);
        }
        a1->f0x127_8 = v45;
    }
    v46 = (struct s_140f0c9f0_44 *)sub_140f0d380(a2);
    if (v46 != NULL && v46->f0x30_8 == 2) {
        a1->f0x120_8 = 1;
    } else {
        v47 = (struct s_140f0c9f0_45 *)sub_144dd7540(a2->f0x9c_32);
        if (v47 == NULL) goto L_b63;
        v46 = (struct s_140f0c9f0_44 *)v47->f0x898_64;
        if (((v46 == NULL) | ((v47->f0x10_8 & 0x20) == 0)) != 0) goto L_b63;
    }
    sub_140f0d920((void *)a1 + 48, v46, a2);
    v48 = local_23c;
    if (v48 != 0x1ffff) {
        v49 = *(ptr_u *)&g_14abbe8c8;
        v50 = v48 & 0x1ffff;
        v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
        if ((~v51 & v49->f0x30_32) == 0) {
            if ((v51 & 0x7fe0000) == (v48 & 0xfffe0000)) {
                v52 = (void *)v49->f0x0_64;
                if (v52 != NULL) {
                    if (__builtin_expect(!!((uint64_t)v52 + v50 * v49->f0x8_32 != (uint64_t)v46), 0)) {
                        sub_143329ba0(a1);
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x120_8 == 0 && (a1->f0xbe_8 & 1) != 0), 0)) {
        sub_140f0d650(a1, a2, v46);
        return;
    }
L_b63:
    if (__builtin_expect(!!((uint8_t)sub_140f0d2b0() == 0), 0)) {
        sub_140f0d8f0(a1, a1->f0x128_8);
    } else if (a1->f0x120_8 == 1) {
        sub_143329bb0(a1, a2, __noarg);
    } else {
        local_218 = 0;
        sub_140f0d4a0(a1, a2, 0, &local_218);
    }
    return;
}

void sub_140f0d170(struct s_140f0d170_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x90_32;
    sub_140f0d190((void *)a1 + 208, a1, (void *)a1 + 48); return;
}

void sub_140f0d190(struct s_140f0d190_0 *a1, struct s_140f0d190_1 *a2, struct s_140f0d190_2 *a3)
{
    uint64_t v1;

    v1 = a3->f0x88_64;
    a1->f0x8_8 = a3->f0x90_8;
    a1->f0x0_64 = v1;
    a1->f0x9_8 = a2->f0x120_8;
    return;
}

void sub_140f0d1b0(struct s_140f0d1b0_0 *a1, void *a2)
{
    if ((uint8_t)sub_14529a9c0(a1->f0x18_32, 1) == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_143326950(a2, a1->f0x8_32); return;
}

void sub_140f0d1f0(struct s_140f0d1f0_0 *a1)
{
    sub_140f0d240((void *)a1 + 48);
    a1->f0x108_16 = 0;
    a1->f0x127_8 = 0;
    *(v256_u *)((void *)a1 + 224) = v256(0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 272) = 0;
    a1->f0x11e_64 = 0;
    return;
}

void sub_140f0d240(struct s_140f0d240_0 *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 8) = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f800000;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    a1->f0x60_64 = 0x1ffff0001ffff;
    *(uint128_u *)((void *)a1 + 104) = 0;
    a1->f0x80_32 = 0xffffffff;
    a1->f0x78_64 = 0;
    a1->f0x84_64 = 0;
    a1->f0x89_64 = 0;
    return;
}

int8_t sub_140f0d2b0(void)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = *(uint32_u *)&g_1478b0364;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_14abbef44), 0)) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)&g_1478b0360;
    } else {
        v2 = sub_140f0d2f0();
        v3 = *(uint32_u *)&g_14abbef44;
        *(uint8_t *)&g_1478b0360 = v2;
        *(uint32_u *)&g_1478b0364 = v3;
    }
    return (uint8_t)v2 & 1;
}

int8_t sub_140f0d2f0(void)
{
    struct s_140f0d2f0_32 *v1;
    struct s_140f0d2f0_33 *v2;
    struct s_140f0d2f0_34 *v3;
    uint32_t v4;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140f0d2f0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140f0d2f0_34 *)v2->f0x1080_64;
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451ed070() != 0 || *(uint8_t *)&g_14abbe2e0 != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0 && (*(uint32_u *)&g_149df79e8 | v3->f0xb8_32) == 0), 1)) {
        if ((uint8_t)sub_144f61ce0() != 0) {
            if (!((v3->f0xc4_32 >> 10) & 1)) {
                v4 = v3->f0xc4_32;
                return !((v4 >> 9) & 1);
            }
        }
    }
    return 0;
}

void *sub_140f0d380(struct s_140f0d380_0 *a1)
{
    uint32_t v1, v6;
    struct s_140f0d380_32 *v2;
    uint64_t v3;
    struct s_140f0d380_33 *v4;
    struct s_140f0d380_34 *v5;
    struct s_140f0d380_35 *v7;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140f0d380_32 *)sub_144e63d10(v1);
    v3 = sub_1450021f0(v2->f0x234_32, v2->f0xb30_32);
    if (v3 != 0) {
        return (void *)v3;
    }
    v4 = (struct s_140f0d380_33 *)sub_144e63d10(v1);
    if ((v4->f0xb79_8 & 8) != 0) {
        v3 = sub_1450021b0(v4->f0x688_64);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            return (void *)v3;
        }
    }
    v5 = (struct s_140f0d380_34 *)sub_144dd7510(v1);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v5->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v6) != 0) {
            v7 = (struct s_140f0d380_35 *)sub_144de6230(v6);
            if (v7 != NULL) {
                return v7->f0x30_8 == 2 ? (void *)v7 : NULL;
            }
        }
    }
    return NULL;
}

int8_t sub_140f0d410(uint32_t a1, struct s_140f0d410_1 *a2)
{
    uint64_t v1, v3;
    struct s_140f0d410_32 *v2;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = sub_144fc04a0(a2->f0x9c_32);
    if (v1 != 0) {
        sub_140004b40(&g_1492c73e8);
        v2 = (struct s_140f0d410_32 *)sub_144e28f80(v1);
        local_48 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_48, local_38);
        v3 = sub_140b1ff50(v2->f0x0_32, v2->f0x8_64, a1, local_38, 0);
        sub_144d9dab0(&g_1492c73e8);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_140f0d4a0(struct s_140f0d4a0_0 *a1, struct s_140f0d4a0_1 *a2, uint32_t a3, void *a4)
{
    uint128_t xmm3;
    uint128_t v1, v2, v3, v4, v5, v10, v11, v12, v13, v17;
    uint64_t v6, v14;
    bool v7, v8;
    uint8_t v9, v15, v16, v18;

    v1 = *(uint128_t *)((void *)a1 + 240);
    v2 = *(uint128_t *)((void *)a1 + 224);
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = sub_142014740(a2->f0x9c_32);
    v7 = (uint8_t)v6 != 0;
    if (__builtin_expect(!!(!v7 && !(as_f32((uint32_t)v5) > 0.1f) && a1->f0x24_8 != 1), 0)) {
        *(uint128_t *)((void *)a1 + 16) = v2;
        return;
    }
    v8 = (uint8_t)a3 == 0;
    if (v8) {
        sub_140f0d8f0(a1, a1->f0x128_8);
        if (__builtin_expect(!!(v7 || a1->f0x114_8 != 0), 0)) {
            xmm3 = __clobbered_xmm3;
            goto L_b19;
        }
        v9 = ((a1->f0x115_8 | a1->f0x11b_8) ^ 1) | a1->f0x111_8;
        xmm3 = __clobbered_xmm3;
    } else {
        if (v7 || a1->f0x114_8 != 0) goto L_b19;
        v9 = 0;
    }
    v10 = v_fsub32x4(v2, *(uint128_u *)((void *)a1 + 16));
    if (!v8) {
        v10 = v_fsub32x4(v10, *(uint128_u *)a4);
    }
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = sub_143329cb0(v13, v5);
    if ((uint8_t)v14 != 0) {
        v15 = a1->f0x11d_8;
        if (((a1->f0x118_8 | (a1->f0x117_8 | v15)) & 1) == 0) {
            v16 = (a1->f0x11c_8 | a1->f0x119_8 | a1->f0x11a_8) ^ 1;
        } else {
            v16 = v15;
        }
        v17 = insert128(v13, as_u32(f32_sqrt(as_f32((uint32_t)v13))), 0, 32);
        v18 = a1->f0x128_8;
        if (((v9 | v16) & 1) == 0) {
            sub_141801330(v17, v18);
            xmm3 = __clobbered_xmm3;
        } else {
            sub_143329cf0(v17, v18);
            xmm3 = __clobbered_xmm3;
        }
    }
L_b19:
    sub_141d09910(a1, a2, (uint8_t)a3, xmm3);
    sub_1414341e0(a1->f0x111_8, a1->f0x112_8, a2->f0x9c_32, 0);
    *(uint128_t *)((void *)a1 + 16) = v2;
    return;
}

void sub_140f0d650(struct s_140f0d650_0 *a1, struct s_140f0d650_1 *a2, struct s_140f0d650_2 *a3)
{
    struct s_140f0d650_32 *v1;
    uint32_t v2, v9, v18;
    uint8_t v3, v16, v19;
    uint128_t v4, v5, v6, v10, v11, v12, v13, v14, v15;
    struct s_140f0d650_34 *v7;
    uint64_t v8;
    struct s_140f0d650_35 *v17;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_140f0d650_32 *)sub_144dd7540(a2->f0x9c_32);
    a1->f0x27_8 = 1;
    if ((uint8_t)sub_140f0d2b0() == 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v2 = a3->f0x9c_32;
    if ((uint8_t)sub_144dd0a60(v2) != 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1403dbab0(v2) != 0), 0)) {
        if ((*(uint8_t *)(sub_1450572a0(v2) + 16) & 4) != 0) goto L_140f0d6da;
    }
    v3 = a3->f0xfa_8;
    if (v3 > 11 || !(((uint32_t)3074 >> ((uint32_t)v3 & 0x1f)) & 1)) {
        *(uint128_t *)a1 = 0;
        return;
    }
L_140f0d6da:
    if (sub_141f7f8b0(v2) != 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if (sub_144e72cf0(v2) != 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v4 = *(uint128_t *)((void *)a1 + 128);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(0.1f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
        if (v1 == NULL || (v1->f0x10_8 & 0x20) == 0) {
            if ((uint8_t)sub_140b5b960(a2) != 0) {
                *(uint128_t *)a1 = 0;
                return;
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) != 0) {
            v7 = *(ptr_u *)&g_14abbe8c8;
            v8 = v7->f0x8_32;
            v9 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v8) & 0x1ffff;
            if (a1->f0x20_32 == ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9)) {
                VCALL(a3, 39)(a3, &local_58, v8);
                v10 = v_fsub32x4(*(uint128_t *)a1, local_58);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                sub_144faf080(a3, &local_98, 0);
                v13 = local_98;
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                if ((uint8_t)sub_143329cb0(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) == 0) {
                    return;
                }
                local_68 = *(uint128_t *)a1;
                v16 = a1->f0x128_8;
                sub_141324d70(a2, a3, &local_68, v16);
                local_88 = *(uint128_t *)((void *)a3 + 112);
                sub_144dc3790(&local_88, &local_98);
                *(uint128_t *)a1 = local_98;
                return;
            }
        }
        VCALL(a3, 39)(a3, &local_98);
        *(uint128_t *)a1 = local_98;
        v17 = *(ptr_u *)&g_14abbe8c8;
        v18 = (uint32_t)(((uint64_t)a3 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        a1->f0x20_32 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) != 0) {
        v19 = a1->f0x128_8;
        local_78 = *(uint128_t *)a1;
        sub_14332a4b0(a2, a3, &local_78, v19);
    }
    *(uint128_t *)a1 = 0;
    return;
}

void sub_140f0d8f0(struct s_140f0d8f0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x27_8 == 1), 0)) {
        sub_140f0df90(a2);
        a1->f0x27_8 = 0;
        *(uint128_t *)a1 = 0;
        a1->f0x20_32 = 0x1ffff;
    }
    return;
}

void sub_140f0d920(struct s_140f0d920_0 *a1, struct s_140f0d920_1 *a2, struct s_140f0d920_2 *a3)
{
    struct s_140f0d920_32 *v1;
    bool v2;
    struct s_144e40a00_0 *v3;
    struct s_140f0d920_33 *v4;
    uint64_t v5, v11, v12, v14, v16, v17, v21, v23, v24, v27;
    uint32_t v6, v13, v18, v25, v26, v31, v35, v36;
    uint128_t v7, v8;
    v256_t v9;
    uint8_t v10, v28, v29, v30, v33;
    void *v15, *v22, *v37;
    struct s_140f0d920_34 *v19;
    uint32_t v20;
    struct s_140f0d920_36 *v32;
    struct s_140f0d920_37 *v34;
    uint8_t local_48[16];

    v1 = (struct s_140f0d920_32 *)a2->f0x20_64;
    v2 = v1 == NULL;
    if (!v2 && (v1->f0x412_8 & 2) != 0) {
        return;
    }
    v3 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v3 != NULL) {
        sub_144e40a00(v3, local_48);
        *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)local_48;
    }
    v4 = *(ptr_u *)&g_14abbe8c8;
    v5 = v4->f0x8_32;
    v6 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v5) & 0x1ffff;
    a1->f0x60_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v7 = *(uint128_t *)((void *)a2 + 112);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)a1 = v9;
    a1->f0x20_64 = a2->f0x60_64;
    a1->f0x28_64 = a2->f0x68_64;
    *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    VCALL(a2, 39)(a2, local_48, v5);
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)local_48;
    a1->f0x84_32 = (uint32_t)as_u128(atan2f(a2->f0x44_32, a2->f0x54_32));
    v10 = a2->f0xfa_8;
    a1->f0x80_32 = v10;
    sub_140f0dd10(local_48, v10);
    a1->f0x7c_32 = *(uint32_u *)local_48;
    sub_140f0ddb0(a2->f0x9c_32, local_48);
    a1->f0x70_32 = *(uint32_u *)local_48;
    if (!v2) {
        a1->f0x68_32 = v1->f0x118_32;
        sub_140f0dd30(local_48, (uint32_t)v1->f0x3da_8 & 0x1f);
        a1->f0x74_32 = *(uint32_u *)local_48;
        v11 = *(uint64_u *)&g_14a922f30;
        if (v11 != 0) {
            v12 = v1->f0x60_64;
            if (v12 != 0) {
                if (*(uint8_t *)(v11 + 32) != 1 || *(uint8_t *)(v11 + 33) == 1) {
                    v13 = *(uint32_u *)(v11 + 20);
                    if (v13 == 0) goto L_b25;
                    v14 = *(uint64_u *)(v11 + 24);
                    v15 = *(ptr_u *)&g_14ab83ec0;
                    v16 = (uint64_t)v13 << 2;
                    v17 = 0;
                    for (;;) {
                        v18 = *(uint32_u *)(v14 + v17);
                        v19 = v15 + v18;
                        if (*(uint64_u *)((v18 != 0 ? (uint64_t)v19 : (uint64_t)v18) + 32) == v12) break;
                        v17 = v17 + 4;
                        if (v16 == v17) goto L_b25;
                    }
                } else {
                    v20 = *(uint32_u *)(v11 + 20) - 1;
                    if (v20 < 0) goto L_b25;
                    v21 = *(uint64_u *)(v11 + 24);
                    v22 = *(ptr_u *)&g_14ab83ec0;
                    v23 = 0;
                    v24 = (uint32_t)v20;
                    for (;;) {
                        v25 = (uint32_t)(v23 + v24) >> 1;
                        v26 = *(uint32_u *)(v21 + ((uint64_t)v25 << 2));
                        v19 = v22 + v26;
                        v27 = *(uint64_u *)((v26 != 0 ? (uint64_t)v19 : (uint64_t)v26) + 32);
                        if (v27 == v12) break;
                        if (v27 > v12) {
                            v24 = v25 - 1;
                        } else {
                            v23 = v25 + 1;
                        }
                        if ((int32_t)v23 > (int32_t)v24) goto L_b25;
                    }
                }
                if (v19 != NULL && v19->f0x19_8 == 1) {
                    sub_140019da0(*(uint32_u *)(v19->f0x10_64 + 32), local_48);
                    a1->f0x6c_32 = *(uint32_u *)local_48;
                }
            }
        }
    }
L_b25:
    a1->f0x88_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 1);
    v28 = a2->f0xfa_8;
    if (v28 > 14) {
        v29 = 0;
    } else {
        v29 = *(uint8_t *)(g_1463f817d + v28);
    }
    a1->f0x89_8 = v29;
    a1->f0x8a_8 = (uint8_t)sub_140f0dd00(a2);
    a1->f0x8b_8 = (v28 == 1) | ((uint8_t)(v28 - 5) < 2);
    a1->f0x8c_8 = (uint8_t)(v28 - 12) < 3;
    a1->f0x8d_8 = sub_144eb3750(a2->f0x9c_32) == (uint64_t)a3;
    a1->f0x8e_8 = sub_144e58980(a3->f0x9c_32) != 0;
    if ((v29 & 1) == 0) {
        v30 = v28 - 1;
        if (__builtin_expect(!!(v30 > 5), 0)) {
            v31 = 0x1db47a;
        } else {
            v31 = *(uint32_u *)(g_14674bdc0 + ((uint64_t)v30 << 2));
        }
    } else {
        v31 = 0x8b00064c;
    }
    a1->f0x78_32 = v31;
    sub_140f0dee0(a2, a3, (void *)a1 + 143, (void *)a1 + 144);
    a1->f0x92_8 = (uint8_t)sub_140f0dd50(a2);
    v32 = (struct s_140f0d920_36 *)sub_144efd1d0(a2, 1);
    if (__builtin_expect(!!(v32 != NULL), 0)) {
        v33 = v32->f0x30_8;
        v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3));
        v35 = (uint32_t)(((uint64_t)v32 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
        v36 = (((uint32_t)v33 & 0x1f) << 17) | v35 | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) << 5) & 0xffc00000);
        a1->f0x64_32 = v36;
        v37 = (void *)v32->f0x20_64;
        a1->f0x91_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v37, 16))(v37, &g_149a9f780, v36, v34);
    } else if (a1->f0x91_8 == 1 && a1->f0x88_8 == 0) {
        a1->f0x64_32 = 0x1ffff;
        a1->f0x91_8 = 0;
    }
    return;
}

int32_t sub_140f0dd00(struct s_140f0dd00_0 *a1)
{
    return sub_144efb330(a1->f0x9c_32);
}

int32_t sub_140f0dd10(void *a1, uint32_t a2)
{
    return sub_143305f00(a1, a2, &g_148568500, 15);
}

int32_t sub_140f0dd30(void *a1, uint32_t a2)
{
    return sub_143305f00(a1, a2, &g_148568580, 30);
}

int8_t sub_140f0dd50(struct s_140f0dd50_0 *a1)
{
    int8_t v1;
    uint64_t v2;
    uint32_t local_14;

    sub_140f0ddb0(a1->f0x9c_32, &local_14);
    if (local_14 == 0) {
        return 0;
    }
    v1 = a1->f0xfa_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 > 14) {
            return 0;
        }
        if (!(((uint32_t)0x718c >> ((uint32_t)v1 & 0x1f)) & 1)) {
            return 0;
        }
    }
    if ((uint8_t)(v1 - 12) >= 3) {
        v2 = sub_140f0dd00(a1);
        return (uint8_t)v2 ^ 1;
    }
    return 0;
}

void sub_140f0ddb0(uint32_t a1, void *a2)
{
    struct s_140f0ddb0_32 *v1;
    uint32_t v2, v4, v9, v16, v17, v18, v20;
    struct s_140f0ddb0_33 *v3;
    void *v5, *v6, *v12, *v13, *v21;
    uint64_t v7, v8, v14, v15, v22, v23;
    struct s_140f0ddb0_34 *v10;
    uint32_t v11;
    struct s_140f0ddb0_35 *v19;

    v1 = (struct s_140f0ddb0_32 *)sub_144e68150(a1);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v2 = v1->f0x2e0_32;
    if (v2 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v3 = *(ptr_u *)&g_14a922f20;
    if (v3 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
        v4 = v3->f0x14_32;
        if (v4 == 0) {
            *(uint32_u *)a2 = 0;
            return;
        }
        v5 = (void *)v3->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v5 + v8);
            v10 = v6 + v9;
            if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v2) break;
            v8 = v8 + 4;
            if (v7 == v8) {
                *(uint32_u *)a2 = 0;
                return;
            }
        }
    } else {
        v11 = v3->f0x14_32 - 1;
        if (v11 < 0) {
            *(uint32_u *)a2 = 0;
            return;
        }
        v12 = (void *)v3->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
            v10 = v13 + v17;
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v2) break;
            if (v18 > v2) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                *(uint32_u *)a2 = 0;
                return;
            }
        }
    }
    if (v10 == NULL || v10->f0x19_8 != 1) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v19 = (struct s_140f0ddb0_35 *)sub_140ddc560(v10->f0x10_64);
    v20 = v19->f0x4_32;
    if (v20 != 0) {
        v21 = (void *)v19->f0x8_64;
        v22 = (uint64_t)v20 << 2;
        v23 = 0;
        do {
            if (*(uint32_u *)(v21 + v23) == 0x1e2cda05) {
                *(uint32_u *)a2 = 0;
                return;
            }
            v23 = v23 + 4;
        } while (v22 != v23);
    }
    sub_14332f960(a2, v2); return;
}

void sub_140f0dee0(struct s_140f0dee0_0 *a1, struct s_144fc0db0_0 *a2, void *a3, void *a4)
{
    struct s_140f0dee0_32 *v1;
    bool v2;
    uint64_t v3;
    void *v4;
    uint8_t v5;

    v1 = (struct s_140f0dee0_32 *)sub_144fc0920(a1->f0x9c_32);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | ((v1->f0xe0_8 & 8) >> 3);
    } else {
        v3 = 0;
    }
    *(uint8_t *)a3 = v3;
    if (a2 != NULL && (uint8_t)v3 == 0) {
        v3 = sub_144eb3780(a1->f0x9c_32);
        if (v3 != 0) {
            v4 = (void *)(v3 + 64);
            if (sub_14503f360(v4) != (uint64_t)a2) {
                v3 = sub_144eb37f0(v4);
                if (v3 != (uint64_t)a2) goto L_b8;
            }
            v3 = sub_144fc0db0(a2, a1);
            *(uint8_t *)a3 = v3;
        }
    }
L_b8:
    if (__builtin_expect(!!(v2), 0)) {
        v5 = (v1->f0x18_64 != 0) & (v1->f0x14_32 != 0);
    } else {
        v5 = 0;
    }
    *(uint8_t *)a4 = v5;
    return;
}

void sub_140f0df90(uint8_t a1)
{
    if (a1 == 0) {
        sub_1433245a0(); return;
    }
    return;
}

void sub_140f0dfa0(void)
{
    uint32_t v1, v3, v4, v5, v11, v15, v17, v19, v20, v21, v26, v28, v30, v32, v34, v35, v38, v39, v40,
        v41, v43, v46, v47, v48, v50, v51, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v85, v87, v91, v93, v95, v97, v98, v99, v103, v106, v108, v110, v111,
        v114, v116, v117, v118, v120, v122, v123;
    void *v2, *v10, *v12, *v18, *v27, *v31, *v36, *v44, *v52, *v81, *v83, *v86, *v89, *v96, *v105, *v107,
        *v112, *v115, *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139,
        *v140, *v141, *v142, *v143;
    uint64_t v6, v7, v8, v9, v13, v14, v22, v23, v24, v29, v42, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v82, v84, v88, v92, v100, v101, v102, v104, v119, v121, v125, v126, v127;
    bool v16, v45, v94, v124;
    struct s_140f0dfa0_32 *v25;
    uint128_t v33, v37, v53, v90, v109, v113;
    uint8_t v49;
    uint8_t local_a8[40];
    uint8_t local_80[17];
    uint8_t local_68[12];

    v1 = *(uint32_u *)&g_149e254a8;
    v2 = *(ptr_u *)&g_149e254b0;
    *(uint128_t *)local_a8 = 0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 912;
    v7 = (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf) * 56;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = v2 + v9;
            sub_1410872a0(local_a8, local_80, v10);
            v11 = *(uint32_u *)&local_80[12];
            v13 = v11 & 0xf;
            v12 = *(ptr_u *)local_80;
            v14 = v11 >> 4;
            if (*(uint8_t *)&local_80[16] == 1) {
                *(uint32_u *)(v12 + v14 * 144 + (v13 << 3) + 16) = *(uint32_u *)v10;
            }
            *(uint32_u *)(v12 + v14 * 144 + (v13 << 3) + 20) = 0;
            if (v4 == v3) {
                v15 = v3;
                goto continue_b18;
            }
            v15 = v4 + 1;
            for (;;) {
                v16 = v15 == v3;
                if (v15 >= v3) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v15 >> 4) * 912 + (v15 & 0xf)))) goto continue_b18;
                v15 = v15 + 1;
            }
            v15 = v3;
        continue_b18:
            v9 = (uint64_t)(v15 >> 4) * 912 + (v15 & 0xf) * 56 + 16;
            v4 = v15;
        } while (v9 != v8);
    }
    v17 = *(uint32_u *)&g_149e25070;
    v18 = *(ptr_u *)&g_149e25078;
    v19 = v17 << 4;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v20 >> 4) * 3344 + (v20 & 0xf)))) break;
            v21 = v20 + 1;
            if (v19 == v21) {
                v20 = v19;
                break;
            }
            v20 = v21;
        }
    }
    v22 = (uint64_t)(v17 & 0xfffffff) * 3344;
    *(uint64_u *)&local_a8[24] = v22;
    v23 = (uint64_t)(v20 >> 4) * 3344 + (v20 & 0xf) * 208;
    if (v23 != v22) {
        *(uint64_u *)&local_a8[24] = *(uint64_u *)&local_a8[24] + 16;
        *(ptr_u *)&local_a8[32] = v18;
        v24 = v23 + 16;
        do {
            if ((*(uint8_t *)(v18 + v24 + 24) & 1) != 0) {
                v25 = *(ptr_u *)(*(uint64_u *)&local_a8[32] + v24 + 16);
                if (v25 != NULL) {
                    v26 = v25->f0x5c_32;
                    if (v26 != 0) {
                        v27 = (void *)v25->f0x60_64;
                        *(ptr_u *)&local_a8[16] = v27 + ((uint64_t)v26 << 2);
                        do {
                            v28 = *(uint32_u *)local_a8;
                            if (v28 == 0) {
                                v29 = v28;
                            } else {
                                v30 = *(uint32_u *)v27;
                                v31 = *(ptr_u *)&local_a8[8];
                                v32 = v28 - 1;
                                v33 = (uint8_t)v30 & 0x7f;
                                v34 = v30 >> 7;
                                for (;;) {
                                    v35 = v34 & v32;
                                    v36 = v31 + (uint64_t)v35 * 144;
                                    v37 = *(uint128_t *)v36;
                                    v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v38 != 0) {
                                        v39 = (uint16_t)v38;
                                        do {
                                            v40 = ctz32(v39);
                                            if (*(uint32_u *)(v36 + ((uint64_t)v40 << 3) + 16) != v30) goto continue_140f0e220;
                                            v41 = (v35 << 4) | v40;
                                            if (v41 == -1) {
                                                v29 = v28;
                                                goto break_b57;
                                            }
                                            v42 = (uint64_t)v31 + (uint64_t)(v41 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3) + 20;
                                            *(uint32_u *)v42 = *(uint32_u *)v42 + 1;
                                            goto continue_b78;
                                        continue_140f0e220:
                                            v43 = (v39 - 1) & v39;
                                            v39 = v43;
                                        } while (v39 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) {
                                        v29 = v28;
                                        break;
                                    }
                                    v34 = v35 + 1;
                                }
                            }
                            for (;;) {
                            break_b57:
                                v44 = *(ptr_u *)&local_a8[8];
                                v45 = (uint32_t)v29 == 0;
                                if (__builtin_expect(!!(v45), 1)) {
                                    v46 = 0;
                                } else {
                                    v48 = v29 - 1;
                                    v47 = *(uint32_u *)v27;
                                    v49 = (uint8_t)v47 & 0x7f;
                                    v50 = v47 >> 7;
                                    for (;;) {
                                        v51 = v50 & v48;
                                        v52 = v44 + (uint64_t)v51 * 144;
                                        v53 = *(uint128_t *)v52;
                                        v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v54 != 0) {
                                            v55 = (uint16_t)v54;
                                            do {
                                                v56 = ctz32(v55);
                                                if (*(uint32_u *)(v52 + ((uint64_t)v56 << 3) + 16) != v47) goto continue_140f0e3fe;
                                                v57 = (uint32_t)v29 << 4;
                                                v58 = v56 | (v51 << 4);
                                                if (v58 == v57) {
                                                    v59 = v57;
                                                    goto break_b77;
                                                }
                                                v60 = v58;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v60 >> 4) * 144 + (v60 & 0xf)))) {
                                                        v59 = v60;
                                                        goto break_b77;
                                                    }
                                                    v61 = v60 + 1;
                                                    v60 = v61;
                                                } while (v57 != v60);
                                                v59 = v57;
                                                goto break_b77;
                                            continue_140f0e3fe:
                                                v62 = (v55 - 1) & v55;
                                                v55 = v62;
                                            } while (v55 != 0);
                                        }
                                        v63 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                                        if (v63 != 0) break;
                                        v50 = v51 + 1;
                                    }
                                    v64 = *(uint32_u *)&local_a8[4];
                                    if (__builtin_expect(!!(v64 != (uint32_t)v29 * 1392 / 100), 1)) {
                                        v65 = ctz32(v63);
                                        v66 = (uint32_t)v29 << 4;
                                        v67 = (v51 << 4) | v65;
                                        *(uint8_t *)(v52 + v65) = v49;
                                        *(uint32_u *)&local_a8[4] = v64 + 1;
                                        if (v67 == v66) {
                                            v59 = v66;
                                        } else {
                                            v68 = v67;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v68 >> 4) * 144 + (v68 & 0xf)))) {
                                                    v59 = v68;
                                                    goto L_b76;
                                                }
                                                v69 = v68 + 1;
                                                v68 = v69;
                                            } while (v66 != v68);
                                            v59 = v66;
                                        }
                                    L_b76:
                                        *(uint32_u *)(v44 + (uint64_t)(v59 >> 4) * 144 + ((uint64_t)(v59 & 0xf) << 3) + 16) = *(uint32_u *)v27;
                                        break;
                                    }
                                    v46 = v64;
                                }
                                v70 = v46 << 1;
                                v71 = mulhi_u64((uint64_t)(v70 < 17 ? 16 : v70) * 100 + 86, 0x2f149902f149903) - 1;
                                v72 = (v71 >> 1) | v71;
                                v73 = (v72 >> 2) | v72;
                                v74 = (v73 >> 4) | v73;
                                v75 = (v74 >> 8) | v74;
                                v76 = ((v75 >> 16) | v75) + 1;
                                v77 = (v76 & 0xfffffffffffffff0) * 9;
                                v78 = sub_144d9c140(16, v77);
                                *(uint64_u *)&local_a8[8] = v78;
                                *(uint32_u *)local_a8 = (uint32_t)(v76 >> 4);
                                v79 = 0;
                                do {
                                    *(uint64_u *)(v78 + v79) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v78 + v79) + 8) = 0x8080808080808080;
                                    v79 = v79 + 144;
                                } while (v77 != v79);
                                if (!v45) {
                                    v80 = (uint64_t)(uint32_t)v29 * 144 + (uint64_t)v44;
                                    v81 = v44;
                                    do {
                                        v82 = 0;
                                        do {
                                            v83 = v81 + v82;
                                            if (sub_overflow_s8(0, *(uint8_t *)v83)) goto continue_b52;
                                            v84 = (uint64_t)v81 + (v82 << 3) + 16;
                                            v85 = *(uint32_u *)v84;
                                            v87 = *(uint32_u *)local_a8 - 1;
                                            v86 = *(ptr_u *)&local_a8[8];
                                            v88 = (v85 >> 7) & v87;
                                            for (;;) {
                                                v89 = v86 + v88 * 144;
                                                v90 = *(uint128_t *)v89;
                                                v91 = movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0));
                                                if (v91 != 0) break;
                                                v88 = ((uint32_t)v88 + 1) & v87;
                                            }
                                            v92 = ctz32(v91);
                                            *(uint8_t *)(v89 + v92) = (uint8_t)v85 & 0x7f;
                                            *(uint64_u *)(v89 + (v92 << 3) + 16) = *(uint64_u *)v84;
                                            *(uint8_t *)v83 = 128;
                                        continue_b52:
                                            v82 = v82 + 1;
                                        } while (v82 != 16);
                                        v81 = v81 + 144;
                                    } while ((uint64_t)v81 != v80);
                                }
                                if (v44 != NULL) {
                                    sub_144d9c130(v44);
                                }
                                v29 = *(uint32_u *)local_a8;
                            }
                        break_b77:
                            *(uint32_u *)(v44 + (uint64_t)(v59 >> 4) * 144 + ((uint64_t)(v59 & 0xf) << 3) + 20) = 1;
                        continue_b78:
                            v27 = v27 + 4;
                        } while ((uint64_t)v27 != *(uint64_u *)&local_a8[16]);
                    }
                }
            }
            v18 = *(ptr_u *)&local_a8[32];
            if (v20 == v19) {
                v93 = v19;
                goto continue_b87;
            }
            v93 = v20 + 1;
            for (;;) {
                v94 = v93 == v19;
                if (v93 >= v19) {
                    if (v94) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v93 >> 4) * 3344 + (v93 & 0xf)))) goto continue_b87;
                v93 = v93 + 1;
            }
            v93 = v19;
        continue_b87:
            v24 = (uint64_t)(v93 >> 4) * 3344 + (v93 & 0xf) * 208 + 16;
            v20 = v93;
        } while (v24 != *(uint64_u *)&local_a8[24]);
    }
    v95 = *(uint32_u *)local_a8;
    v96 = *(ptr_u *)&local_a8[8];
    v97 = v95 << 4;
    if (v97 == 0) {
        v98 = 0;
    } else {
        v98 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v96 + (uint64_t)(v98 >> 4) * 144 + (v98 & 0xf)))) break;
            v99 = v98 + 1;
            if (v97 == v99) {
                v98 = v97;
                break;
            }
            v98 = v99;
        }
    }
    *(uint64_u *)&local_a8[16] = v95;
    v100 = (uint64_t)v97 * 9;
    v101 = (uint64_t)(v98 >> 4) * 144 + ((uint64_t)(v98 & 0xf) << 3);
    if (__builtin_expect(!!(v101 != v100), 0)) {
        v102 = v100 + 16;
        v103 = *(uint32_u *)&g_149e254a8;
        v104 = v101 + 16;
        do {
            if (v103 != 0) {
                v105 = v96 + v104;
                v106 = *(uint32_u *)v105;
                v107 = *(ptr_u *)&g_149e254b0;
                v108 = v103 - 1;
                v109 = (uint8_t)v106 & 0x7f;
                v110 = v106 >> 7;
                for (;;) {
                    v111 = v110 & v108;
                    v112 = v107 + (uint64_t)v111 * 912;
                    v113 = *(uint128_t *)v112;
                    v114 = movemask8x16(v_eq8x16(v113, v_shuffle8x16(v109, v109, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v114 != 0), 0)) {
                        v115 = v112 + 16;
                        v116 = (uint16_t)v114;
                        do {
                            v117 = ctz32(v116);
                            if (*(uint32_u *)(v115 + (uint64_t)v117 * 56) != v106) goto continue_140f0e759;
                            v118 = (v111 << 4) | v117;
                            if (v118 == -1) {
                                v103 = v103;
                                goto L_b144;
                            }
                            v119 = (uint64_t)(v117 & 0xf) * 56 + ((uint64_t)v107 + (uint64_t)(v118 >> 4) * 912);
                            sub_1401807d0(local_80, *(uint32_u *)(v119 + 32), *(uint32_u *)(v119 + 36), *(uint32_u *)(v119 + 40));
                            v120 = *(uint32_u *)(v105 + 4);
                            v121 = *(uint64_u *)local_80;
                            *(uint32_u *)&local_68[8] = *(uint32_u *)&local_80[8];
                            *(uint64_u *)local_68 = v121;
                            sub_145d52820(local_68, v120);
                            v103 = *(uint32_u *)&g_149e254a8;
                            goto L_b144;
                        continue_140f0e759:
                            v122 = (v116 - 1) & v116;
                            v116 = v122;
                        } while (v116 != 0);
                    }
                    if (movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0)) != 0) break;
                    v110 = v111 + 1;
                }
                v103 = v103;
            }
        L_b144:
            if (v98 == v97) {
                v123 = v97;
                goto continue_b152;
            }
            v123 = v98 + 1;
            for (;;) {
                v124 = v123 == v97;
                if (v123 >= v97) {
                    if (v124) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v96 + (uint64_t)(v123 >> 4) * 144 + (v123 & 0xf)))) goto continue_b152;
                v123 = v123 + 1;
            }
            v123 = v97;
        continue_b152:
            v104 = (uint64_t)(v123 >> 4) * 144 + ((uint64_t)(v123 & 0xf) << 3) + 16;
            v98 = v123;
        } while (v104 != v102);
    }
    v125 = *(uint64_u *)&local_a8[16];
    *(uint8_t *)&g_149e25659 = 0;
    if (v125 != 0) {
        v126 = (v125 << 4) + (v125 << 7);
        v127 = 0;
        do {
            v128 = v96 + v127;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v128 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = v128 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v128 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v128 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = v128 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = v128 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = v128 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = v128 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = v128 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = v128 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = v128 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = v128 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = v128 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = v128 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = v128 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v127 = v127 + 144;
        } while (v126 != v127);
    }
    if (v96 != NULL) {
        sub_144d9c130(v96);
    }
    return;
}
