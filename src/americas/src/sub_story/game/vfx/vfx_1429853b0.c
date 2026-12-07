#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1429853b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429847b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142985320.h"
#include "americas/src/sub_story/game/vfx/vfx_142985360.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/scene/scene_14591cff0.h"

int8_t sub_1429853b0(int32_t a1)
{
    struct s_1429853b0_32 *v1;
    struct s_14591cff0_0 *v2;
    uint64_t local_18;
    uint64_t local_10;

    if ((uint8_t)sub_142985320((uint32_t)a1) != 0) {
        local_10 = 0x10000000;
        local_18 = a1;
        v1 = (struct s_1429853b0_32 *)sub_1429847b0(0, &local_10, &local_18, 0);
        if (v1 != NULL) {
            v2 = (struct s_14591cff0_0 *)sub_144e40400(v1->f0x18_32);
            if (v2 != NULL) {
                sub_14591cff0(v2);
                return 1;
            }
        }
    }
    return 0;
}

struct s_142985410_16 *sub_142985410(uint32_t a1)
{
    struct s_142985410_16 *v1;

    v1 = (struct s_142985410_16 *)sub_142985360(a1);
    if (v1 == NULL) {
        return v1;
    }
    if (v1->f0x25_8 != 1) {
        return sub_142985320(a1);
    }
    return sub_1429853b0(a1);
}
