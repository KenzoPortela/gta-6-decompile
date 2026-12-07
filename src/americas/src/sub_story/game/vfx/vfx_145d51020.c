#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d51020.h"
#include "americas/src/sub_story/game/peds/peds_143303d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f5330 *sub_145d51020(void)
{
    struct class_1463f5330 *v1;

    v1 = (struct class_1463f5330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463f5330;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
