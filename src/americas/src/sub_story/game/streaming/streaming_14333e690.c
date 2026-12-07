#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333e690.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f90a0 *sub_14333e690(void)
{
    struct class_1463f90a0 *v1;

    v1 = (struct class_1463f90a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463f90a0;
        *(uint64_u *)((void *)v1 + 16) = 0;
        *(uint64_u *)((void *)v1 + 24) = 0x100000000;
        v1->f0x20_64 = 0xffffffff00000001;
        v1->f0x28_32 = 0;
        v1->f0x2c_8 = 0;
    }
    return v1;
}
