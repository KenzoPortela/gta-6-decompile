#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df8f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/scene/scene_140a823b0.h"
#include "americas/src/sub_story/game/stats/stats_140d9ffa0.h"
#include "americas/src/sub_story/game/physics/physics_142675540.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/camera/camera_144ff5d30.h"

void sub_1452df8f0(void)
{
    uint64_t v1, v7, v11, v12, v14, v20, v25;
    uint32_t v2, v4, v5, v6, v13, v15, v17, v18, v19, v24;
    void *v3, *v16, *v21, *v23;
    struct s_1452df8f0_32 *v8;
    struct s_1452df8f0_33 *v9;
    struct s_1452df8f0_34 *v10;
    struct s_1452df8f0_35 *v22;

    v1 = sub_144ee1290();
    v2 = *(uint32_u *)&g_1477ae3d8;
    v3 = *(ptr_u *)&g_1477ae3e0;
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
    v7 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v7 != (uint64_t)(v2 & 0xfffffff) * 272) {
        v8 = v3 + (v7 + 16);
        do {
            v9 = (struct s_1452df8f0_33 *)v8->f0x0_64;
            v10 = (struct s_1452df8f0_34 *)v9->f0x28_64;
            if (v10 != NULL) {
                if (v10->f0x10_32 != (uint32_t)v1) {
                    v11 = v8->f0x8_64;
                    v12 = *(uint64_u *)(v10->f0x0_64 + 16);
                    if (v12 != (uint64_t)class_146471050__vf2) {
                        ((fn_t)v12)(v10, v9, (uint32_t)v1, v11);
                    } else {
                        class_146471050__vf2((struct class_146471050 *)v10, v9, (uint32_t)v1, v11);
                    }
                }
            }
            if (v5 == v4) {
                v13 = v4;
                goto continue_b17;
            }
            v13 = v5 + 1;
            for (;;) {
                if (v13 >= v4) {
                    if (v13 == v4) {
                        v13 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) break;
                v13 = v13 + 1;
            }
        continue_b17:
            v14 = ((v13 & 0xf) << 4) + ((uint64_t)(v13 >> 4) * 272 + (uint64_t)v3);
            v8 = (struct s_1452df8f0_32 *)(v14 + 16);
            v5 = v13;
        } while (v14 != (uint64_t)(*(uint32_u *)&g_1477ae3d8 & 0xfffffff) * 272 + *(uint64_u *)&g_1477ae3e0);
    }
    v15 = *(uint32_u *)&g_1477ae3e8;
    v16 = *(ptr_u *)&g_1477ae3f0;
    v17 = v15 << 4;
    if (v17 == 0) {
        v18 = 0;
    } else {
        v18 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) break;
            v19 = v18 + 1;
            if (v17 == v19) {
                v18 = v17;
                break;
            }
            v18 = v19;
        }
    }
    v20 = (uint64_t)(v18 >> 4) * 272 + (uint8_t)(v18 << 4);
    if (v20 == (uint64_t)(v15 & 0xfffffff) * 272) {
        sfence();
        return;
    }
    v21 = v16 + (v20 + 16);
    for (;;) {
        v22 = *(ptr_u *)v21;
        if ((uint32_t)sub_140d9ffa0(v22) == -1) {
            v23 = (void *)v22->f0x28_64;
            VCALL(v23, 3)(v23, v22, (uint32_t)v1);
        }
        if (v18 == v17) {
            v24 = v17;
        } else {
            v24 = v18 + 1;
            for (;;) {
                if (v24 >= v17) {
                    if (v24 == v17) {
                        v24 = v17;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) break;
                v24 = v24 + 1;
            }
        }
        v25 = ((v24 & 0xf) << 4) + ((uint64_t)(v24 >> 4) * 272 + (uint64_t)v16);
        v21 = (void *)(v25 + 16);
        if (v25 == (uint64_t)(*(uint32_u *)&g_1477ae3e8 & 0xfffffff) * 272 + *(uint64_u *)&g_1477ae3f0) break;
        v18 = v24;
    }
    sfence();
    return;
}

uint64_t class_146471050__vf2(struct class_146471050 *self, struct s_1452dfb90_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_1452dfb90_32 *v1;
    uint32_t v2, v3;
    uint32_t local_2c;

    v1 = (struct s_1452dfb90_32 *)sub_144e40400(a2->f0xe0_32);
    self->f0x140_32 = 0;
    if (v1 != NULL) {
        self->f0x140_32 = (uint32_t)sub_144e98420(v1);
        class_14646d8b0__vf2((struct class_14646d8b0 *)self, a2, a3, a4);
        v2 = v1->f0x3fc_32;
        sub_144ff5d30(&local_2c, v2);
        self->f0xe0_32 = local_2c;
        v3 = (v2 >> 16) & 1;
        self->f0x128_8 = (self->f0x128_8 & 0xf7) | (((v2 < 0xfffc0000) & (uint8_t)v3) << 3);
        v1 = (struct s_1452dfb90_32 *)(uint64_t)v3;
    }
    return (uint64_t)v1;
}
