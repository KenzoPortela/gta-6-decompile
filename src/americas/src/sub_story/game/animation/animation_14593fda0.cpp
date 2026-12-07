#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14593fda0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/animation/animation_14110cdf0.h"
#include "americas/src/sub_story/game/animation/animation_14110cfb0.h"
#include "americas/src/sub_story/game/physics/physics_141c587f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/peds/peds_1458c27b0.h"

uint64_t class_14662fee0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_14593fda0_32 *v1;
    struct class_14662bde0 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2e918)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2e910));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662bde0 *)sub_141c587f0();
        if (v2 != NULL) {
            ((struct class_14662bde0 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2e918)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2e918)));
    return (uint64_t)v2;
}

struct class_14662bde0 *class_14662bde0::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662bde0_vtbl *)((void *)&g_14662bde0));
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 144)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 160)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 176)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 192)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 208)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 224)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 240)));
    this->f0x128_32 = 0;
    this->f0x12c_16 = this->f0x12c_16 | 0x7ff;
    this->f0x12e_8 = (this->f0x12e_8 & 0xe0) | 0xf;
    this->f0x13e_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_64 = 0;
    this->f0x130_64 = 0;
    this->f0x135_64 = 0;
    return this;
}
