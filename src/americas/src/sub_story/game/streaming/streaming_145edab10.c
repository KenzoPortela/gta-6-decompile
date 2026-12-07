#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145edab10.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/streaming/streaming_14333e690.h"

void sub_145edab10(uint64_t a1, struct class_1463f90a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463f90a0;
        a2->f0x8_32 = 0;
        *(uint64_u *)((void *)a2 + 16) = 0;
        *(uint64_u *)((void *)a2 + 24) = 0x100000000;
        a2->f0x20_64 = 0xffffffff00000001;
        a2->f0x28_32 = 0;
        a2->f0x2c_8 = 0;
    }
    return;
}
