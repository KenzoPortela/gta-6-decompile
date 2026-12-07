#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8b780.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ed160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c8b8e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"

struct class_1465f86b0 *class_1465f86b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f86b0::dtor()
{
    uint32_t v1, v2, v3, v10;
    uint16_t v4, v11, v12;
    void *v5, *v7, *v8;
    uint64_t v6, v9;

    this->vt = ((struct class_1465f86b0_vtbl *)((void *)&g_1465f86b0));
    if ((this->f0xf8_8 & 0x40) == 0) {
        v1 = this->f0x10c_32;
        if (v1 != 0) {
            v2 = 0;
            v3 = v1;
            for (;;) {
                v4 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v2 << 1) + 180);
                if (v4 != 0xffff) {
                    v5 = *(ptr_u *)&g_14ab73aa0;
                    if (v5 != NULL) {
                        v6 = (uint64_t)this->f0x7e_8 * 0x8ad0;
                        v7 = *(ptr_u *)(((char *)(v5)) + v6 + 0x8ab8);
                        if (v7 != NULL) {
                            v8 = ((char *)(v7)) + v4 * *(uint32_u *)&g_14ab73a88;
                            v9 = *(uint64_u *)(*(uint64_u *)v8 + 80);
                            if (v9 == (uint64_t)class_1465f7e20__deleting_dtor) {
                                class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v8, 1);
                            } else if (v9 == (uint64_t)class_1465f9850__deleting_dtor) {
                                class_1465f9850__deleting_dtor((struct class_1465f9850 *)v8, 1);
                            } else {
                                ((fn_t)v9)(v8, 1, v6);
                            }
                            sub_144ed3190(((struct class_1465f9850 *)(this)), v2, 0);
                            v3 = this->f0x10c_32;
                        }
                    }
                }
                v10 = v2 + 1;
                if (v10 >= v3) break;
                v2 = v10;
            }
        }
    }
    v11 = this->f0x11a_16;
    if (v11 != 0xffff) {
        sub_140c8b8e0(this->f0x7e_8, v11);
        this->f0x11a_16 = 0xffff;
    }
    v12 = this->f0x11c_16;
    if (v12 != 0xffff) {
        sub_1406ed160(v12, this->f0x7e_8);
        this->f0x11c_16 = 0xffff;
    }
    sub_144de1380(((char *)((void *)this)) + 280);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
