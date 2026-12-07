#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431bb9b0.h"
#include "americas/src/sub_story/game/peds/peds_14156d2e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d8d90 *sub_1431bb9b0(void)
{
    struct class_1463d8d90 *v1;

    v1 = (struct class_1463d8d90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d8d90;
    }
    return v1;
}
