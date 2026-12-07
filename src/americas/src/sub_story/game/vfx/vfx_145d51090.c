#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d51090.h"
#include "americas/src/sub_story/game/peds/peds_143304010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f52b0 *sub_145d51090(void)
{
    struct class_1463f52b0 *v1;

    v1 = (struct class_1463f52b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463f52b0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        *(uint128_u *)((void *)v1 + 32) = 0;
    }
    return v1;
}
