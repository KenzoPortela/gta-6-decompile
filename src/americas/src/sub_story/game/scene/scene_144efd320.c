#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144efd320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140a85c70.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void *sub_144efd320(struct s_144efd320_0 *a1)
{
    struct s_144efd320_32 *v1;
    uint8_t v2;
    struct s_144efd320_34 *v3;
    struct s_144efd320_33 *v4;

    if ((a1->f0x154_8 & 1) == 0) {
        return NULL;
    }
    v1 = (struct s_144efd320_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x155_8;
    if (v2 != 9) {
        if (v2 == 13) {
            v3 = (struct s_144efd320_34 *)sub_144e63d10(v1->f0x9c_32);
            if (v3 != NULL) {
                return (void *)v3->f0x860_64;
            }
        }
    } else {
        v4 = (struct s_144efd320_33 *)sub_1450f21c0(v1->f0x9c_32);
        if (v4 != NULL) {
            return (void *)v4->f0x28_64;
        }
    }
    return NULL;
}
