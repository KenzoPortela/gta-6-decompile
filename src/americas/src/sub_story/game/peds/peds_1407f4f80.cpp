#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f80.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"

struct class_1465f9940 *class_1465f9940::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f9940::dtor()
{
    uint16_t v1, v9;
    uint8_t v2, v3;
    void *v4, *v6, *v7, *v10, *v11, *v12;
    uint64_t v5, v8, v13;

    this->vt = ((struct class_1465f9940_vtbl *)((void *)&g_1465f9940));
    if (__builtin_expect(!!((this->f0xf8_8 & 0x40) != 0), 1)) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    v3 = v2;
    if (v1 != 0xffff) {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 != NULL) {
            v5 = (uint64_t)v2 * 0x8ad0;
            v6 = *(ptr_u *)(((char *)(v4)) + v5 + 0x8ab8);
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v1 * *(uint32_u *)&g_14ab73a88;
                v8 = *(uint64_u *)(*(uint64_u *)v7 + 80);
                if (__builtin_expect(!!(v8 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v7, 1);
                } else if (v8 == (uint64_t)class_1465f9850__deleting_dtor) {
                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v7, 1);
                } else {
                    ((fn_t)v8)(v7, 1, v8, v5);
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
                v3 = this->f0x7e_8;
            }
        }
    }
    v9 = this->f0xb6_16;
    if (v9 == 0xffff) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v10 = *(ptr_u *)&g_14ab73aa0;
    if (v10 == NULL) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v11 = *(ptr_u *)(((char *)(v10)) + (uint64_t)v3 * 0x8ad0 + 0x8ab8);
    if (v11 == NULL) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v12 = ((char *)(v11)) + v9 * *(uint32_u *)&g_14ab73a88;
    v13 = *(uint64_u *)(*(uint64_u *)v12 + 80);
    if (__builtin_expect(!!(v13 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v12, 1);
    } else if (v13 == (uint64_t)class_1465f9850__deleting_dtor) {
        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v12, 1);
    } else {
        ((fn_t)v13)(v12, 1);
    }
    sub_144ed3190(((struct class_1465f9850 *)(this)), 1, 0);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
