#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb3cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14042aba0.h"
#include "americas/src/sub_story/game/scene/scene_1404b0230.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145727390.h"

void sub_140fb3cc0(struct s_140fb3cc0_0 *a1)
{
    uint64_t v1, v3, v4;
    float v2;
    void *v5, *v6;
    uint64_t local_48;
    uint64_t local_40;

    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x1c_32 = 0;
    if (a1->f0x11b_8 == 0) {
        v1 = a1->f0x108_64;
        sub_140198500(v1, &local_48);
        if (local_48 != 0) {
            sub_140198500(v1, &local_48);
            v2 = (float)*(double_u *)(local_48 + 40);
            sub_140198500(v1, &local_40);
            v3 = local_40 + 80;
            if (a1->f0x18_32 == 0) {
                sub_143145800((void *)a1 + 24, 1);
                v4 = a1->f0x1c_32;
            } else {
                v4 = 0;
            }
            v5 = (void *)a1->f0x20_64;
            a1->f0x1c_32 = v4 + 1;
            v6 = v5 + (uint64_t)(uint32_t)v4 * 24;
            *(uint64_u *)v6 = v3;
            *(uint64_u *)(v6 + 8) = 0;
            *(uint32_u *)(v6 + 16) = 0xffffffff;
            *(float_u *)(v6 + 20) = v2;
            a1->f0x10_32 = 0xffffffff;
        }
    }
    sub_140fb3dc0(a1, &local_48);
    a1->f0x8_64 = local_48;
    return;
}

void sub_140fb3dc0(struct s_140fb3dc0_0 *a1, void *a2)
{
    uint64_t v1, v5, v6, v15, v17, v26;
    uint32_t v2, v3, v13, v14, v16, v22, v25, v27;
    int32_t v4, v20;
    struct s_140fb3dc0_32 *v7;
    struct s_140fb3dc0_34 *v8;
    void *v9, *v18, *v19, *v28, *v29;
    struct s_140fb3dc0_35 *v10;
    float v11;
    uint128_t v12;
    struct s_140fb3dc0_33 *v21;
    struct s_140fb3dc0_36 *v23;
    double v24;
    uint64_t local_50;

    if (a1->f0x11b_8 != 0) {
        v1 = 0;
        *(uint64_u *)a2 = v1;
        return;
    }
    for (;;) {
    continue_b2:
        v2 = a1->f0x1c_32;
        for (;;) {
            if (v2 == 0) break;
            v3 = v2 - 1;
            v4 = a1->f0x10_32;
            v5 = (uint64_t)v3 * 24;
            v6 = a1->f0x20_64 + v5;
            v7 = *(ptr_u *)v6;
            if (v4 > -1) {
                v8 = *(ptr_u *)(v7->f0x20_64 + ((int64_t)v4 << 3));
                if (v8 != NULL) {
                    v9 = (void *)(v6 + 8);
                    if ((uint64_t)v8 == *(uint64_u *)v9) {
                        v10 = (struct s_140fb3dc0_35 *)v8->f0x38_64;
                        if (v10 != NULL) {
                            if ((int32_t)v10->f0x1c_32 >= 1) {
                                *(uint64_u *)v9 = 0;
                                v11 = *(float_u *)(a1->f0x20_64 + v5 + 20);
                                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v8,   &v12);
                                v13 = a1->f0x10_32;
                                v14 = a1->f0x1c_32;
                                v15 = v8->f0x38_64;
                                if (v14 == a1->f0x18_32) {
                                    v16 = v14 >> 1;
                                    ((void (*)(FD_ANYARGS))sub_143145800)((void *)a1 + 24, (v14 > 1 ? v16 : 1) + v14, v16);
                                    v17 = a1->f0x1c_32;
                                } else {
                                    v17 = v14;
                                }
                                v18 = (void *)a1->f0x20_64;
                                a1->f0x1c_32 = v17 + 1;
                                v19 = v18 + (uint64_t)(uint32_t)v17 * 24;
                                *(uint64_u *)v19 = v15;
                                *(uint64_u *)(v19 + 8) = 0;
                                *(uint32_u *)(v19 + 16) = v13;
                                *(float_u *)(v19 + 20) = as_f32((uint32_t)v12) + v11;
                                a1->f0x10_32 = 0xffffffff;
                                goto continue_b2;
                            }
                        }
                    }
                }
            }
            v20 = v4 + 1;
            a1->f0x10_32 = v20;
            if (v20 >= (int32_t)v7->f0x1c_32) goto continue_140fb3f2a;
            if (v4 < -1) {
                *(uint64_u *)(v6 + 8) = 0;
                goto continue_b2;
            }
            v21 = *(ptr_u *)(v7->f0x20_64 + ((uint64_t)(uint32_t)v20 << 3));
            *(ptr_u *)(v6 + 8) = v21;
            if (v21 == NULL) goto continue_b2;
            if ((uint8_t)sub_140fb3fe0(v21->f0x8_64) == 0) goto continue_b2;
            v1 = *(uint64_u *)(v7->f0x20_64 + ((uint64_t)a1->f0x10_32 << 3));
            *(uint64_u *)a2 = v1;
            return;
        continue_140fb3f2a:
            v22 = *(uint32_u *)(v6 + 16);
            a1->f0x1c_32 = v3;
            a1->f0x10_32 = v22;
            v2 = v3;
        }
        sub_145727390(a1, &local_50);
        v23 = (struct s_140fb3dc0_36 *)local_50;
        if (v23 != NULL) {
            v24 = v23->f0x28_f64;
            v25 = a1->f0x1c_32;
            if (v25 != a1->f0x18_32) {
                v26 = v25;
            } else {
                v27 = v25 >> 1;
                ((void (*)(FD_ANYARGS))sub_143145800)((void *)a1 + 24, (v25 > 1 ? v27 : 1) + v25, v27);
                v26 = a1->f0x1c_32;
            }
            v28 = (void *)a1->f0x20_64;
            a1->f0x1c_32 = v26 + 1;
            v29 = v28 + (uint64_t)(uint32_t)v26 * 24;
            *(ptr_u *)v29 = (void *)v23 + 80;
            *(uint64_u *)(v29 + 8) = 0;
            *(uint32_u *)(v29 + 16) = 0xffffffff;
            *(float_u *)(v29 + 20) = (float)v24;
            a1->f0x10_32 = 0xffffffff;
        }
        if (a1->f0x11b_8 == 1) break;
    }
    v1 = 0;
    *(uint64_u *)a2 = v1;
    return;
}

int8_t sub_140fb3fe0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    return sub_144d9f880(v1, *(uint64_u *)&g_146dd7610);
}
