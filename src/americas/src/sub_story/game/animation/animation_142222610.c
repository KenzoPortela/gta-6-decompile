#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142222610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14618df00 *sub_142222610(void)
{
    struct class_14618df00 *v1;

    v1 = (struct class_14618df00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_14618df00;
        v1->f0x10_8 = 0;
    }
    return v1;
}
