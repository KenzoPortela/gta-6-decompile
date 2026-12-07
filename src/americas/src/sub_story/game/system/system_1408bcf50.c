#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408bcf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/vfx/vfx_1413db260.h"
#include "americas/src/sub_story/game/peds/peds_143cb1750.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int8_t sub_1408bcf50(struct s_1408bcf50_0 *a1)
{
    struct s_1408bcf50_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_1408bcf50_33 *v4;
    uint64_t v5, v8;
    bool v6;
    struct s_143cb1750_0 *v7;
    struct s_1408bcf50_34 *v9;

    v1 = (struct s_1408bcf50_32 *)sub_14540d1f0(a1->f0x70_32);
    if (v1 == NULL) {
        v2 = a1->f0x70_32;
        v3 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4));
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
            return 0;
        }
    } else {
        v4 = *(ptr_u *)&g_14a9b33c0;
        v5 = a1->f0x90_64;
        if (v1->f0x30_8 == 3) {
            v6 = v5 == v4->f0x50_64;
            if (v6 || v5 == v4->f0x68_64) {
                v7 = (struct s_143cb1750_0 *)sub_144e63d10(v1->f0x9c_32);
                if (v7 == NULL) {
                    return 0;
                }
                sub_143cb1750(v7, v6, a1->f0x98_64);
                return 0;
            }
            if ((uint8_t)sub_1408bd070(v1) != 0) {
                return 0;
            }
        }
        v8 = v5 & v4->f0x10_64;
        if (v8 >= v4->f0x18_32) {
            v8 = 0;
        }
        if ((uint8_t)sub_144dd7660(*(uint32_u *)(v4->f0x20_64 + v4->f0x1c_32 * v8 + 64), 3) != 0) {
            if ((uint8_t)sub_1413db370(v1) != 0) {
                return 0;
            }
        }
        v9 = (struct s_1408bcf50_34 *)sub_144e258f0(v1);
        if (v9 != NULL) {
            return v9->f0x10_32 != 0;
        }
        v3 = (void *)v1 + 56;
    }
    v9 = *(ptr_u *)v3;
    if (v9 != NULL) {
        return v9->f0x10_32 != 0;
    }
    return 0;
}
