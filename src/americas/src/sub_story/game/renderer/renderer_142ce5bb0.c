#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce5bb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635adf0 *sub_142ce5bb0(void)
{
    struct class_14635adf0 *v1;

    v1 = (struct class_14635adf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635adf0;
    }
    return v1;
}
