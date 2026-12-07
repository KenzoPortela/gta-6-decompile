#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414ec410.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"

struct class_1465f8980 *class_1465f8980::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f8980::dtor()
{
    int8_t v1, v2;
    int64_t v3;
    uint16_t v4;
    void *v5, *v7, *v8, *v10, *v11;
    uint64_t v6, v9;

    this->vt = ((struct class_1465f8980_vtbl *)((void *)&g_1465f8980));
    v1 = this->f0x224_8;
    v2 = v1;
    if (__builtin_expect(!!(v1 >= 1), 0)) {
        v3 = 0;
        do {
            if ((this->f0xf8_8 & 0x40) != 0) goto continue_b4;
            v4 = *(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 180);
            if (v4 == 0xffff) goto continue_b4;
            v5 = *(ptr_u *)&g_14ab73aa0;
            if (v5 == NULL) goto continue_b4;
            v6 = (uint64_t)this->f0x7e_8 * 0x8ad0;
            v7 = *(ptr_u *)(((char *)(v5)) + v6 + 0x8ab8);
            if (v7 == NULL) goto continue_b4;
            v8 = ((char *)(v7)) + v4 * *(uint32_u *)&g_14ab73a88;
            v9 = *(uint64_u *)(*(uint64_u *)v8 + 80);
            if (__builtin_expect(!!(v9 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
                class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v8, 1);
            } else if (v9 == (uint64_t)class_1465f9850__deleting_dtor) {
                class_1465f9850__deleting_dtor((struct class_1465f9850 *)v8, 1);
            } else {
                ((fn_t)v9)(v8, 1, v6);
            }
            sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v3, 0);
            v2 = this->f0x224_8;
        continue_b4:
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    sub_144de1380(((char *)((void *)this)) + 492);
    this->f0x144_32 = 0;
    v10 = (void *)this->f0x148_64;
    if (((v10 == NULL) | ((uint64_t)this + 336 == (uint64_t)v10)) == 0) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x140_32 = 1;
    this->f0x148_64 = 0;
    this->f0x10c_32 = 0;
    v11 = (void *)this->f0x110_64;
    if (((v11 == NULL) | ((uint64_t)this + 280 == (uint64_t)v11)) == 0) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x108_32 = 1;
    this->f0x110_64 = 0;
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
