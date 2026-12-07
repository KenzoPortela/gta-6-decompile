#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420f4c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_1428408c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t sub_1420f4c30(uint8_t a1, struct s_1402a6520_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_1420f4c30_32 *v1;
    uint32_t v2, v8, v11, v12, v13;
    struct s_1420f4c30_33 *v3;
    struct s_1420f4c30_34 *v4;
    struct s_1420f4c30_35 *v5;
    struct s_14014da20_0 *v6;
    struct s_1420f4c30_37 *v7;
    uint64_t v9;
    struct s_1420f4c30_36 *v10;

    v1 = (struct s_1420f4c30_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1420f4c30_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1420f4c30_34 *)v3->f0x10c8_64;
    }
    v5 = (struct s_1420f4c30_35 *)sub_144da6540(v2);
    if (v5 == NULL) {
        return 0;
    }
    if (v4 == NULL) {
        return 0;
    }
    v6 = (struct s_14014da20_0 *)v5->f0x10e8_64;
    if (v6 == NULL) {
        return 0;
    }
    if (a3 != 0) {
        v7 = (struct s_1420f4c30_37 *)sub_14014da20(v6, 0, 0, 0);
    } else {
        v8 = v4->f0x14f0_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) {
            return 0;
        }
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            return 0;
        }
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
            return 0;
        }
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) {
            return 0;
        }
        v7 = (struct s_1420f4c30_37 *)((uint32_t)v9 * v10->f0x8_32 + v10->f0x0_64);
    }
    if (v7 == NULL) {
        return 0;
    }
    v13 = v7->f0x30_32;
    if (((uint32_t)28 >> (v13 & 0x1f)) & 1) {
        if ((((uint8_t)v13 != 3) | a4) == 0) {
            if ((uint8_t)sub_1428408c0(v1, v7) != 0) {
                return 0;
            }
        }
        sub_1402a6520(v7, a2, 2);
        return 1;
    }
    return 0;
}
