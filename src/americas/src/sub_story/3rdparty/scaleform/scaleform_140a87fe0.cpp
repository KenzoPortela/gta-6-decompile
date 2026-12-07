#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87fe0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14631ed10::ctor()
{
    struct s_140a87fe0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    this->vt = ((struct class_14631ed10_vtbl *)((void *)&g_14631ed10));
    this->vf5();
    v1 = (struct s_140a87fe0_32 *)this->f0x1d8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->f0x84_32 = 0;
    v3 = (void *)this->f0x88_64;
    if (((v3 == NULL) | ((uint64_t)this + 144 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x80_32 = 32;
    this->f0x88_64 = 0;
    if (this->f0x7a_16 != 0) {
        v4 = this->f0x70_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}
