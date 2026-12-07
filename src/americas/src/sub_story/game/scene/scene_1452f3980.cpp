#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452f3980.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/scene/scene_140071a50.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"

void class_1465f87a0::dtor()
{
    uint32_t v1, v2, v3, v9;
    uint16_t v4;
    void *v5, *v6, *v7;
    uint64_t v8;

    this->vt = ((struct class_1465f87a0_vtbl *)((void *)&g_1465f87a0));
    if ((this->f0xf8_8 & 0x40) != 0) {
        sub_144ddb0c0(this->f0x104_16);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v1 = this->f0x100_32;
    if (v1 == 0) {
        sub_144ddb0c0(this->f0x104_16);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v2 << 1) + 180);
        if (v4 == 0xffff) goto continue_b10;
        v5 = *(ptr_u *)&g_14ab73aa0;
        if (v5 == NULL) goto continue_b10;
        v6 = *(ptr_u *)(((char *)(v5)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v6 == NULL) goto continue_b10;
        v7 = ((char *)(v6)) + v4 * *(uint32_u *)&g_14ab73a88;
        v8 = *(uint64_u *)(*(uint64_u *)v7 + 80);
        if (v8 == (uint64_t)class_1465f7e20__deleting_dtor) {
            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v7, 1);
        } else if (v8 == (uint64_t)class_1465f9850__deleting_dtor) {
            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v7, 1);
        } else {
            ((fn_t)v8)(v7, 1, v6);
        }
        sub_144ed3190(((struct class_1465f9850 *)(this)), v2, 0);
        v3 = this->f0x100_32;
    continue_b10:
        v9 = v2 + 1;
        v2 = v9;
    } while (v2 < v3);
    sub_144ddb0c0(this->f0x104_16);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
