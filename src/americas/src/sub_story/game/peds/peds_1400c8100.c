#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/scene/scene_144fb2070.h"
#include "americas/src/sub_story/game/physics/physics_144fb2690.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

uint64_t sub_1400c8100(struct s_1400c8100_0 *a1)
{
    void *v1;
    uint8_t v2;
    struct s_1400c8100_32 *v3;

    if ((a1->f0x90_8 & 1) == 0) {
        return sub_1400c7c00(a1);
    }
    v1 = (void *)a1->f0x8_64;
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 == 255) {
        return sub_1400c7c00(a1);
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 != NULL) {
        if ((uint8_t)sub_144ffb390(v3, 0, 0x85f0b99c) != 0) {
            if ((uint32_t)sub_144fb2690(v3, 0, 0x85f0b99c) != 0) {
                return sub_144fb2070(v3->f0x20_32, v3->f0x28_64, 0x85f0b99c, 0);
            }
        }
    }
    return sub_1400c7c00(a1);
}
