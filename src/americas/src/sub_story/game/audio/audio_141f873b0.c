#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f873b0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_141f873b0(struct s_141f873b0_0 *a1, struct s_144e6e530_1 *a2)
{
    uint32_t v1, v14;
    uint16_t v2, v8;
    struct s_141f873b0_34 *v3;
    uint64_t v4, v6, v10, v12;
    struct class_146600350 *v5;
    struct s_141f873b0_32 *v7;
    struct s_141f873b0_33 *v9, *v11;
    void *v13;

    v1 = a1->f0x28_32;
    v2 = a1->f0x20_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_141f873b0_34 *)a1->f0x18_64;
        v4 = (uint32_t)v2 << 4;
        for (;;) {
            v5 = (struct class_146600350 *)v3->f0x0_64;
            if (v5 != NULL) {
                if ((uint8_t)sub_14519fae0(v5, a2) != 0) {
                    v1 = v3->f0x8_32;
                    break;
                }
            }
            v3 = (void *)v3 + 16;
            v6 = v4 - 16;
            if (v4 == 16) break;
            v4 = v6;
        }
    }
    v7 = *(ptr_u *)&g_147647d90;
    v8 = v7->f0x28_16;
    if (v8 == 0) {
        return 0;
    }
    v9 = (struct s_141f873b0_33 *)v7->f0x20_64;
    v10 = v8;
    v11 = v9;
    do {
        v12 = v10 >> 1;
        v13 = (void *)v11 + (v12 << 4);
        v14 = *(uint32_u *)v13;
        v10 = v14 >= v1 ? v12 : ~v12 + v10;
        v11 = (struct s_141f873b0_33 *)(v14 < v1 ? (uint64_t)v13 + 16 : (uint64_t)v11);
    } while ((int64_t)v10 > 0);
    if ((uint64_t)v11 != (uint64_t)v9 + ((uint32_t)v8 << 4) && v11->f0x0_32 == v1) {
        return v11->f0x8_64;
    }
    return 0;
}
