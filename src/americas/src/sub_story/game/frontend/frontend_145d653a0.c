#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d653a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143604c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a330 *sub_145d653a0(void)
{
    struct class_14647a330 *v1;

    v1 = (struct class_14647a330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14647a330;
    }
    return v1;
}
