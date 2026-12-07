#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141655c80.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"

struct class_1465f8200 *class_1465f8200::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f8200::dtor()
{
    uint16_t v1;
    void *v2, *v3, *v4;
    uint64_t v5, v6;

    this->vt = ((struct class_1465f8200_vtbl *)((void *)&g_1465f8200));
    if ((this->f0xf8_8 & 0x40) == 0) {
        v1 = this->f0xb4_16;
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14ab73aa0;
            if (v2 != NULL) {
                v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v3 != NULL) {
                    v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                    v5 = *(uint64_u *)(*(uint64_u *)v4 + 80);
                    if (__builtin_expect(!!(v5 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
                        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v4, 1);
                    } else if (v5 == (uint64_t)class_1465f9850__deleting_dtor) {
                        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v4, 1);
                    } else {
                        ((fn_t)v5)(v4, 1);
                    }
                    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
                }
            }
        }
    }
    sub_144de1380(((char *)((void *)this)) + 512);
    this->f0x114_32 = 0;
    v6 = this->f0x118_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0x100_64 = 2;
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
