#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145338a50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_145338a50(struct s_145338a50_0 *a1)
{
    uint8_t v1;
    struct s_145338a50_32 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (v1 != 3) {
        if (v1 == 2) {
            v2 = (struct s_145338a50_32 *)sub_144eb3780(a1->f0x9c_32);
            if (v2 != NULL) {
                if (v2->f0x41_8 != 0) {
                    return 1;
                }
            }
        }
    } else {
        v3 = sub_144e238f0(a1->f0x9c_32);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    return 0;
}
