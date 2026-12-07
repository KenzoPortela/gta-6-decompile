#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030bd60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14647da00::ctor_2()
{
    uint64_t v1;

    this->vt = ((struct class_14647da00_vtbl *)((void *)&g_14647da00));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor_2(); return;
}
