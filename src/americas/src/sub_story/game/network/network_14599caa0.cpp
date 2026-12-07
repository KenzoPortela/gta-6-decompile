#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599caa0.h"
#include "americas/src/sub_story/game/peds/peds_1416fe670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a8970.h"
#include "americas/src/sub_story/game/network/network_14599caf0.h"

void sub_14599caa0(uint64_t a1, struct class_146476220 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146476220 *)(a2))->ctor(); return;
}

struct class_146476220 *class_146476220::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146476220_vtbl *)((void *)&g_146476220));
    this->f0x10_32 = 0x3e4ccccd;
    sub_14599caf0(((char *)((void *)this)) + 24);
    this->f0x30_32 = 0;
    return this;
}
