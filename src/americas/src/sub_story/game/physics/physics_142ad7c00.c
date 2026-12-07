#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142ad7c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632da70 *sub_142ad7c00(void)
{
    struct class_14632da70 *v1;

    v1 = (struct class_14632da70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632da70;
        v1->f0x8_32 = 0;
    }
    return v1;
}
