#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145986660.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/animation/animation_141101100.h"
#include "americas/src/sub_story/game/animation/animation_1411012b0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/network/network_141c91120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_146630030__vf1(uint64_t a1, uint64_t a2)
{
    struct s_145986660_32 *v1;
    struct class_14662c5d0 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab564e8)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2eb30));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662c5d0 *)sub_141c91120();
        if (v2 != NULL) {
            ((struct class_14662c5d0 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab564e8)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab564e8)));
    return (uint64_t)v2;
}

struct class_14662c5d0 *class_14662c5d0::ctor(uint64_t a2)
{
    uint8_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662c5d0_vtbl *)((void *)&g_14662c5d0));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)this)) + 104)));
    this->f0x7c_32 = 0;
    this->f0x80_16 = this->f0x80_16 | 0x7ff;
    v1 = (this->f0x8a_8 & 0xe0) | 0xf;
    this->f0x82_8 = (this->f0x82_8 & 0xe0) | 0xf;
    this->f0x84_32 = 0;
    this->f0x88_16 = this->f0x88_16 | 0x7ff;
    this->f0x8a_8 = v1;
    this->f0x8c_32 = 0;
    this->f0x90_16 = this->f0x90_16 | 0x7ff;
    this->f0x92_8 = (this->f0x92_8 & 0xe0) | 0xf;
    this->f0x94_32 = 0;
    this->f0x98_16 = this->f0x98_16 | 0x7ff;
    this->f0x9a_8 = (this->f0x9a_8 & 0xe0) | 0xf;
    this->f0x9c_32 = 0;
    this->f0xa0_16 = this->f0xa0_16 | 0x7ff;
    this->f0xa2_8 = (this->f0xa2_8 & 0xe0) | 0xf;
    this->f0xa4_32 = 0;
    this->f0xa8_16 = this->f0xa8_16 | 0x7ff;
    this->f0xaa_8 = (this->f0xaa_8 & 0xe0) | 0xf;
    this->f0xc0_32 = *(uint32_u *)(g_149e2eb50 + ((uint64_t)*(uint8_t *)&g_149e2eb5c << 2));
    this->f0xc8_32 = 0;
    this->f0xcc_8 = 1;
    return this;
}
