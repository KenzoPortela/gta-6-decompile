#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b3880.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"

int8_t sub_1456b3880(struct s_1456b3880_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x20_8 & 4) >> 2;
}
