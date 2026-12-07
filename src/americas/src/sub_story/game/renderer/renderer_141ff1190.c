#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff1190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int8_t sub_141ff1190(struct s_141ff1190_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            v1 = sub_1450718b0(a1, 1);
            return v1 != 0;
        }
    }
    return 0;
}
