#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143736380.h"
#include "americas/src/sub_story/game/renderer/renderer_140113e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464edfb0 *sub_143736380(void)
{
    struct class_1464edfb0 *v1;

    v1 = (struct class_1464edfb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->vt = (void *)&g_1464edfb0;
        *(uint64_u *)((void *)v1 + 76) = 0;
        *(uint64_u *)((void *)v1 + 84) = 0xffffffff00000000;
        v1->f0x70_16 = 0;
        *(uint128_u *)((void *)v1 + 92) = 0;
        *(uint64_u *)((void *)v1 + 116) = 0xffffffff;
        *(uint64_u *)((void *)v1 + 124) = 0;
    }
    return v1;
}
