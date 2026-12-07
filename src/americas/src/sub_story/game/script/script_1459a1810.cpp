#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459a1810.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/peds/peds_141042170.h"
#include "americas/src/sub_story/game/peds/peds_141042330.h"
#include "americas/src/sub_story/game/camera/camera_141c9e370.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1466304e0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1459a1810_32 *v1;
    struct class_14662e210 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2f5e0)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2f5d8));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662e210 *)sub_141c9e370();
        if (v2 != NULL) {
            ((struct class_14662e210 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f5e0)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f5e0)));
    return (uint64_t)v2;
}

struct class_14662e210 *class_14662e210::ctor(uint64_t a2)
{
    uint8_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662e210_vtbl *)((void *)&g_14662e210));
    this->f0x70_64 = (uint64_t)this + 120;
    this->f0x68_64 = 4;
    this->f0xd8_64 = 0xffffffffffffffff;
    this->f0xe0_32 = 0;
    this->f0xe4_16 = this->f0xe4_16 | 0x7ff;
    v1 = (this->f0x166_8 & 0xe0) | 0xf;
    this->f0xe6_8 = (this->f0xe6_8 & 0xe0) | 0xf;
    this->f0xf0_64 = (uint64_t)this + 248;
    this->f0xe8_64 = 4;
    this->f0x158_64 = 0xffffffffffffffff;
    this->f0x160_32 = 0;
    this->f0x164_16 = this->f0x164_16 | 0x7ff;
    this->f0x166_8 = v1;
    this->f0x16c_32 = 0;
    this->f0x170_64 = (uint64_t)this + 376;
    this->f0x168_32 = 4;
    this->f0x1d8_64 = 0xffffffffffffffff;
    this->f0x1e0_32 = 0;
    this->f0x1e4_16 = this->f0x1e4_16 | 0x7ff;
    this->f0x1e6_8 = (this->f0x1e6_8 & 0xe0) | 0xf;
    this->f0x1ec_32 = 0;
    this->f0x1f0_64 = (uint64_t)this + 504;
    this->f0x1e8_32 = 4;
    this->f0x258_64 = 0xffffffffffffffff;
    this->f0x260_32 = 0;
    this->f0x264_16 = this->f0x264_16 | 0x7ff;
    this->f0x266_8 = (this->f0x266_8 & 0xe0) | 0xf;
    return this;
}
