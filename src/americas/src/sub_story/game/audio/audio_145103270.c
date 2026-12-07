#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145103270.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1410376c0.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/scene/scene_14315d550.h"
#include "americas/src/sub_story/game/animation/animation_14315da00.h"
#include "americas/src/sub_story/game/animation/animation_14315e000.h"
#include "americas/src/sub_story/game/animation/animation_14315eef0.h"

uint64_t sub_145103270(struct s_145103270_0 *a1, uint64_t a2)
{
    struct s_145103270_32 *v1, *v22;
    uint32_t v2, v4, v5, v6, v15, v18, v19, v21;
    void *v3;
    uint64_t v7, v8, v9, v13, v20;
    struct s_145103270_33 *v10;
    uint8_t v11;
    struct s_145103270_34 *v12, *v14;
    struct s_140240750_0 *v16;
    struct s_145103270_35 *v17;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_145103270_32 *)a1->f0x8_64;
    v2 = v1->f0x38_32;
    v3 = (void *)v1->f0x40_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint8_t)(v5 << 4);
    v9 = (uint64_t)(v5 >> 4) * 272 + v8;
    if (v9 == v7) {
        return v7;
    }
    local_50 = (uint64_t)a1 + 40;
    v10 = v3 + (v9 + 16);
    v11 = a2;
    do {
        v12 = (struct s_145103270_34 *)v10->f0x8_64;
        if (v12 != NULL) {
            v13 = VCALL(v12, 1)(v12, v8, v9);
            if (v13 == *(uint64_u *)&g_146df2cf0) {
                v14 = (struct s_145103270_34 *)v10->f0x8_64;
                if ((v14->f0x18_32 & 0xfffffffd) == 0) {
                    v15 = v14->f0x10_32;
                    if (v15 != 0) {
                        if (v11 != 0 || v14->f0x1c_32 - 1 >= 2) {
                            v16 = (struct s_140240750_0 *)a1->f0x18_64;
                            local_51 = v11;
                            sub_140240750(v16, &local_48, v15, 1, 0);
                            v17 = (struct s_145103270_35 *)local_48;
                            if (v17 != NULL) {
                                v18 = v14->f0x1c_32;
                                v19 = v10->f0x0_32;
                                v20 = VCALL(v17, 6)(v17);
                                if ((uint32_t)v20 != 18) {
                                    v21 = v20 - 9;
                                    if (v21 < 9) {
                                        switch ((uint64_t)v21) {
                                        case 0:
                                            sub_14315da00(local_50, v19, v17->f0x108_32, v18 == 2, 0);
                                            break;
                                        case 1: case 2: case 3: case 4: case 5:
                                            break;
                                        case 6:
                                            sub_1416e2820(local_50, v19, v17->f0x108_32, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v18 == 2));
                                            break;
                                        case 7:
                                            sub_14315eef0(local_50, v19, v17->f0x108_64, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v18 == 2));
                                            break;
                                        case 8:
                                            sub_14315e000(local_50, v19, v17->f0x108_32, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v18 == 2));
                                            break;
                                        default:
                                            __unreachable();
                                        }
                                    } else if ((uint32_t)v20 == 5) {
                                        sub_14315d550(local_50, v19, (__clobbered_r8 & 0xffffffffffffff00) | v17->f0x108_8, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v18 == 2));
                                    }
                                } else {
                                    sub_140242080(local_50, v19, v17->f0x108_32, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v18 == 2));
                                }
                            }
                            v11 = local_51;
                        }
                    }
                }
            }
        }
        if (v5 == v4) {
            v7 = v4;
            goto continue_b24;
        }
        v7 = v5 + 1;
        for (;;) {
            if ((uint32_t)v7 >= v4) {
                if ((uint32_t)v7 == v4) {
                    v7 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)((uint32_t)v7 >> 4) * 272 + ((uint32_t)v7 & 0xf)))) break;
            v7 = (uint32_t)v7 + 1;
        }
    continue_b24:
        v22 = (struct s_145103270_32 *)a1->f0x8_64;
        v9 = (((uint32_t)v7 & 0xf) << 4) + ((uint64_t)((uint32_t)v7 >> 4) * 272 + (uint64_t)v3);
        v8 = (uint64_t)(v22->f0x38_32 & 0xfffffff) * 272 + v22->f0x40_64;
        v10 = (struct s_145103270_33 *)(v9 + 16);
        v5 = v7;
    } while (v9 != v8);
    return v7;
}
