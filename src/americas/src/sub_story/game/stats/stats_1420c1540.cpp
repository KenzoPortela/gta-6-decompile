#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420c1540.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/network/network_1416e7460.h"

uint64_t class_1465cbf60::vf4(struct s_140a7ba40_1 *a2)
{
    struct s_1420c1540_32 *v1;
    struct s_1420c1540_33 *v2;
    uint64_t v3;
    struct s_1420c1540_34 *v4, *v10, *v14;
    struct s_1420c1540_35 *v5, *v11, *v15;
    uint128_t v6, v22, v23, v24, v25;
    uint32_t v7, v8, v9, v12, v16, v18, v19, v20, v21;
    float v13, v17;

    v1 = (struct s_1420c1540_32 *)sub_140a7bac0(((struct s_140a7bac0_0 *)(a2->f0x90_64)));
    v2 = (struct s_1420c1540_33 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2)));
    if (v1 == NULL) {
        if (v2 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v4 = (struct s_1420c1540_34 *)v2->f0x28_64;
        v5 = (struct s_1420c1540_35 *)v2->f0x30_64;
        if (v5 == NULL) {
            if (v4 == NULL) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v6 = (uint128_t)as_u32(f32_min_x86(v4->f0xe4_f32, v4->f0x104_f32));
        } else {
            v7 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
            v8 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v5, 1)(v5);
                v9 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v5, 2)(v5);
                }
            }
            if (v4 == NULL) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v10 = (struct s_1420c1540_34 *)v2->f0x28_64;
            v11 = (struct s_1420c1540_35 *)v2->f0x30_64;
            if (v11 == NULL) {
                v6 = (uint128_t)as_u32(f32_min_x86(v10->f0xe4_f32, v10->f0x104_f32));
            } else {
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 1);
                v13 = v10->f0x104_f32;
                v14 = (struct s_1420c1540_34 *)v2->f0x28_64;
                v15 = (struct s_1420c1540_35 *)v2->f0x30_64;
                if (v15 == NULL) {
                    v6 = (uint128_t)as_u32(f32_min_x86(v14->f0xe4_f32, v13));
                } else {
                    v16 = atomic_add32((uint64_t)&v15->f0x8_32, 1);
                    v17 = v14->f0xe4_f32;
                    v18 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
                    v6 = (uint128_t)as_u32(f32_min_x86(v17, v13));
                    if (v18 == 1) {
                        VCALL(v15, 1)(v15, v17);
                        v19 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
                        if (v19 == 1) {
                            VCALL(v15, 2)(v15);
                        }
                    }
                }
                v20 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                if (v20 == 1) {
                    VCALL(v11, 1)(v11);
                    v21 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                    if (v21 == 1) {
                        VCALL(v11, 2)(v11);
                    }
                }
            }
        }
    } else {
        v6 = (uint128_t)as_u32(f32_min_x86(v1->f0x50_f32, v1->f0x54_f32));
    }
    v22 = this->f0x10_32;
    v23 = this->f0x14_32;
    if (this->f0x18_8 != 1) {
        v24 = v_fcmp_olt32x4(v6, v23);
        v25 = v_fcmp_olt32x4(v22, v6);
    } else {
        v24 = v_fcmp_ole32x4(v6, v23);
        v25 = v_fcmp_ole32x4(v22, v6);
    }
    v3 = (uint32_t)(v24 & v25);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
