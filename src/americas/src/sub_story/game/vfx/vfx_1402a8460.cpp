#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1462e68f0 *class_1462e68f0::ctor(uint8_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t v4;

    ((struct class_146208200 *)((struct class_146208200 *)this))->ctor(a2);
    this->vt = ((struct class_1462e68f0_vtbl *)((void *)&g_1462e68f0));
    this->f0xb0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v1 = 0x30000;
    } else {
        sub_1455db994();
        v1 = this->f0xb0_32 | 0x30000;
    }
    v2 = this->f0xb4_32 & 0x3fc1;
    this->f0x36_8 = this->f0x36_8 & 0xfe;
    v3 = a3 & 0x1f;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    __unknown("unlifted vcvtps2ph",   0.0,   &v4);
    this->f0x28_64 = 0;
    this->f0xc8_64 = 0x3fffff00000000;
    this->f0xb9_16 = 0xff00;
    this->f0xbb_8 = 255;
    this->f0xc4_16 = v4;
    this->f0xb0_32 = v1;
    this->f0xb4_32 = v2 + (v3 << 1);
    this->f0x99_8 = this->f0x99_8 & 5;
    this->f0xbc_64 = 0xffffffff;
    this->f0xb8_8 = 0;
    this->f0xc6_16 = 0;
    return this;
}
