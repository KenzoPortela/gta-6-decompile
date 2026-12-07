#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573eee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575cac0.h"

int8_t sub_14573eee0(uint8_t a1, struct s_14573eee0_1 *a2)
{
    struct s_14573eee0_32 *v1, *v2, *v3;

    if ((a1 & 1) == 0) {
        return 1;
    }
    v1 = (struct s_14573eee0_32 *)sub_14575cac0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_14573eee0_32 *)sub_144de7c70(v1->f0x60_32);
    if (v2 != NULL && v2->f0x30_8 == 3) {
        v3 = (struct s_14573eee0_32 *)sub_144d9f7c0(v2->f0x9c_32);
        if (v3 != NULL) {
            return sub_144eea730(v3, 1, 0);
        }
    }
    return 1;
}
