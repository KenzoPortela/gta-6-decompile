#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14433aa90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/peds/peds_144310d00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14433aa90(struct s_14433aa90_0 *a1)
{
    uint32_t v1, v10, v13, v16, v17;
    struct s_14433aa90_33 *v2;
    uint64_t v3, v5, v14, v22, v25, v26;
    struct s_1401d89d0_1 *v4;
    uint8_t v6, v7, v8, v9, v23;
    struct s_14433aa90_36 *v11;
    struct s_14433aa90_37 *v12;
    struct s_14433aa90_40 *v15;
    struct s_14433aa90_38 *v18;
    void *v19, *v21;
    int32_t v20;
    struct s_14433aa90_39 *v24;
    uint8_t local_148[44];
    uint8_t local_118[44];
    uint8_t local_e8[44];
    uint8_t local_b8[44];
    uint8_t local_88[48];
    uint8_t local_58[48];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14433aa90_33 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x234_8 & 0x20) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1450aa1a0(v1, 1) != 0) {
        return 0;
    }
    if (sub_144f661b0(a1, 1) != 0) {
        return 0;
    }
    v3 = sub_144310e90(a1);
    if (v3 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = sub_1401d89d0(v3 + 128, v4);
    }
    sub_144f3ef00(local_58, a1);
    sub_1400b2e00(local_58, local_b8, 0xc9843c43, 1, 0);
    *(uint64_u *)&local_b8[32] = v5;
    *(uint128_t *)local_118 = *(uint128_u *)local_b8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_118[16] = *(uint64_u *)&local_b8[16];
        if (v6 != 0) {
            *(uint32_u *)&local_118[24] = *(uint32_u *)&local_b8[24];
        } else {
            sub_1455db994();
            v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_118[24] = *(uint32_u *)&local_b8[24];
            if (v7 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_118[16] = *(uint64_u *)&local_b8[16];
        *(uint32_u *)&local_118[24] = *(uint32_u *)&local_b8[24];
    }
    *(uint32_u *)&local_118[28] = *(uint32_u *)&local_b8[28];
    *(uint64_u *)&local_118[32] = *(uint64_u *)&local_b8[32];
    *(uint32_u *)&local_118[40] = *(uint32_u *)&local_b8[40];
    if ((uint8_t)sub_140c70250(local_118) != 0) {
        return 0;
    }
    sub_144f3ef00(local_88, a1);
    sub_1400b2e00(local_88, local_e8, 0xe4b1cf68, 1, 0);
    *(uint64_u *)&local_e8[32] = v5;
    *(uint128_t *)local_148 = *(uint128_u *)local_e8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_148[16] = *(uint64_u *)&local_e8[16];
        if (v8 != 0) {
            *(uint32_u *)&local_148[24] = *(uint32_u *)&local_e8[24];
        } else {
            sub_1455db994();
            v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_148[24] = *(uint32_u *)&local_e8[24];
            if (v9 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_148[16] = *(uint64_u *)&local_e8[16];
        *(uint32_u *)&local_148[24] = *(uint32_u *)&local_e8[24];
    }
    *(uint32_u *)&local_148[28] = *(uint32_u *)&local_e8[28];
    *(uint64_u *)&local_148[32] = *(uint64_u *)&local_e8[32];
    *(uint32_u *)&local_148[40] = *(uint32_u *)&local_e8[40];
    if ((uint8_t)sub_140c70250(local_148) != 0) {
        return 0;
    }
    v10 = a1->f0x9c_32;
    v11 = (struct s_14433aa90_36 *)sub_144da6540(v10);
    if (v11 != NULL) {
        v12 = (struct s_14433aa90_37 *)v11->f0x10c8_64;
        if (v12 != NULL) {
            v13 = v12->f0x14f0_32;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 != 0x1ffff) {
                v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                if (v15 != NULL) {
                    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                        v17 = v15->f0x30_32;
                        if ((v16 & v17) == v17) {
                            if (v15->f0x0_64 != 0) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    v18 = (struct s_14433aa90_38 *)sub_144fdf400(v10);
    if (v18 != NULL) {
        v19 = (void *)v18 + 768;
        sub_140004b40(v19);
        v20 = v18->f0x2fc_32;
        if (v20 < 1) {
            sub_144d9dab0(v19);
        } else {
            v21 = (void *)v18 + 440;
            v22 = 0;
            v23 = 1;
            do {
                v24 = *(ptr_u *)(v21 + ((uint32_t)*(uint16_u *)((void *)v18 + (v22 << 1) + 732) << 4) + 8);
                if (v24 != NULL && v24->f0x10_32 == 45) break;
                v22 = v22 + 1;
                v23 = v22 < (uint64_t)v20;
            } while (v22 != (uint64_t)v20);
            sub_144d9dab0(v19);
            if ((v23 & 1) != 0) {
                return 0;
            }
        }
    }
    v25 = sub_144e6ea40(a1->f0x9c_32);
    if (v25 != 0) {
        v26 = sub_140066b50(sub_144e6e9f0(v25), 0x1beaed6df);
        return v26;
    }
    return 0;
}
