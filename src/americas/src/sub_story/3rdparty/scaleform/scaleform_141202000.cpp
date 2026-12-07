#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141202000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/network/network_14054ba30.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"

struct class_1465f8110 *class_1465f8110::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f8110::dtor()
{
    void *v1, *v3, *v4, *v5;
    uint16_t v2;
    uint64_t v6;

    this->vt = ((struct class_1465f8110_vtbl *)((void *)&g_1465f8110));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14054ba30(((char *)((void *)this)) + 256, ((struct s_1404a5170_0 *)(this)), ((char *)(v1)) + ((uint32_t)this->f0xfc_16 & 0x1ff), 4);
    }
    v2 = this->f0xb4_16;
    if (v2 == 0xffff) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v3 = *(ptr_u *)&g_14ab73aa0;
    if (v3 == NULL) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v4 = *(ptr_u *)(((char *)(v3)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v4 == NULL) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v5 = ((char *)(v4)) + v2 * *(uint32_u *)&g_14ab73a88;
    v6 = *(uint64_u *)(*(uint64_u *)v5 + 80);
    if (v6 == (uint64_t)class_1465f7e20__deleting_dtor) {
        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v5, 1);
    } else if (v6 == (uint64_t)class_1465f9850__deleting_dtor) {
        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v5, 1);
    } else {
        ((fn_t)v6)(v5, 1);
    }
    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
