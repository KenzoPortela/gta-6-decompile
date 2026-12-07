#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0310.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"

int8_t sub_145ed0310(struct s_145ed0310_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x10_8 & 4) == 0;
}
