#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1f1b0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_14129b950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7650.h"

void sub_145a1f1b0(uint64_t a1, struct class_1465061e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465061e0 *)(a2))->ctor(); return;
}

struct class_1465061e0 *class_1465061e0::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_1465061e0_vtbl *)((void *)&g_1465061e0));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    sub_145a1f200(this);
    return this;
}

void sub_145a1f200(struct class_1465061e0 *a1)
{
    sub_145a1f210(a1); return;
}

void sub_145a1f210(struct class_1465061e0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    return;
}
