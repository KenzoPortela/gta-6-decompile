#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14141d9f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c8b8e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"

struct class_1465f93a0 *class_1465f93a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f93a0::dtor()
{
    uint8_t v1, v2;
    struct s_14141db80_0 *v3;
    uint16_t v4, v6, v11;
    uint64_t v5, v10;
    void *v7, *v8, *v9;

    this->vt = ((struct class_1465f93a0_vtbl *)((void *)&g_1465f93a0));
    v1 = this->f0xf8_8;
    v2 = v1;
    if ((v1 & 0x40) == 0) {
        v3 = (struct s_14141db80_0 *)this->f0x100_64;
        if (v3 != NULL) {
            v4 = this->f0x128_16;
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ac0) + v4 * *(uint32_u *)&g_14ab73a8c;
                sub_14141db80(v3, *(uint32_u *)(v5 + 8), *(uint32_u *)v5);
                this->f0x100_64 = 0;
                v2 = this->f0xf8_8;
            }
        }
    }
    if ((v2 & 0x40) == 0) {
        v6 = this->f0xb4_16;
        if (v6 != 0xffff) {
            v7 = *(ptr_u *)&g_14ab73aa0;
            if (v7 != NULL) {
                v8 = *(ptr_u *)(((char *)(v7)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v8 != NULL) {
                    v9 = ((char *)(v8)) + v6 * *(uint32_u *)&g_14ab73a88;
                    v10 = *(uint64_u *)(*(uint64_u *)v9 + 80);
                    if (v10 == (uint64_t)class_1465f7e20__deleting_dtor) {
                        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v9, 1);
                    } else if (v10 == (uint64_t)class_1465f9850__deleting_dtor) {
                        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v9, 1);
                    } else {
                        ((fn_t)v10)(v9, 1);
                    }
                    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
                }
            }
        }
    }
    v11 = this->f0x128_16;
    if (v11 != 0xffff) {
        sub_140c8b8e0(this->f0x7e_8, v11);
        this->f0x128_16 = 0xffff;
    }
    sub_144de1380(((char *)((void *)this)) + 294);
    sub_1450267e0(((struct s_14006eb50_1 *)(((char *)((void *)this)) + 264)));
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

void sub_14141db80(struct s_14141db80_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;

    if (a2 > 0xfffffffd) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab3cf8)));
    if (a1->f0xa4_32 == a2) {
        if (a1->f0x18_32 == a3) {
            v1 = a1->f0xbc_8;
            if ((v1 & 2) != 0) {
                a1->f0xa4_32 = 0xffffffff;
                a1->f0xbc_8 = v1 & 0xfd;
                a1->f0x18_32 = 0;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab3cf8))); return;
}
