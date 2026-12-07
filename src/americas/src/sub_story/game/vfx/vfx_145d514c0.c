#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d514c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142013130.h"
#include "americas/src/sub_story/game/network/network_1433061f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f5170 *sub_145d514c0(void)
{
    struct class_1463f5170 *v1;

    v1 = (struct class_1463f5170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1463f5170;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}
