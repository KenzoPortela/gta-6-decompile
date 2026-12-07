#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0a050.h"
#include "americas/src/sub_story/game/system/system_140329eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a8580.h"

struct class_146355d20 *sub_145d0a050(void)
{
    struct class_146355d20 *v1;

    v1 = (struct class_146355d20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146355d20;
        *(uint128_u *)((void *)v1 + 24) = 0;
    }
    return v1;
}
