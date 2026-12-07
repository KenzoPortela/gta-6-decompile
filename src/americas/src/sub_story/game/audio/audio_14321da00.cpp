#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14321da00.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d5b0.h"
#include "americas/src/sub_story/game/camera/camera_143210f80.h"
#include "americas/src/sub_story/game/camera/camera_143211610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_145a60f60.h"

void class_1463d8f90::vf6()
{
    struct class_1463daca0 *v1;

    if (__builtin_expect(!!(this->f0x30_64 == 0), 0)) {
        v1 = (struct class_1463daca0 *)sub_144f97130(208);
        if (v1 != NULL) {
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v1->f0x18_32 = 0;
            v1->vt = ((struct class_1463daca0_vtbl *)((void *)&g_1463daca0));
            v1->f0x28_64 = 0;
            v1->f0x30_32 = 0;
            v1->f0x20_64 = (uint64_t)&g_1463dacb0;
            sub_145a60f60(((char *)((void *)v1)) + 64);
            v1->f0xa0_8 = 0;
            v1->f0xa8_64 = 0;
            v1->f0xb0_32 = 0;
            v1->f0xb8_8 = 0;
            v1->f0xbc_32 = 0;
            v1->f0xc0_16 = 0;
        }
        this->f0x30_64 = (uint64_t)v1;
    }
    return;
}
