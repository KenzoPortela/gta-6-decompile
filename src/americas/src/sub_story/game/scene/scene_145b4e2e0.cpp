#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4e2e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_1417a66f0.h"
#include "americas/src/sub_story/game/scene/scene_1417a68b0.h"
#include "americas/src/sub_story/game/system/system_141d692b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

uint64_t class_14662fb20__vf1(uint64_t a1, uint64_t a2)
{
    struct s_145b4e2e0_32 *v1;
    struct class_14662a700 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2d198)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2d190));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662a700 *)sub_141d692b0();
        if (v2 != NULL) {
            ((struct class_14662a700 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2d198)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2d198)));
    return (uint64_t)v2;
}

struct class_14662a700 *class_14662a700::ctor(uint64_t a2)
{
    uint8_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->vt = ((struct class_14662a700_vtbl *)((void *)&g_14662a700));
    sub_144e65ca0(((char *)((void *)this)) + 120, 0xffffffff);
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->f0x8c_16 = this->f0x8c_16 | 0x7ff;
    v1 = (this->f0x96_8 & 0xe0) | 0xf;
    this->f0x8e_8 = (this->f0x8e_8 & 0xe0) | 0xf;
    this->f0x90_32 = 0;
    this->f0x94_16 = this->f0x94_16 | 0x7ff;
    this->f0x96_8 = v1;
    this->f0x98_32 = 0;
    this->f0x9c_16 = this->f0x9c_16 | 0x7ff;
    this->f0x9e_8 = (this->f0x9e_8 & 0xe0) | 0xf;
    this->f0xa0_32 = 0;
    this->f0xa4_16 = this->f0xa4_16 | 0x7ff;
    this->f0xa6_8 = (this->f0xa6_8 & 0xe0) | 0xf;
    this->f0xac_32 = 0;
    this->f0xb0_64 = (uint64_t)this + 184;
    this->f0xa8_32 = 4;
    this->f0x118_64 = 0xffffffffffffffff;
    this->f0x120_32 = 0;
    this->f0x124_16 = this->f0x124_16 | 0x7ff;
    this->f0x126_8 = (this->f0x126_8 & 0xe0) | 0xf;
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)this)) + 304)));
    this->f0x144_32 = 0x3f800000;
    this->f0x168_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 332) = 0;
    this->f0x15c_64 = 0;
    this->f0x171_32 = 0;
    return this;
}
