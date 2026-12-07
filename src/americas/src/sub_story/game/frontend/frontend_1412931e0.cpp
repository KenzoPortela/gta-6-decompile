#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1412931e0.h"
#include "americas/src/sub_story/game/audio/audio_1410e7d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463feaf0 *class_1463feaf0::vf6()
{
    struct class_1463feaf0 *v1;

    v1 = (struct class_1463feaf0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1463feaf0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463feaf0 *class_1463feaf0::ctor(struct class_1463feaf0 *a2)
{
    this->vt = ((struct class_1463feaf0_vtbl *)((void *)&g_1463feaf0));
    this->f0x8_64 = 0;
    this->f0x8_32 = a2->f0x8_32;
    this->f0xc_32 = a2->f0xc_32;
    return this;
}
