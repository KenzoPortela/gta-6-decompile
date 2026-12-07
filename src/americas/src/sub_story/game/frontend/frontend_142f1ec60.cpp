#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1ec60.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2fd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146397c50 *class_146397c50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

void class_146397c50::dtor()
{
    void *v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_146397c50_vtbl *)((void *)&g_146397c50));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (this->f0xa2_16 != 0) {
        v2 = this->f0x98_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x82_16 != 0) {
        v3 = this->f0x78_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x62_16 != 0) {
        v4 = this->f0x58_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}
