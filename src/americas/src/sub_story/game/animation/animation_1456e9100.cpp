#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1456e9100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/physics/physics_144678480.h"
#include "americas/src/sub_story/game/animation/animation_1456e9360.h"

struct s_140a516f0_0 *class_146660100::vf4()
{
    struct s_1456e9100_16 *v1;
    uint32_t v2, v4, v5, v7;
    struct s_1456e9100_32 *v3;
    uint64_t v6;
    uint8_t v8, v9, v10, v11, v12, v13;

    v1 = (struct s_1456e9100_16 *)sub_14130ca10();
    if (v1 == NULL) {
    } else {
        ((struct class_146660100 *)((struct class_146660100 *)v1))->ctor(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 320)));
    }
    if (this->f0x5c0_64 != 0) {
        v2 = this->f0x51c_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((v2 ^ v5) > 0x1ffff) {
                v6 = 0;
            } else {
                v7 = v3->f0x30_32;
                if ((v5 & v7) != v7) {
                    v6 = 0;
                } else {
                    v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
                }
            }
        } else {
            v6 = 0;
        }
        sub_140a516f0(v1, ((struct s_140a516f0_1 *)(((char *)((void *)this)) + 1472)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 320)), (this->f0xa86_8 & 0x40) >> 6, v6);
        v8 = (v1->f0xa86_8 & 0x7f) | (this->f0xa86_8 & 0x80);
        v1->f0xa86_8 = v8;
        v9 = v8;
    } else {
        v9 = v1->f0xa86_8;
    }
    v1->f0x130_32 = v1->f0x130_32 | this->f0x130_32;
    v1->f0x134_32 = v1->f0x134_32 | this->f0x134_32;
    v1->f0x514_32 = v1->f0x514_32 | this->f0x514_32;
    v1->f0x8e4_32 = this->f0x8e4_32;
    v10 = (v9 & 0xfd) | (this->f0xa86_8 & 2);
    v1->f0xa86_8 = v10;
    v1->f0xa86_8 = (v10 & 0xfb) | (this->f0xa86_8 & 4);
    v11 = (v1->f0xa87_8 & 0xfd) | (this->f0xa87_8 & 2);
    v1->f0xa87_8 = v11;
    v1->f0x8e8_64 = this->f0x8e8_64;
    v1->f0xa87_8 = (v11 & 0xfb) | (this->f0xa87_8 & 4);
    sub_1456e9360(((struct class_146660100 *)(v1)), (this->f0xa86_8 & 0x10) >> 4);
    v1->f0xa78_32 = this->f0xa78_32;
    v1->f0x5b0_32 = this->f0x5b0_32;
    v1->f0x8d8_32 = this->f0x8d8_32;
    v1->f0xa74_16 = this->f0xa74_16;
    v12 = (v1->f0xa88_8 & 0xbf) | (this->f0xa88_8 & 0x40);
    v1->f0xa88_8 = v12;
    v13 = (v12 & 0xfb) | (this->f0xa88_8 & 4);
    v1->f0xa88_8 = v13;
    v1->f0xa88_8 = (v13 & 0xf7) | (this->f0xa88_8 & 8);
    v1->f0x424_64 = this->f0x424_64;
    v1->f0x420_32 = v1->f0x420_32 | this->f0x420_32;
    v1->f0x900_64 = this->f0x900_64;
    *(uint128_t *)(((char *)((void *)v1)) + 2240) = *(uint128_t *)(((char *)((void *)this)) + 2240);
    if (this->f0x3c4_8 == 1) {
        sub_144678480(v1, this->f0x3c0_32 + this->f0x3bc_32 - *(uint32_u *)&g_14abbef40);
    }
    return v1;
}
