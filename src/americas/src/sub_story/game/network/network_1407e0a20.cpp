#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407e0a20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/animation/animation_1407e0b30.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"

struct class_1465f7a60 *class_1465f7a60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f7a60::dtor()
{
    uint64_t v1, v6;
    uint16_t v2;
    void *v3, *v4, *v5;

    this->vt = ((struct class_1465f7a60_vtbl *)((void *)&g_1465f7a60));
    if (__builtin_expect(!!((this->f0xf8_8 & 0x40) == 0), 0)) {
        v1 = 0;
        do {
            v2 = *(uint16_u *)(((char *)((void *)this)) + (v1 << 1) + 180);
            if (v2 == 0xffff) goto continue_b4;
            v3 = *(ptr_u *)&g_14ab73aa0;
            if (v3 == NULL) goto continue_b4;
            v4 = *(ptr_u *)(((char *)(v3)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v4 == NULL) goto continue_b4;
            v5 = ((char *)(v4)) + v2 * *(uint32_u *)&g_14ab73a88;
            v6 = *(uint64_u *)(*(uint64_u *)v5 + 80);
            if (__builtin_expect(!!(v6 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
                class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v5, 1);
            } else if (v6 == (uint64_t)class_1465f9850__deleting_dtor) {
                class_1465f9850__deleting_dtor((struct class_1465f9850 *)v5, 1);
            } else {
                ((fn_t)v6)(v5, 1);
            }
            sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v1, 0);
        continue_b4:
            v1 = v1 + 1;
        } while (v1 != 16);
    }
    sub_1407e0b30(((struct s_1405b6780_0 *)(((char *)((void *)this)) + 544)));
    sub_144de1380(((char *)((void *)this)) + 428);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
