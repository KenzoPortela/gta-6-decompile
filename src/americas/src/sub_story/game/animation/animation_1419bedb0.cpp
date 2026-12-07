#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419bedb0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c8b8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141045d70.h"
#include "americas/src/sub_story/game/renderer/renderer_141045dc0.h"
#include "americas/src/sub_story/game/audio/audio_141391620.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"

struct class_1465f9670 *class_1465f9670::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f9670::dtor()
{
    uint16_t v1, v8, v13;
    uint8_t v2, v3;
    void *v4, *v5, *v6, *v9, *v10, *v11, *v14;
    uint64_t v7, v12;

    this->vt = ((struct class_1465f9670_vtbl *)((void *)&g_1465f9670));
    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    v3 = v2;
    if (v1 != 0xffff) {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 != NULL) {
            v5 = *(ptr_u *)(((char *)(v4)) + (uint64_t)v2 * 0x8ad0 + 0x8ab8);
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v1 * *(uint32_u *)&g_14ab73a88;
                v7 = *(uint64_u *)(*(uint64_u *)v6 + 80);
                if (v7 == (uint64_t)class_1465f7e20__deleting_dtor) {
                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v6, 1);
                } else if (v7 == (uint64_t)class_1465f9850__deleting_dtor) {
                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v6, 1);
                } else {
                    ((fn_t)v7)(v6, 1, v5);
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
                v3 = this->f0x7e_8;
            }
        }
    }
    v8 = this->f0xb6_16;
    if (v8 != 0xffff) {
        v9 = *(ptr_u *)&g_14ab73aa0;
        if (v9 != NULL) {
            v10 = *(ptr_u *)(((char *)(v9)) + (uint64_t)v3 * 0x8ad0 + 0x8ab8);
            if (v10 != NULL) {
                v11 = ((char *)(v10)) + v8 * *(uint32_u *)&g_14ab73a88;
                v12 = *(uint64_u *)(*(uint64_u *)v11 + 80);
                if (v12 == (uint64_t)class_1465f7e20__deleting_dtor) {
                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v11, 1);
                } else if (v12 == (uint64_t)class_1465f9850__deleting_dtor) {
                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v11, 1);
                } else {
                    ((fn_t)v12)(v11, 1);
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), 1, 0);
            }
        }
    }
    v13 = this->f0x1e0_16;
    if (v13 != 0xffff) {
        sub_140c8b8e0(this->f0x7e_8, v13);
        this->f0x1e0_16 = 0xffff;
    }
    v14 = ((char *)((void *)this)) + 256;
    sub_141045dc0(((struct s_141045dc0_0 *)(v14)));
    sub_141391620(((char *)((void *)this)) + 472);
    sub_141045d70(((struct s_140838910_0 *)(v14)));
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
