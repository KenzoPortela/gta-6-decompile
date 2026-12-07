#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e07090.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d77a0 *sub_145e07090(void)
{
    struct class_1465d77a0 *v1;

    v1 = (struct class_1465d77a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d77a0;
    }
    return v1;
}
