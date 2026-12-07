#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc23c0.h"
#include "americas/src/sub_story/game/scene/scene_143e51c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655cdf0 *sub_145dc23c0(void)
{
    struct class_14655cdf0 *v1;

    v1 = (struct class_14655cdf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14655cdf0;
        v1->f0x8_32 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
    }
    return v1;
}
