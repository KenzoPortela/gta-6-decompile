#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d65370.h"
#include "americas/src/sub_story/game/renderer/renderer_143604c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a380 *sub_145d65370(void)
{
    struct class_14647a380 *v1;

    v1 = (struct class_14647a380 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14647a380;
    }
    return v1;
}
