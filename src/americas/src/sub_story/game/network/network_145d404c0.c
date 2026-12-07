#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d404c0.h"
#include "americas/src/sub_story/game/camera/camera_143211610.h"
#include "americas/src/sub_story/game/vfx/vfx_145a60f60.h"

void sub_145d404c0(uint64_t a1, struct class_1463dacb0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->vt = (void *)&g_1463dacb0;
        sub_145a60f60((void *)a2 + 32);
        a2->f0x80_8 = 0;
        a2->f0x88_64 = 0;
        a2->f0x90_32 = 0;
        a2->f0x98_8 = 0;
        a2->f0x9c_32 = 0;
        a2->f0xa0_16 = 0;
    }
    return;
}
