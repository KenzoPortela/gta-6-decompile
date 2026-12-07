#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e80640.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/scene/scene_142e80620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146393360 *class_146393360::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_146393360__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xd0d4c33a) | (a2 == 0x99fdaaa6);
}

void *class_146393360__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x99fdaaa6;
    return a2;
}

void class_146393360::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_146393360_vtbl *)((void *)&g_146393360));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (__builtin_expect(!!(this->f0x12_16 != 0), 0)) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
