#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145445440.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1420d1140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/network/network_14512a1c0.h"

void class_1465f7880::dtor()
{
    uint8_t v1, v2, v11;
    uint32_t v3, v6;
    struct s_145445440_32 *v4;
    void *v5, *v8, *v10, *v15, *v16, *v17;
    uint64_t v7, v12, v13, v18;
    uint16_t v9, v14;

    this->vt = ((struct class_1465f7880_vtbl *)((void *)&g_1465f7880));
    v1 = this->f0x1ea_8;
    v2 = v1;
    if (v1 != 0) {
        v3 = 0;
        for (;;) {
            v4 = (struct s_145445440_32 *)sub_14512a1c0(this, v3);
            if (v4 != NULL) {
                v4->f0xc_32 = 0;
                v5 = (void *)v4->f0x10_64;
                if (((v5 == NULL) | ((uint64_t)v4 + 24 == (uint64_t)v5)) == 0) {
                    sub_144d9c130(((uint64_t)(v5)));
                    v2 = this->f0x1ea_8;
                }
                v4->f0x8_32 = 1;
                v4->f0x10_64 = 0;
            }
            v6 = v3 + 1;
            if (v6 >= v2) break;
            v3 = v6;
        }
    }
    v7 = 128;
    do {
        v8 = ((char *)((void *)this)) + (v7 << 1);
        v9 = *(uint16_u *)v8;
        if (v9 == 0xffff) goto continue_b10;
        v10 = *(ptr_u *)&g_14ab73aa0;
        v11 = this->f0x7e_8;
        if (v10 == NULL) {
            v12 = 0;
        } else {
            v12 = v9 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v10)) + (uint64_t)v11 * 0x8ad0 + 0x8ab8);
        }
        sub_144dde700(((void *)(v12)), v11);
        *(uint16_u *)v8 = 0xffff;
    continue_b10:
        v7 = v7 + 1;
    } while (v7 != 160);
    if ((this->f0xf8_8 & 0x40) != 0) {
        sub_144de1380(((char *)((void *)this)) + 452);
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v13 = 0;
    do {
        v14 = *(uint16_u *)(((char *)((void *)this)) + (v13 << 1) + 180);
        if (v14 == 0xffff) goto continue_b17;
        v15 = *(ptr_u *)&g_14ab73aa0;
        if (v15 == NULL) goto continue_b17;
        v16 = *(ptr_u *)(((char *)(v15)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v16 == NULL) goto continue_b17;
        v17 = ((char *)(v16)) + v14 * *(uint32_u *)&g_14ab73a88;
        v18 = *(uint64_u *)(*(uint64_u *)v17 + 80);
        if (v18 != (uint64_t)class_1465f7e20__deleting_dtor) {
            if (v18 == (uint64_t)class_1465f9850__deleting_dtor) {
                class_1465f9850__deleting_dtor((struct class_1465f9850 *)v17, 1);
            } else {
                ((fn_t)v18)(v17, 1);
            }
        } else {
            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v17, 1);
        }
        sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v13, 0);
    continue_b17:
        v13 = v13 + 1;
    } while (v13 != 16);
    sub_144de1380(((char *)((void *)this)) + 452);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
