#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418003b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_1419ef4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

void sub_1418003b0(struct s_1418003b0_0 *a1)
{
    uint64_t v1, v16;
    struct s_1419ef4f0_0 *v2;
    bool v3;
    struct s_1418003b0_32 *v4;
    uint32_t v5, v6, v17, v18;
    struct s_1418003b0_33 *v7;
    uint8_t v8, v9, v11, v12, v13, v15;
    struct s_1418003b0_35 *v10;
    struct s_1418003b0_34 *v14;
    uint8_t local_c88[16];
    uint128_t local_c78;
    uint128_t local_c68;
    uint128_t local_c58;
    uint128_t local_c48;
    uint128_t local_c38;
    uint128_t local_c28;
    uint128_t local_c18;
    uint8_t local_c08[296];
    uint8_t local_578[24];

    sub_144ee9d60(local_578, a1);
    v1 = *(uint64_u *)local_578;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_144ee9de0(v1, *(uint32_u *)&local_578[20]) == 0) {
        return;
    }
    v2 = (struct s_1419ef4f0_0 *)sub_144fdf400(a1->f0x9c_32);
    v3 = v2 == NULL;
    if (v3) {
        v4 = NULL;
    } else {
        sub_140acc3f0(local_578, local_c08, 0);
        if (*(uint32_u *)&local_c08[272] == 0) {
            v4 = NULL;
        } else {
            v5 = *(uint32_u *)&local_c08[276];
            if (v5 == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_1418003b0_32 *)sub_1451f53e0(v5);
                v6 = *(uint32_u *)&local_c08[292];
                local_c28 = *(uint128_t *)&local_c08[64];
                sub_140aa8120(&local_c28, v6, local_c88);
                if (v4 != NULL) {
                    local_c18 = *(uint128_t *)local_c88;
                    if ((uint8_t)sub_1418006f0(v4->f0x30_8, v4->f0x38_64, &local_c18) != 0) {
                        sub_1419ef4f0(v2, v4, -1.0f);
                    }
                }
            }
        }
        sub_1451f5440(local_c08);
    }
    sub_1451f54f0(local_c08, local_578, 0);
    *(ptr_u *)local_c88 = local_c08;
    *(uint64_u *)&local_c88[8] = 0;
    sub_14033c5e0(local_c88);
    v7 = *(ptr_u *)local_c88;
    if (v7 == NULL) {
        sub_1451f5410(local_c08);
        return;
    }
    if (v3) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = (struct s_1418003b0_35 *)sub_1451f53e0(v7->f0x664_32);
            if (v10 == NULL) goto continue_b27;
            v11 = v10->f0x30_8;
            if (v11 == 3) {
                if ((v9 & 1) == 0) {
                    v9 = 1;
                    goto L_b32;
                }
            } else if (v11 == 2) {
                v8 = (v8 & 1) == 0 ? 1 : (uint32_t)v8;
            }
            if ((v9 & 1) == 0) goto continue_b27;
        L_b32:
            if ((v8 & 1) != 0) {
                sub_1451f5410(local_c08);
                return;
            }
        continue_b27:
            sub_14033c5e0(local_c88);
            v7 = *(ptr_u *)local_c88;
        } while (v7 != NULL);
    } else {
        v12 = 0;
        v13 = 0;
        do {
            v14 = (struct s_1418003b0_34 *)sub_1451f53e0(v7->f0x664_32);
            if (v14 == NULL) goto continue_b11;
            v15 = v14->f0x30_8;
            v16 = ((uint64_t)v14 & 0xffffffffffffff00) | v15;
            if (v15 == 3) {
                if ((v12 & 1) != 0) goto L_b15;
                v17 = v7->f0x674_32;
                local_c58 = *(uint128_t *)((void *)v7 + 1424);
                sub_140aa8120(&local_c58, v17, &local_c78);
                if ((void *)v14 != v4) {
                    local_c38 = local_c78;
                    v16 = sub_1418006f0(3, v14->f0x38_64, &local_c38);
                    if ((uint8_t)v16 != 0) {
                        ((void (*)(FD_ANYARGS))sub_1419ef4f0)(v2, v14, -1.0f,   &v16);
                    }
                }
                v16 = (v16 & 0xffffffffffffff00) | v14->f0x30_8;
                v12 = 1;
            }
            if ((uint8_t)v16 == 2) {
                if ((v13 & 1) == 0) {
                    v18 = v7->f0x674_32;
                    local_c68 = *(uint128_t *)((void *)v7 + 1424);
                    sub_140aa8120(&local_c68, v18, &local_c78);
                    if ((void *)v14 != v4) {
                        local_c48 = local_c78;
                        if ((uint8_t)sub_1418006f0(2, v14->f0x38_64, &local_c48) != 0) {
                            sub_1419ef4f0(v2, v14, -1.0f);
                        }
                    }
                    v13 = 1;
                }
            }
        L_b15:
            if ((v12 & 1) != 0 && (v13 & 1) != 0) {
                sub_1451f5410(local_c08);
                return;
            }
        continue_b11:
            sub_14033c5e0(local_c88);
            v7 = *(ptr_u *)local_c88;
        } while (v7 != NULL);
    }
    sub_1451f5410(local_c08);
    return;
}

int8_t sub_1418006f0(uint8_t a1, struct s_14026db50_1 *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint8_t v4;
    uint128_t local_28;

    if (((uint32_t)28 >> ((uint32_t)a1 & 0x1f)) & 1) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v1);
        ((void (*)(FD_ANYARGS))sub_14026db50)(&local_28, a2, (uint32_t)(uint16_t)v1 | 0x10000, 28);
        v2 = v_shuffle32x4(v_fmul32x4(local_28, *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.0f;
    } else {
        v4 = 0;
    }
    return v4;
}
