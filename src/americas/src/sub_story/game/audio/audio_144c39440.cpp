#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c39440.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/audio/audio_1448905e0.h"
#include "americas/src/sub_story/game/audio/audio_144890690.h"
#include "americas/src/sub_story/game/audio/audio_1448906b0.h"
#include "americas/src/sub_story/game/audio/audio_1448907a0.h"
#include "americas/src/sub_story/game/audio/audio_144c393b0.h"
#include "americas/src/sub_story/game/audio/audio_144c39670.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

void class_146717a40::sub_144c39440()
{
    this->sub_144c39610(); return;
}

void class_146717a40::vf37()
{
    struct s_144c39450_32 *v1;
    struct s_144890690_0 *v2;
    uint64_t local_28;
    uint64_t local_20;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), &local_20);
    v1 = (struct s_144c39450_32 *)local_20;
    if (v1 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 41) {
        VCALL(v1, 32)(v1); return;
    }
    sub_144c39670(&local_28, v1);
    v2 = (struct s_144890690_0 *)local_28;
    if (v2 != NULL) {
        sub_144890690(v2, this);
        this->f0xc8_8 = 2;
    }
    return;
}

void class_146717a40::vf38()
{
    uint8_t v1;
    uint128_t v2, v3;
    float v4;
    struct s_144c394d0_32 *v5;
    uint64_t local_58;
    uint64_t local_50;

    v1 = this->f0xc8_8;
    if (v1 == 0) {
        return;
    }
    if (v1 != 3) {
        v2 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v3);
        v4 = this->f0x40_f32;
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), &local_58);
        sub_144c39670(&local_50, ((struct s_140095400_0 *)(local_58)));
        v5 = (struct s_144c394d0_32 *)local_50;
        if (v5 != NULL) {
            if (v5->f0x68_f32 > as_f32((uint32_t)v2) - (v4 + as_f32((uint32_t)v3))) {
                sub_1448906b0(((struct s_1448906b0_0 *)(v5)), this);
                this->f0xc8_8 = 3;
            }
        }
    }
    return;
}

uint64_t class_146717a40::vf44()
{
    void *v1, *v2;
    uint64_t v3, v4, v5;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 152;
    sub_140a21bd0(v1);
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (void *)local_20;
    if (v2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 41) {
            this->f0x80_8 = this->f0x80_8 | 8;
            v3 = sub_140c92be0(((struct class_146707380 *)(this)), 1);
            return v3;
        }
    }
    v4 = sub_14544ed30(16, 32);
    v5 = sub_14544ed30((uint32_t)v4, 2);
    v3 = sub_14544ed30((uint32_t)v5, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v3;
    return v3;
}

void class_146717a40::sub_144c39610()
{
    struct s_1448907a0_0 *v1;
    uint64_t local_20;
    uint64_t local_18;

    if ((this->f0xc8_8 & 0xfb) != 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), &local_20);
        sub_144c39670(&local_18, ((struct s_140095400_0 *)(local_20)));
        v1 = (struct s_1448907a0_0 *)local_18;
        if (v1 != NULL) {
            sub_1448907a0(v1, this);
        }
        this->f0xc8_8 = 4;
    }
    return;
}
