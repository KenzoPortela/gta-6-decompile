#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad07e0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c8b8e0.h"
#include "americas/src/sub_story/game/audio/audio_141903260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"

struct class_1465f7f30 *class_1465f7f30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f7f30::dtor()
{
    uint32_t v1, v2, v3, v10, v15;
    uint16_t v4, v11, v13;
    struct class_1465f7f30 *v5, *v7;
    uint64_t v6, v9, v12, v16;
    void *v8, *v17;
    struct s_141ad0810_32 *v14;

    this->vt = ((struct class_1465f7f30_vtbl *)((void *)&g_1465f7f30));
    if ((this->f0xf8_8 & 0x40) == 0) {
        v1 = this->f0x104_32;
        if (v1 != 0) {
            v2 = 0;
            v3 = v1;
            for (;;) {
                v4 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v2 << 1) + 180);
                if (v4 != 0xffff) {
                    v5 = ((struct class_1465f7f30 *)(*(ptr_u *)&g_14ab73aa0));
                    if (v5 != NULL) {
                        v6 = (uint64_t)this->f0x7e_8 * 0x8ad0;
                        v7 = ((struct class_1465f7f30 *)(*(ptr_u *)(((char *)((void *)v5)) + v6 + 0x8ab8)));
                        if (v7 != NULL) {
                            v8 = ((char *)((void *)v7)) + v4 * *(uint32_u *)&g_14ab73a88;
                            v9 = *(uint64_u *)(*(uint64_u *)v8 + 80);
                            if (v9 == (uint64_t)class_1465f7e20__deleting_dtor) {
                                class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v8, 1);
                            } else if (v9 == (uint64_t)class_1465f9850__deleting_dtor) {
                                class_1465f9850__deleting_dtor((struct class_1465f9850 *)v8, 1);
                            } else {
                                ((fn_t)v9)(v8, 1, v6);
                            }
                            sub_144ed3190(((struct class_1465f9850 *)(this)), v2, 0);
                            v3 = this->f0x104_32;
                        }
                    }
                }
                v10 = v2 + 1;
                if (v10 >= v3) break;
                v2 = v10;
            }
        }
    }
    v11 = this->f0x110_16;
    v12 = ((uint64_t)(sub_141ad0700(this->f0x7e_8, v11)));
    if (v12 == 0 || this->f0x113_8 == 0) {
        v13 = v11;
    } else {
        v14 = ((struct s_14016be00_32 *)(*(ptr_u *)v12));
        if (v14 == NULL) {
            v13 = v11;
        } else {
            v15 = atomic_add32((uint64_t)&v14->f0x58_32, 0xffffffff);
            if (v15 == 1) {
                v16 = v14->f0x0_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                sub_141903260(v14);
                v14->f0x34_32 = 0;
                v17 = (void *)v14->f0x38_64;
                if ((uint64_t)v14 + 64 != (uint64_t)v17 && v17 != NULL) {
                    sub_144d9c130(((uint64_t)(v17)));
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 96);
            }
            *(uint64_u *)v12 = 0;
            v13 = this->f0x110_16;
        }
    }
    if (v13 != 0xffff) {
        sub_140c8b8e0(this->f0x7e_8, v13);
    }
    sub_144de1380(((char *)((void *)this)) + 264);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
