#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c40f20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/system/system_14175ba70.h"
#include "americas/src/sub_story/game/animation/animation_143159490.h"
#include "americas/src/sub_story/game/task/ai_143c3fd20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c3ff30.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

int32_t class_146715950::vf14()
{
    this->sub_144c41140();
    return 0;
}

void class_146715950::vf16()
{
    this->sub_144c41100(); return;
}

uint64_t class_146715950::vf37()
{
    void *v1;
    uint64_t v2;
    struct s_144c40f40_32 *v3;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    v2 = sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 26);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v2 = ((uint64_t)(sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20)));
    v3 = (struct s_144c40f40_32 *)local_20;
    if (v3 != NULL) {
        sub_140247760(v3, *(uint32_u *)(this->f0x8_64 + 56), 1, 0, 1);
        v2 = *(uint64_u *)(this->f0x8_64 + 64);
        if (v2 != 0 && (*(uint8_t *)v2 & 0x10) != 0) {
            v2 = v3->f0x48_64;
            *(uint32_u *)(v2 + 76) = *(uint32_u *)(v2 + 76) | 0x4000;
        }
    }
    return v2;
}

void class_146715950::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c40fc0_33 *v1;

    if (a3 != 8) {
        return;
    }
    v1 = ((struct s_140196dd0_0 *)(*(ptr_u *)(this->f0x8_64 + 64)));
    if (v1 == NULL) {
        this->sub_144c41100(); return;
    }
    if (v1->f0x44_8 == 0) {
        this->sub_144c41100(); return;
    }
    return;
}

void class_146715950::vf42(uint64_t a2, uint32_t a3)
{
    if ((uint32_t)((uint8_t)sub_140a1aea0() ^ 1) << 3 != a3) {
        return;
    }
    this->sub_144c41100(); return;
}

uint64_t class_146715950::vf44(struct s_14023cbc0_0 *a2)
{
    void *v1, *v3;
    uint32_t v2, v4;
    uint64_t local_28;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 26) == 0) {
        return sub_140249fd0(((struct class_146707380 *)(this)), 1);
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
    if (local_28 == 0) {
        return sub_140249fd0(((struct class_146707380 *)(this)), 1);
    }
    v2 = this->f0x80_32 | 8;
    this->f0x80_32 = v2;
    if ((uint8_t)sub_1450fe3e0(a2) == 0) {
        sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), &local_28);
        return sub_143159490(((struct s_143159490_0 *)(local_28)), this);
    }
    v3 = *(ptr_u *)(this->f0x8_64 + 64);
    if (v3 != NULL && (*(uint8_t *)v3 & 0x20) == 0) {
        v4 = v2 | (uint32_t)sub_14544ed30(1, 4);
        this->f0x80_32 = v4;
        if (*(uint8_t *)(((char *)(v3)) + 68) == 1) {
            this->f0x80_32 = v4 | 0x20;
        }
    }
    sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), &local_28);
    return sub_143159490(((struct s_143159490_0 *)(local_28)), this);
}

void class_146715950::sub_144c41100()
{
    uint64_t v1;

    v1 = this->f0x98_64;
    if (v1 != 0) {
        sub_143c3ff30(((struct s_143c3ff30_0 *)(*(uint64_u *)&g_14ab5cdb8)), v1);
        this->f0x98_64 = 0;
    }
    return;
}

void class_146715950::sub_144c41140()
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    v1 = *(ptr_u *)(this->f0x8_64 + 64);
    if (v1 == NULL) {
        return;
    }
    if ((*(uint8_t *)v1 & 0x20) == 0) {
        if (this->f0x98_64 == 0) {
            sub_14175ba70(&local_18);
            v2 = local_18;
            this->f0x98_64 = v2;
            if ((uint8_t)sub_143c3fd20(((struct s_143c3fd20_0 *)(*(uint64_u *)&g_14ab5cdb8)), v2, ((struct class_1463cd890 *)(this)), *(uint64_u *)(this->f0x8_64 + 64)) == 0) {
                this->f0x98_64 = 0;
            }
        }
    }
    return;
}
