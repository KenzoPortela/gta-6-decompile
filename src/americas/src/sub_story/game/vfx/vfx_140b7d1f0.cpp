#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140b7d1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14646ece8::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14646ece8_vtbl *)((void *)&g_14646ece8));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
