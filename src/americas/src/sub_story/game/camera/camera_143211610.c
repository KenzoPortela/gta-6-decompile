#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143211610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_145a60f60.h"

struct class_1463dacb0 *sub_143211610(void)
{
    struct class_1463dacb0 *v1;

    v1 = (struct class_1463dacb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->vt = (void *)&g_1463dacb0;
        sub_145a60f60((void *)v1 + 32);
        v1->f0x80_8 = 0;
        v1->f0x88_64 = 0;
        v1->f0x90_32 = 0;
        v1->f0x98_8 = 0;
        v1->f0x9c_32 = 0;
        v1->f0xa0_16 = 0;
    }
    return v1;
}
