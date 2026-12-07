#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142389400.h"
#include "americas/src/sub_story/game/text/text_1423877c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cde90 *sub_142389400(void)
{
    struct class_1461cde90 *v1;

    v1 = (struct class_1461cde90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1461cde90;
        v1->f0x34_32 = 0;
        *(uint128_u *)((void *)v1 + 32) = 0;
    }
    return v1;
}
