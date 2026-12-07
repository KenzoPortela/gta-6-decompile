#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14367d1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/physics/physics_141c6e730.h"
#include "americas/src/sub_story/game/network/network_14366d600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1464854c0::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1464854c0_vtbl *)((void *)&g_1464854c0));
    ((struct class_1464854a0 *)((struct class_1464854a0 *)((uint64_t)this + 32)))->dtor();
    this->vt = ((struct class_1464854c0_vtbl *)((void *)&g_146488c70));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
