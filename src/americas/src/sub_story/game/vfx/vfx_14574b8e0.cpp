#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/renderer/renderer_14198c5a0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145315440.h"

void sub_14574b8e0(struct s_1450caf90_0 *a1, uint32_t a2)
{
    sub_14574b8f0(a1, a2); return;
}

void sub_14574b8f0(struct s_1450caf90_0 *a1, uint32_t a2)
{
    struct s_14574b8f0_32 *v1;

    if (a1 != NULL) {
        if ((uint8_t)sub_14574b940() != 0) {
            v1 = (struct s_14574b8f0_32 *)sub_145315440();
            sub_14574b960(((struct class_1465b8340 *)(v1->f0x98_64)), ((struct class_1465b8340 *)(v1->f0xb0_64)), a1, a2); return;
        }
    }
    return;
}

int8_t sub_14574b940(void)
{
    bool v1;

    v1 = (uint32_t)sub_14198c5a0(0x17dafc7e) != -1;
    return v1;
}

void sub_14574b960(struct s_140757140_0 *a1, struct s_140757140_0 *a2, struct s_1450caf90_0 *a3, uint32_t a4)
{
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    if (__builtin_expect(!!(a4 != 1), 0)) {
        a1 = a2;
    }
    if (a1 != NULL) {
        sub_140757140(a1, a3); return;
    }
    return;
}

void class_1465b7af0::sub_14574b9c0()
{
    *(v256_u *)(((char *)((void *)this)) + 704) = v256(0x47c3500047c35000, 0x47c3500047c35000, 0x47c3500047c35000, 0x47c3500047c35000);
    *(uint64_u *)(((char *)((void *)this)) + 736) = 0x47c3500047c35000;
    *(uint64_u *)(((char *)((void *)this)) + 744) = 0x47c3500047c35000;
    this->f0x33d_8 = this->f0x33d_8 & 0xbf;
    sub_14574b9f0(1); return;
}

void sub_14574b9f0(uint32_t a1)
{
    sub_14574ba00(a1); return;
}

void sub_14574ba00(uint32_t a1)
{
    struct s_14574ba00_32 *v1;

    if ((uint8_t)sub_14574b940() == 0) {
        return;
    }
    v1 = (struct s_14574ba00_32 *)sub_145315440();
    sub_14574ba40(((struct s_140755c60_0 *)(v1->f0x98_64)), ((struct s_140755c60_0 *)(v1->f0xb0_64)), a1); return;
}

void sub_14574ba40(struct s_140755c60_0 *a1, struct s_140755c60_0 *a2, uint32_t a3)
{
    if (a3 != 1) {
        if (a2 != NULL) {
            sub_140755c60(a2); return;
        }
    } else if (a1 != NULL) {
        sub_140755c60(a1); return;
    }
    return;
}
