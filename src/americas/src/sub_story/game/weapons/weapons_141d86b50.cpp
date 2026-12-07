#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86b50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec9c0.h"
#include "americas/src/sub_story/game/physics/physics_144e69830.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0870.h"

uint64_t sub_141d86b50(struct s_141d86b50_0 *a1, uint64_t a2)
{
    struct s_141d86b50_32 *v1;
    uint32_t v2;
    struct s_141d86b50_33 *v3;
    uint64_t v4, v5;
    void *v6;

    v1 = (struct s_141d86b50_32 *)a1->f0x8_64;
    v2 = (uint32_t)sub_144ed9290(v1->f0x1d_8);
    if (v2 == 0) {
        v3 = (struct s_141d86b50_33 *)v1->f0x24_64;
        v4 = v3->f0x0_64;
        v5 = v3->f0x8_64;
        if (v4 != 0) {
            return ((fn_t)v5)(v4, a1, a2);
        }
        return ((fn_t)v5)(a1, a2);
    }
    if (v2 != 3) {
        if (v2 != 2) {
            if (v2 == 1) {
                v6 = (void *)sub_144f97130(40);
                if (v6 != NULL) {
                    ((struct class_14659e800 *)((struct class_14659e800 *)v6))->ctor(((struct class_14659e730 *)(a1->f0x10_64)), ((struct class_1465a13c0 *)(a1->f0x18_64)), ((void *)(a2)));
                    return (uint64_t)v6;
                }
            }
        } else {
            v6 = (void *)sub_144f97130(72);
            if (v6 != NULL) {
                ((struct class_14659e8a0 *)((struct class_14659e8a0 *)v6))->ctor(((struct class_14659e730 *)(a1->f0x10_64)), ((struct class_14659e700 *)(a1->f0x18_64)), ((void *)(a2)));
                return (uint64_t)v6;
            }
        }
    } else {
        v6 = (void *)sub_144f97130(80);
        if (v6 != NULL) {
            ((struct class_14659e940 *)((struct class_14659e940 *)v6))->ctor(((struct class_14659e730 *)(a1->f0x10_64)), ((struct class_14659e700 *)(a1->f0x18_64)), ((void *)(a2)));
            return (uint64_t)v6;
        }
    }
    return 0;
}
