#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55970.h"
#include "americas/src/sub_story/game/task/ai_1433b7ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463fe190 *sub_145d55970(void)
{
    struct class_1463fe190 *v1;

    v1 = (struct class_1463fe190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1463fe190;
    }
    return v1;
}
