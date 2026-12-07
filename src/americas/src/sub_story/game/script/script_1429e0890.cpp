#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e0890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/scene/scene_1404ab570.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/peds/peds_1414aab90.h"
#include "americas/src/sub_story/game/audio/audio_141cd6f60.h"
#include "americas/src/sub_story/game/audio/audio_141cd6f80.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/scene/scene_14509b3e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee600.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14630a370::sub_1429e0890(uint8_t a2, uint8_t a3)
{
    void *v1, *v3;
    struct s_1429e0890_35 *v2;
    uint64_t v4, v14, v17, v20;
    int32_t v5;
    uint32_t v6, v7, v8, v9, v11, v12, v18;
    bool v10, v16, v19, v21, v24;
    int64_t v13, v15, v22, v23;
    struct class_14651c9a0 *v25;
    struct class_14655cec0 *v26;
    uint64_t local_48;

    this->f0x6f5_8 = a2;
    this->f0x6f6_8 = a3;
    sub_140cdd0f0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = ((struct s_140644b10_37 *)(*(ptr_u *)(*(uint64_u *)v1 + 5232)));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = (void *)*(uint64_t __seg_gs *)0x58;
            v4 = v2->f0x3988_32;
            v5 = *(uint32_u *)(*(uint64_u *)v3 + (v4 << 2) + 5216);
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = v2->f0x3988_32;
            }
        } else {
            v4 = v2->f0x3988_32;
            v5 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v4 << 2) + 5216);
        }
    } else {
        v2 = ((struct s_140644b10_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
        v4 = v2->f0x3988_32;
        v5 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v4 << 2) + 5216);
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v4 << 2) + 5216) = 0;
    if (v5 >= 1) {
        v6 = atomic_add32((uint64_t)&v2->f0x20_32, 0xffffffff);
        v7 = v6 - 1;
        if ((uint8_t)v7 == 0) {
            if ((v7 & 0xff0000) == 0) {
                if ((v7 & 0xff00) != 0) {
                    v8 = v2->f0x20_32;
                    for (;;) {
                        v9 = atomic_cas32((uint64_t)&v2->f0x20_32, v8, v8 & 0xffff00ff);
                        v10 = v8 == v9;
                        v11 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                        if (v8 != v9) {
                            v8 = v11;
                        } else {
                            break;
                        }
                    }
                    v12 = (v11 >> 8) & 0xff;
                    if (v12 != 0) {
                        v13 = v2->f0x28_64;
                        v14 = (uint64_t)v12 << 32;
                        local_48 = v13;
                        for (;;) {
                            if (v13 < 0) {
                                if ((uint8_t)sub_1400062d0(((char *)((void *)v2)) + 40, v12, &local_48) != 0) break;
                                v13 = local_48;
                            } else {
                                v15 = atomic_cas64((uint64_t)&v2->f0x28_64, (uint64_t)v13, v13 + v14);
                                v16 = v13 == v15;
                                v13 = v16 ? v13 : v15;
                                if (local_48 == (uint64_t)v13) break;
                                local_48 = v13;
                            }
                        }
                    }
                }
            } else {
                v17 = v7;
                for (;;) {
                    if (((uint32_t)v17 & 0xff0000) == 0) break;
                    v18 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v17, (uint32_t)(v17 - 0x10000));
                    v19 = (uint32_t)v17 == v18;
                    v20 = v19 ? (uint64_t)(uint32_t)v17 : (uint64_t)v18;
                    v21 = (uint32_t)v17 != v18;
                    if (v21) {
                        v17 = v20;
                    } else {
                        v22 = v2->f0x30_64;
                        for (;;) {
                            local_48 = v22;
                            for (;;) {
                                if (v22 > -1) {
                                    v23 = atomic_cas64((uint64_t)&v2->f0x30_64, (uint64_t)v22, (uint64_t)(v22 + 4294967296));
                                    v24 = v22 == v23;
                                    v22 = v24 ? v22 : v23;
                                    if (local_48 == (uint64_t)v22) goto break_b21;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)v2)) + 48, 1, &local_48) != 0) goto break_b21;
                                v22 = local_48;
                            }
                        }
                    }
                break_b21:
                    if (!v21) break;
                }
            }
        }
    }
    this->f0x6f8_32 = v5;
    sub_144da28d0(1);
    sub_1451ee600();
    v25 = ((struct class_14651c9a0 *)(*(ptr_u *)&g_1499a9f80));
    if (v25->f0x5a0_8 == 1) {
        ((struct class_14651c9a0 *)(v25))->sub_141cd6f80();
    }
    sub_14509b3e0(((struct class_146186300 *)(this)));
    v26 = ((struct class_14655cec0 *)(*(ptr_u *)&g_14a02dfb8));
    sub_141cd6f60(((struct s_145180ce0_0 *)(v26->f0x468_64)), v26->f0x7cc_8); return;
}
