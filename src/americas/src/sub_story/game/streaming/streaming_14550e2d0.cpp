#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14550e2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/frontend/frontend_141336710.h"
#include "americas/src/sub_story/game/scene/scene_141336750.h"
#include "americas/src/sub_story/game/scene/scene_1413367a0.h"
#include "americas/src/sub_story/game/scene/scene_141336800.h"
#include "americas/src/sub_story/game/scene/scene_1413368f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14455f6a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_1466314b0::vf8(struct s_140724e30_0 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v9, v10, v12, v13, v14, v15, v16, v30, v32, v35, v36;
    struct s_141336800_2 *v4;
    uint32_t v6, v7, v8, v11, v17, v20, v24, v29, v39, v40;
    uint128_t v18, v22, v27, v31;
    float v19, v21, v23, v25, v26, v33, v34, v37;
    int32_t v28, v38;
    uint8_t local_2178[96];
    uint8_t local_210c[20];
    uint8_t local_20f8[32];
    uint8_t local_20d0[56];
    uint8_t local_2098[16];
    uint8_t local_1098[4096];

    __chkstk();
    *(uint64_u *)&local_2178[56] = a3;
    *(uint64_u *)&local_2178[48] = a4;
    *(v256_u *)local_20f8 = v256(0, 0, 0, 0);
    sub_1413367a0(a2, 0, ((struct s_1413367a0_2 *)(local_20f8)));
    v1 = *(uint64_u *)&local_20f8[24];
    v2 = this->f0x30_64;
    if (v2 == 0) {
        v3 = *(uint64_u *)&local_2178[48];
        *(uint32_u *)local_2098 = 0;
        ((fn_t)*(uint64_u *)&local_2178[56])(v1, local_2098, 16, 0, v3);
    } else {
        v4 = ((struct s_141336800_2 *)(*(ptr_u *)(v2 + 48)));
        ((struct class_1466314a8 *)((struct class_1466314a8 *)local_20d0))->ctor(0, 0, 0);
        if (v4 != NULL) {
            sub_141336800(((struct class_1466314a8 *)(local_20d0)), ((struct s_141336800_1 *)(v2)), v4, this->f0x40_32);
            v2 = (uint64_t)local_20d0;
        }
        sub_1413368f0(local_1098, *(uint64_u *)(v2 + 32), *(uint16_u *)(v2 + 28), *(uint32_u *)(g_14617de10 + ((uint64_t)(*(uint32_u *)(v2 + 20) == 1) << 2)));
        v5 = v2 + 16;
        v6 = this->f0x3c_32;
        if (*(uint32_u *)v5 == 0) {
            if (v6 != 0) {
                v7 = 0;
                for (;;) {
                    ((fn_t)*(uint64_u *)&local_2178[56])(v1, local_1098, this->f0x38_32 << 4, 0, *(uint64_u *)&local_2178[48]);
                    v8 = v7 + 1;
                    if (v8 >= this->f0x3c_32) break;
                    v7 = v8;
                }
            }
        } else {
            v9 = *(uint64_u *)&local_20f8[8];
            v10 = (v6 - 1) * v9;
            *(uint128_t *)&local_2178[80] = *(uint128_u *)&local_1098[4080];
            v11 = this->f0x38_32;
            if (v11 != 0) {
                v12 = (uint64_t)v11 << 4;
                v13 = 0;
                do {
                    v14 = v13 + 16;
                    *(uint128_u *)(local_2178 + ((uint32_t)v13 & 0xfffffff0) + 224) = *(uint128_u *)&local_1098[4080];
                    v13 = v14;
                } while (v12 != v13);
            }
            v15 = *(uint64_u *)&local_2178[48];
            v16 = *(uint64_u *)&local_2178[56];
            ((fn_t)v16)(v1, local_2098, v11 << 4, 0, v15);
            ((fn_t)v16)(v10 + v1, local_2098, this->f0x38_32 << 4, 0, v15);
            v17 = this->f0x38_32;
            v18 = *(uint128_t *)&local_2178[80];
            v19 = (float)(int64_t)(uint64_t)v17 * 0.5f;
            v20 = v17 - 1;
            v21 = v19 + -1.0f;
            v22 = insert128(__clobbered_xmm2, as_u32(v21), 0, 32);
            *(uint128_t *)local_2098 = v18;
            *(uint128_u *)(local_2178 + (v17 << 2) + 220) = v18;
            if (*(uint32_u *)v5 == 2) {
                sub_144560910(((struct s_14283d480_37 *)(local_210c)), v22, insert128(__clobbered_xmm2, as_u32(v21 * *(float_u *)(v2 + 40)), 0, 32));
            }
            if (v20 < 2) {
                ((struct class_1466314a8 *)((struct class_1466314a8 *)local_20d0))->dtor();
                return 1;
            }
            v23 = 1.0f / v21 * 256.0f;
            v24 = 1;
            do {
                v25 = (float)(int64_t)(uint64_t)v24;
                if (*(uint32_u *)v5 != 1) {
                    v26 = 0.5f - v19;
                    *(uint64_u *)&local_2178[64] = 1;
                    *(uint64_u *)&local_2178[72] = 4;
                    v27 = insert128(0x3f000000, as_u32(v26 + v25), 0, 32);
                    do {
                        v28 = f32_to_i32_trunc(f32_round_floor(f32_fma(v23, as_f32((uint32_t)sub_144560990(((struct s_140f6f8b0_34 *)(local_210c)), v26 + (float)(int64_t)(uint64_t)*(uint32_u *)&local_2178[64], v27)), 0.5f)));
                        if (v28 < 255) {
                            v29 = v28;
                        } else {
                            v29 = 255;
                        }
                        v30 = *(uint64_u *)&local_2178[72];
                        v31 = *(uint128_u *)(local_2178 + ((uint64_t)(v29 << 2) << 2) + 4320);
                        v32 = *(uint64_u *)&local_2178[64] + 1;
                        *(uint64_u *)&local_2178[72] = v30 + 4;
                        *(uint64_u *)&local_2178[64] = v32;
                        *(uint128_u *)(local_2178 + ((uint64_t)((uint32_t)v30 & 0xfffffffc) << 2) + 224) = v31;
                    } while (v20 != v32);
                } else {
                    v33 = 0.5f + (v25 - v19);
                    v34 = v33 * v33;
                    v35 = 1;
                    v36 = 4;
                    do {
                        v37 = 0.5f + ((float)(int64_t)(uint64_t)(uint32_t)v35 - v19);
                        v38 = f32_to_i32_trunc(f32_round_floor(f32_fma(v23, f32_sqrt(f32_fma(v37, v37, v34)), 0.5f)));
                        if (v38 < 255) {
                            v39 = v38;
                        } else {
                            v39 = 255;
                        }
                        v35 = v35 + 1;
                        *(uint128_u *)(local_2178 + ((uint64_t)((uint32_t)v36 & 0xfffffffc) << 2) + 224) = *(uint128_u *)(local_2178 + ((uint64_t)(v39 << 2) << 2) + 4320);
                        v36 = v36 + 4;
                    } while (v20 != v35);
                }
                v1 = v1 + v9;
                ((fn_t)*(uint64_u *)&local_2178[56])(v1, local_2098, this->f0x38_32 << 4, 0, *(uint64_u *)&local_2178[48]);
                v40 = v24 + 1;
                v24 = v40;
            } while (v24 != v20);
        }
        ((struct class_1466314a8 *)((struct class_1466314a8 *)local_20d0))->dtor();
    }
    return 1;
}
