#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0cdf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/audio/audio_141015a20.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_1465caa30::vf8(struct s_140a7ba40_1 *a2)
{
    struct s_141d0cdf0_32 *v1;
    void *v2;
    uint32_t v3, v7, v8;
    struct s_141d0cdf0_35 *v4;
    uint8_t v5;
    struct s_141d0cdf0_37 *v6;
    struct s_141d0cdf0_36 *v9;
    uint128_t v10;
    uint64_t v11;

    ((struct class_1465cab40 *)((struct class_1465cab40 *)this))->vf8(a2);
    v1 = (struct s_141d0cdf0_32 *)sub_144ecff10(((struct s_140051d40_34 *)(this->f0x8_64)));
    if (v1 == NULL) {
        return;
    }
    if ((this->f0x90_8 & 1) == 0) {
        v2 = (void *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1632))), 64);
        if (v2 == NULL) {
            return;
        }
        v3 = *(uint32_u *)(VCALL(v2, 150)(v2)   + 288);
        v4 = (struct s_141d0cdf0_35 *)sub_1450fb340(v3);
        if (v4 != NULL) {
            v5 = v4->f0x30_8;
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v7 = (uint32_t)(((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        } else {
            v8 = 0x1ffff;
        }
        this->f0x8c_32 = v8;
        this->f0x94_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 152))(v2);
        v9 = (struct s_141d0cdf0_36 *)this->f0x80_64;
        sub_1415c7d20(((struct s_1415c7d20_0 *)(v9)), ((struct s_1415c7d20_1 *)(VCALL(v2, 150)(v2))));
        v10 = VCALL(v2, 151)(v2);
        *(uint32_u *)(this->f0x80_64 + 148) = v10;
        v11 = VCALL(v2, 156)(v2);
        *(uint32_u *)(this->f0x80_64 + 48) = (uint8_t)v11;
        this->f0x90_8 = this->f0x90_8 | 1;
    }
    sub_144ed0120(a2, 0, v1);
    sub_141015ba0(a2, ((void *)(this->f0x80_64)));
    this->f0x90_8 = this->f0x90_8 | 1;
    return;
}
