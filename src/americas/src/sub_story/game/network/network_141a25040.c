#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a25040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14042abf0.h"
#include "americas/src/sub_story/game/scene/scene_1404b0230.h"
#include "americas/src/sub_story/game/physics/physics_1413c1060.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_141a25040(struct s_141a25040_0 *a1)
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
    sub_141a25140(a1, &local_48);
    a1->f0x8_64 = local_48;
    return;
}

void sub_141a25140(struct s_141a25140_0 *a1, void *a2)
{
    uint64_t v1, v5, v6, v15, v16, v25;
    uint32_t v2, v3, v13, v14, v21, v24;
    int32_t v4, v19;
    struct s_141a25140_32 *v7;
    struct s_141a25140_33 *v8;
    void *v9, *v17, *v18, *v26, *v27;
    struct s_141a25140_34 *v10;
    float v11;
    uint128_t v12;
    struct s_141a25140_35 *v20;
    struct s_141a25140_36 *v22;
    double v23;
    uint64_t local_70;

    if (a1->f0x11b_8 != 0) {
        v1 = 0;
    } else {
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
                if (v4 >= 0) {
                    v8 = *(ptr_u *)(v7->f0x20_64 + ((int64_t)v4 << 3));
                    if (v8 != NULL) {
                        v9 = (void *)(v6 + 8);
                        if ((uint64_t)v8 == *(uint64_u *)v9) {
                            v10 = (struct s_141a25140_34 *)v8->f0x38_64;
                            if (v10 != NULL) {
                                if ((int32_t)v10->f0x1c_32 >= 1) {
                                    *(uint64_u *)v9 = 0;
                                    v11 = *(float_u *)(a1->f0x20_64 + v5 + 20);
                                    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v8,   &v12);
                                    v13 = a1->f0x10_32;
                                    v14 = a1->f0x1c_32;
                                    v15 = v8->f0x38_64;
                                    if (v14 == a1->f0x18_32) {
                                        sub_143145800((void *)a1 + 24, (v14 > 1 ? v14 >> 1 : 1) + v14);
                                        v16 = a1->f0x1c_32;
                                    } else {
                                        v16 = v14;
                                    }
                                    v17 = (void *)a1->f0x20_64;
                                    a1->f0x1c_32 = v16 + 1;
                                    v18 = v17 + (uint64_t)(uint32_t)v16 * 24;
                                    *(uint64_u *)v18 = v15;
                                    *(uint64_u *)(v18 + 8) = 0;
                                    *(uint32_u *)(v18 + 16) = v13;
                                    *(float_u *)(v18 + 20) = as_f32((uint32_t)v12) + v11;
                                    a1->f0x10_32 = 0xffffffff;
                                    goto continue_b2;
                                }
                            }
                        }
                    }
                }
                v19 = v4 + 1;
                a1->f0x10_32 = v19;
                if (v19 >= (int32_t)v7->f0x1c_32) goto continue_141a251cc;
                if (v4 < -1) {
                    *(uint64_u *)(v6 + 8) = 0;
                    goto continue_b2;
                }
                v20 = *(ptr_u *)(v7->f0x20_64 + ((uint64_t)(uint32_t)v19 << 3));
                *(ptr_u *)(v6 + 8) = v20;
                if (v20 == NULL) goto continue_b2;
                if ((uint8_t)sub_141a25380(v20->f0x8_64) == 0) goto continue_b2;
                v1 = *(uint64_u *)(v7->f0x20_64 + ((uint64_t)a1->f0x10_32 << 3));
                *(uint64_u *)a2 = v1;
                return;
            continue_141a251cc:
                v21 = *(uint32_u *)(v6 + 16);
                a1->f0x1c_32 = v3;
                a1->f0x10_32 = v21;
                v2 = v3;
            }
            sub_1413c1060(a1, &local_70);
            v22 = (struct s_141a25140_36 *)local_70;
            if (v22 != NULL) {
                v23 = v22->f0x28_f64;
                v24 = a1->f0x1c_32;
                if (v24 != a1->f0x18_32) {
                    v25 = v24;
                } else {
                    sub_143145800((void *)a1 + 24, (v24 > 1 ? v24 >> 1 : 1) + v24);
                    v25 = a1->f0x1c_32;
                }
                v26 = (void *)a1->f0x20_64;
                a1->f0x1c_32 = v25 + 1;
                v27 = v26 + (uint64_t)(uint32_t)v25 * 24;
                *(ptr_u *)v27 = (void *)v22 + 80;
                *(uint64_u *)(v27 + 8) = 0;
                *(uint32_u *)(v27 + 16) = 0xffffffff;
                *(float_u *)(v27 + 20) = (float)v23;
                a1->f0x10_32 = 0xffffffff;
            }
            if (a1->f0x11b_8 == 1) {
                v1 = 0;
                break;
            }
        }
    }
    *(uint64_u *)a2 = v1;
    return;
}

int8_t sub_141a25380(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    return sub_144d9f880(v1, *(uint64_u *)&g_146dd9310);
}
