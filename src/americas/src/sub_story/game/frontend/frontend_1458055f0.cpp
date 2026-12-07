#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458055f0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde460.h"
#include "americas/src/sub_story/game/script/script_141b46aa0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145805640.h"

struct class_1463e5380 *class_1463e5380::ctor(struct class_1463e5330 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_1463e5380_vtbl *)((void *)&g_1463e5380));
    ((struct class_1465f0b10 *)((struct class_1465f0b10 *)((uint64_t)this + 40)))->ctor_2();
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    return this;
}
