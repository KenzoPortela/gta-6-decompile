#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c8b8e0.h"
#include "americas/src/sub_story/game/audio/audio_141712580.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfb0.h"
#include "americas/src/sub_story/game/audio/audio_1443d31c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/physics/physics_145181df0.h"

struct class_1465f9580 *class_1465f9580::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f9580::dtor()
{
    uint32_t v1, v9, v12;
    void *v2, *v4, *v5, *v6, *v8, *v13;
    uint16_t v3, v10;
    uint64_t v7, v14;
    struct s_1420cdfb0_0 *v11;

    this->vt = ((struct class_1465f9580_vtbl *)((void *)&g_1465f9580));
    if (this->f0x184_32 != 0) {
        v1 = 0;
        do {
            v2 = ((char *)((void *)this)) + ((int64_t)(int32_t)v1 << 1);
            v3 = *(uint16_u *)(((char *)(v2)) + 180);
            if (v3 != 0xffff) {
                v4 = *(ptr_u *)&g_14ab73aa0;
                if (v4 != NULL) {
                    v5 = *(ptr_u *)(((char *)(v4)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                    if (v5 != NULL) {
                        v6 = ((char *)(v5)) + v3 * *(uint32_u *)&g_14ab73a88;
                        v7 = *(uint64_u *)(*(uint64_u *)v6 + 80);
                        if (v7 == (uint64_t)class_1465f7e20__deleting_dtor) {
                            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v6, 1);
                        } else if (v7 == (uint64_t)class_1465f9850__deleting_dtor) {
                            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v6, 1);
                        } else {
                            ((fn_t)v7)(v6, 1);
                        }
                        sub_144ed3190(((struct class_1465f9850 *)(this)), v1, 0);
                    }
                }
            }
            v8 = ((char *)(v2)) + 264;
            if (*(uint16_u *)v8 != 0xffff) {
                sub_1406e1320(((struct s_1406e1320_0 *)(sub_1443d31c0(((struct class_1465f7e20 *)(this)), v1))));
                sub_140c8b8e0(this->f0x7e_8, *(uint16_u *)v8);
                *(uint16_u *)v8 = 0xffff;
            }
            v9 = v1 + 1;
            v1 = v9;
        } while (v1 < this->f0x184_32);
    }
    if (this->f0x1c7_8 != 0) {
        v10 = *(uint16_u *)(((char *)(sub_145181df0(this->f0x7c_16))) + 180);
        sub_145026810(v10);
    }
    v11 = (struct s_1420cdfb0_0 *)this->f0x100_64;
    if (v11 != NULL) {
        sub_1420cdfb0(v11, this->f0x180_32);
        this->f0x100_64 = 0;
    }
    v12 = this->f0x19c_32;
    if (v12 != 0) {
        v13 = ((char *)((void *)this)) + 416;
        v14 = (uint64_t)v12 << 3;
        do {
            sub_141712920(v13);
            v13 = ((char *)(v13)) + 8;
            v14 = v14 - 8;
        } while (v14 != 0);
    }
    this->f0x1b0_64 = 0xbff0000000000000;
    this->f0x1b8_16 = 1;
    this->f0x198_64 = 2;
    sub_144ddb0c0(this->f0x190_16);
    sub_144de1380(((char *)((void *)this)) + 358);
    sub_144de1380(((char *)((void *)this)) + 356);
    sub_144de1380(((char *)((void *)this)) + 354);
    sub_144de1380(((char *)((void *)this)) + 352);
    sub_144de1380(((char *)((void *)this)) + 350);
    sub_144de1380(((char *)((void *)this)) + 348);
    sub_144de1380(((char *)((void *)this)) + 346);
    sub_144de1380(((char *)((void *)this)) + 344);
    sub_144de1380(((char *)((void *)this)) + 342);
    sub_144de1380(((char *)((void *)this)) + 340);
    sub_144de1380(((char *)((void *)this)) + 338);
    sub_144de1380(((char *)((void *)this)) + 336);
    sub_144de1380(((char *)((void *)this)) + 334);
    sub_144de1380(((char *)((void *)this)) + 332);
    sub_144de1380(((char *)((void *)this)) + 330);
    sub_144de1380(((char *)((void *)this)) + 328);
    sub_144de1380(((char *)((void *)this)) + 326);
    sub_144de1380(((char *)((void *)this)) + 324);
    sub_144de1380(((char *)((void *)this)) + 322);
    sub_144de1380(((char *)((void *)this)) + 320);
    sub_144de1380(((char *)((void *)this)) + 318);
    sub_144de1380(((char *)((void *)this)) + 316);
    sub_144de1380(((char *)((void *)this)) + 314);
    sub_144de1380(((char *)((void *)this)) + 312);
    sub_144de1380(((char *)((void *)this)) + 310);
    sub_144de1380(((char *)((void *)this)) + 308);
    sub_144de1380(((char *)((void *)this)) + 306);
    sub_144de1380(((char *)((void *)this)) + 304);
    sub_144de1380(((char *)((void *)this)) + 302);
    sub_144de1380(((char *)((void *)this)) + 300);
    sub_144de1380(((char *)((void *)this)) + 298);
    sub_144de1380(((char *)((void *)this)) + 296);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
