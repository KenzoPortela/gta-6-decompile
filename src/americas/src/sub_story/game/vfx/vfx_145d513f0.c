#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d513f0.h"
#include "americas/src/sub_story/game/network/network_143306130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f51b0 *sub_145d513f0(void)
{
    struct class_1463f51b0 *v1;

    v1 = (struct class_1463f51b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1463f51b0;
    }
    return v1;
}
