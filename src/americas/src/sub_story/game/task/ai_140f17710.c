#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f17710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1432efdd0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

float sub_140f17710(struct s_140f17710_0 *a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    uint32_t v1, v4, v5, v6;
    struct s_140f177f0_0 *v2;
    uint128_t v3;
    struct s_140f17710_32 *v7;
    float v8;
    struct s_140f17710_34 *v9;

    v1 = a1->f0x4_32;
    v2 = (struct s_140f177f0_0 *)sub_1452f7180(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (uint32_t)sub_140b734e0(a1->f0x0_32, v1);
        v3 = sub_140f177f0(v2, a2, a3, a4, v4);
        v5 = a1->f0x0_32;
        v6 = a1->f0x4_32;
        v7 = (struct s_140f17710_32 *)sub_1452f7100(v5, v6);
        if (v7 != NULL) {
            v8 = *(float_u *)(v7->f0x10_64 + 140);
            if (v8 >= 0.0f) {
                v3 = (uint128_t)as_u32(v8 * as_f32((uint32_t)v3));
            }
        }
        v9 = (struct s_140f17710_34 *)sub_140f177d0(v5, v6);
        if (v9 != NULL) {
            v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * *(float_u *)(v9->f0x10_64 + 36)), 0, 32);
        }
    }
    return as_f32((uint32_t)v3);
}

void *sub_140f177d0(uint32_t a1, uint32_t a2)
{
    struct s_140f177d0_32 *v1;
    void *v2;

    v1 = (struct s_140f177d0_32 *)sub_1452f7100(a1, a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x30_64;
    }
    return v2;
}

float sub_140f177f0(struct s_140f177f0_0 *a1, uint64_t a2, uint8_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v15;
    bool v2;
    struct s_140f177f0_34 *v3;
    struct s_140f177f0_32 *v4;
    float v5, v23;
    uint64_t v6, v7, v11, v19, v20, v21;
    struct s_140f177f0_36 *v8;
    struct s_140f177f0_37 *v9;
    struct s_140f177f0_39 *v10;
    uint16_t v12;
    struct s_140f177f0_40 *v13;
    struct s_140f177f0_41 *v14;
    struct s_140f177f0_44 *v16, *v18;
    struct s_140f177f0_42 *v17;
    uint128_t v22;
    uint32_t local_8c;
    uint8_t local_88[8];
    uint64_t local_80;

    v1 = a5;
    v2 = v1 == -1;
    if (v2 || a1->f0x118_16 <= v1) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(a1->f0x110_64 + ((uint64_t)v1 << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = *(ptr_u *)(v4->f0x10_64 + 256);
        }
    }
    v5 = *(float_u *)((v3 != NULL ? (uint64_t)v3 : a1->f0x10_64 + 208) + 4);
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(a2 >> 16)) {
        v7 = 0x6686685c;
    } else {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL) {
            v7 = 0x6686685c;
        } else {
            v9 = (struct s_140f177f0_37 *)v8->f0x48_64;
            if (((v9 == NULL) | ((v8->f0x154_8 & 1) == 0)) != 0) {
                v7 = 0x6686685c;
            } else {
                v10 = *(ptr_u *)(v8->f0x8_64 + 32);
                if (v10 == NULL) {
                    v7 = 0x6686685c;
                } else {
                    v11 = a2 >> 32;
                    if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v10->f0x10_8 != 6)) == 0) {
                        v12 = (uint16_t)sub_1403dc2f0(v8, v11);
                        if (v12 == 0xffff) {
                            v7 = 0x6686685c;
                            goto L_b21;
                        }
                        if (v12 >= v10->f0x9a_16) {
                            v7 = 0x6686685c;
                            goto L_b21;
                        }
                        if (*(uint64_u *)(v10->f0x70_64 + ((uint64_t)v12 << 3)) == 0) {
                            v7 = 0x6686685c;
                            goto L_b21;
                        }
                    }
                    v13 = (struct s_140f177f0_40 *)sub_144e63d10(v9->f0x9c_32);
                    if (v13 == NULL) {
                        v7 = 0x6686685c;
                    } else {
                        v14 = (struct s_140f177f0_41 *)v13->f0x928_64;
                        if (v14 == NULL) {
                            v7 = 0x6686685c;
                        } else if ((uint8_t)(v14->f0xc_8 - 1) > 1) {
                            v7 = 0x6686685c;
                        } else {
                            sub_140302820(local_88, a2);
                            v15 = *(uint32_u *)local_88;
                            local_8c = v15;
                            sub_14016a100(local_88, v9, v15);
                            if (v2) {
                                v16 = NULL;
                                v7 = local_8c;
                            } else {
                                v7 = local_8c;
                                if (a1->f0x118_16 <= v1) {
                                    v16 = NULL;
                                } else {
                                    v17 = *(ptr_u *)(a1->f0x110_64 + ((uint64_t)v1 << 3));
                                    if (v17 == NULL) {
                                        v16 = NULL;
                                    } else {
                                        v16 = *(ptr_u *)(v17->f0x10_64 + 256);
                                    }
                                }
                            }
                            v18 = (struct s_140f177f0_44 *)(v16 != NULL ? (uint64_t)v16 : a1->f0x10_64 + 208);
                            if (v18->f0x18_16 != 0) {
                                v19 = *(uint64_u *)local_88 & 0xffffffffffff;
                                v20 = 8;
                                v21 = 0;
                                for (;;) {
                                    sub_14016a100(&local_80, v9, *(uint32_u *)(v18->f0x10_64 + v20));
                                    if (v19 == (local_80 & 0xffffffffffff)) {
                                        v5 = *(float_u *)(v21 * 24 + v18->f0x10_64 + ((uint64_t)(a3 ^ 1) << 2) + 12);
                                        break;
                                    }
                                    v21 = v21 + 1;
                                    if (v21 >= v18->f0x18_16) break;
                                    v20 = v20 + 24;
                                }
                                v7 = local_8c;
                            }
                        }
                    }
                }
            }
        }
    }
L_b21:
    v22 = sub_1432ed770(v7, a3);
    v23 = v5 * (as_f32((uint32_t)v22) * as_f32((uint32_t)sub_1432efdd0(a1, a4, v1)));
    return v23;
}
