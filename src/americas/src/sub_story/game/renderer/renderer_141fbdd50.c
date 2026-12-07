#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbdd50.h"
#include "americas/src/sub_story/game/streaming/heightIndicator.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146319690 *sub_141fbdd50(void)
{
    struct class_146319690 *v1;

    v1 = (struct class_146319690 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146319690;
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->f0x18_8 = 0;
        v1->f0x20_8 = 1;
    }
    return v1;
}
