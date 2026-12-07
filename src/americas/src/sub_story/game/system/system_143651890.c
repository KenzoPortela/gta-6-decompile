#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143651890.h"
#include "americas/src/sub_story/game/scene/scene_140070370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483000 *sub_143651890(void)
{
    struct class_146483000 *v1;

    v1 = (struct class_146483000 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146483000;
        v1->f0x8_64 = 0x1e0000000a;
        v1->f0x10_32 = 35;
        *(uint128_u *)((void *)v1 + 24) = 0;
    }
    return v1;
}
