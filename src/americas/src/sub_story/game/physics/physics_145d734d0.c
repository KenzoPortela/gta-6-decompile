#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145d734d0.h"
#include "americas/src/sub_story/game/network/network_1436cd120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ec1c0 *sub_145d734d0(void)
{
    struct class_1464ec1c0 *v1;

    v1 = (struct class_1464ec1c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1464ec1c0;
        v1->f0x8_32 = 0;
    }
    return v1;
}
