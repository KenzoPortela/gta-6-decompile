#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad80f0.h"
#include "americas/src/sub_story/game/peds/peds_141308710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632d990 *sub_142ad80f0(void)
{
    struct class_14632d990 *v1;

    v1 = (struct class_14632d990 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->vt = (void *)&g_14632d990;
    }
    return v1;
}
