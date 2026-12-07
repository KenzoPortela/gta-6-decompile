#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c7e3a0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/animation/animation_14315af30.h"
#include "americas/src/sub_story/game/audio/audio_144c7e220.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

__regs_t class_14670eee0::vf44()
{
    uint64_t v1, v2, v3, v4, v7, v10;
    void *v5;
    uint128_t v6;
    struct s_1404e87e0_0 *v8;
    uint32_t v9;
    uint64_t local_28;
    uint32_t local_1c;

    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    sub_140a21bd0(((char *)((void *)this)) + 152);
    v3 = this->f0xb8_64;
    if (v3 != 0) {
        if (*(uint32_u *)(this->f0x58_64 + 8) == 0) {
            this->f0x60_8 = this->f0xa8_8;
            this->f0x58_64 = this->f0xa0_64;
            v4 = this->f0xc0_64;
            this->f0x68_64 = this->f0xb0_64;
            this->f0x70_64 = v3;
            this->f0x78_64 = v4;
        }
    }
    v5 = ((char *)((void *)this)) + 80;
    sub_140a21bd0(v5);
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v5)), 5) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140249fd0)(this, 1,   &v6);
    } else {
        ((void * (*)(FD_ANYARGS))sub_145100600)(v5, &local_28,   &v6);
        if (local_28 == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140249fd0)(this, 1,   &v6);
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145100c20)(this->f0x48_64, &local_28,   &v7);
    v8 = (struct s_1404e87e0_0 *)local_28;
    if (v8 == NULL) {
        return __regs(  v7,   v6);
    }
    sub_14315af30(((struct s_140231120_104 *)(v8)));
    v9 = *(uint32_u *)(this->f0x8_64 + 64);
    if (v9 != 0) {
        v10 = v9;
    } else {
        sub_1403805c0(((struct s_1403805c0_0 *)(v5)), &local_1c);
        v10 = local_1c;
    }
    return __tailcall(sub_1404e87e0(v8, v10));
}
