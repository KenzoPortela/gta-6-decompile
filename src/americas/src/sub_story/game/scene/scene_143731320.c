#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143731320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ef000 *sub_143731320(void)
{
    struct class_1464ef000 *v1;

    v1 = (struct class_1464ef000 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->vt = (void *)&g_1464ef000;
    }
    return v1;
}
