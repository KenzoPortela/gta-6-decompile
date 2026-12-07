#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d99b0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"

void sub_1457d99b0(struct s_140203db0_0 *a1, void *a2)
{
    if (a2 != NULL) {
        a1 = (void *)a1 + ((uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2)   << 4);
    }
    sub_1409620b0(a1, 1); return;
}
