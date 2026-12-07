#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140bc01c0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"

struct class_1465f9fd0 *class_1465f9fd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f9fd0::dtor()
{
    uint8_t v1, v2;
    uint16_t v3, v8;
    void *v4, *v5, *v6, *v9, *v10, *v11;
    uint64_t v7, v12;

    this->vt = ((struct class_1465f9fd0_vtbl *)((void *)&g_1465f9fd0));
    v1 = this->f0xf8_8;
    v2 = v1;
    if ((v1 & 0x40) == 0) {
        v3 = this->f0xb4_16;
        if (v3 != 0xffff) {
            v4 = *(ptr_u *)&g_14ab73aa0;
            if (v4 != NULL) {
                v5 = *(ptr_u *)(((char *)(v4)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v5 != NULL) {
                    v6 = ((char *)(v5)) + v3 * *(uint32_u *)&g_14ab73a88;
                    v7 = *(uint64_u *)(*(uint64_u *)v6 + 80);
                    if (__builtin_expect(!!(v7 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
                        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v6, 1);
                    } else if (v7 == (uint64_t)class_1465f9850__deleting_dtor) {
                        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v6, 1);
                    } else {
                        ((fn_t)v7)(v6, 1, v5);
                    }
                    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
                    v2 = this->f0xf8_8;
                    this->f0x1ac_8 = 255;
                }
            }
        }
    }
    if ((v2 & 0x40) != 0) {
        sub_144de1380(((char *)((void *)this)) + 380);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v8 = this->f0xb6_16;
    if (v8 == 0xffff) {
        sub_144de1380(((char *)((void *)this)) + 380);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v9 = *(ptr_u *)&g_14ab73aa0;
    if (v9 == NULL) {
        sub_144de1380(((char *)((void *)this)) + 380);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v10 = *(ptr_u *)(((char *)(v9)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v10 == NULL) {
        sub_144de1380(((char *)((void *)this)) + 380);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v11 = ((char *)(v10)) + v8 * *(uint32_u *)&g_14ab73a88;
    v12 = *(uint64_u *)(*(uint64_u *)v11 + 80);
    if (__builtin_expect(!!(v12 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v11, 1);
    } else if (v12 == (uint64_t)class_1465f9850__deleting_dtor) {
        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v11, 1);
    } else {
        ((fn_t)v12)(v11, 1);
    }
    sub_144ed3190(((struct class_1465f9850 *)(this)), 1, 0);
    this->f0x1ad_8 = 255;
    sub_144de1380(((char *)((void *)this)) + 380);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
