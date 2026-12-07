#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f821a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461fc770 *sub_141f821a0(void)
{
    struct class_1461fc770 *v1;

    v1 = (struct class_1461fc770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461fc770;
    }
    return v1;
}
