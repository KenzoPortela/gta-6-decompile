#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c92aa0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/physics/physics_140de8960.h"
#include "americas/src/sub_story/game/audio/audio_143c43eb0.h"
#include "americas/src/sub_story/game/system/system_144c3df10.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint128_t class_1466fe980::vf40(struct s_144c3df10_1 *a2)
{
    if (__builtin_expect(!!(!(0.0f > a2->f0x468_f32)), 1)) {
        return this->sub_144c92ba0();
    }
    return 0;
}

void class_1466fe980::vf41(struct s_144c3df10_1 *a2)
{
    void *v1;

    if (0.0f >= a2->f0x468_f32) {
        return;
    }
    v1 = (void *)this->f0x98_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 9))(v1)   != 0 && (this->f0x88_8 & 8) == 0) {
            this->sub_144c92ba0(); return;
        }
    }
    return;
}

void class_1466fe980::vf42()
{
    void *v1;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 8)(v1); return;
}

struct s_144c92b30_16 *class_1466fe980::vf44(uint64_t a2)
{
    uint64_t v1, v2;
    struct s_144c92b30_16 *v3, *v4;

    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    v3 = (struct s_144c92b30_16 *)this->f0x98_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return ((struct s_144c92b30_16 *)(sub_140249fd0(((struct class_146707380 *)(this)), 1)));
    }
    VCALL(v3, 5)(v3, a2);
    v4 = (struct s_144c92b30_16 *)this->f0x98_64;
    v4->f0x20_64 = (uint64_t)this;
    return v4;
}

uint64_t class_1466fe980::sub_144c92ba0()
{
    uint64_t v1;
    void *v2;

    v1 = sub_143c43eb0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    v2 = (void *)this->f0x98_64;
    if (((v1 == 0) | (v2 == NULL)) != 0) {
        return v1;
    }
    return VCALL(v2, 7)(v2, v1);
}
