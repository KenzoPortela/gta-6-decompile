#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140745450.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void class_1466315c0::vf12()
{
    void *v1, *v2, *v3, *v4, *v5;

    if ((uint8_t)sub_14538a1f0(this, 3) == 0) {
        return;
    }
    v1 = (void *)this->vt->vf35(this, 3);
    if (this->vt->vf26(this)   != 0) {
        v2 = (void *)this->vt->vf26(this);
        VCALL(v2, 3)(v2);
    }
    v3 = (void *)this->vt->vf21(this);
    if (v3 != NULL) {
        VCALL(v3, 3)(v3);
    }
    v4 = (void *)this->vt->vf38__purecall(this);
    VCALL(v4, 4)(v4);
    this->vt->vf28(this);
    this->f0x5c_32 = this->f0x5c_32 & 0xfffffffd;
    VCALL(v1, 2)(v1, 1);
    v5 = (void *)this->vt->vf35(this);
    VCALL(v5, 3)(v5);
    sub_14538ad00(this, 5); return;
}
