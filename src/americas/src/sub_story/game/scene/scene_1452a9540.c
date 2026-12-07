#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452a9540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"

int8_t sub_1452a9540(struct s_1452a9540_0 *a1, void *a2)
{
    uint64_t v1;

    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
            v1 = sub_144de6230(a1->f0x9c_32);
            if (v1 == (uint64_t)a2) {
                return 1;
            }
        }
    }
    return 0;
}
