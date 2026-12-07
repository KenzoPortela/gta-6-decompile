#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141884d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415222b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a63920.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

uint64_t class_1466cd920::vf4()
{
    struct s_141884d50_32 *v1;
    struct s_141884d50_33 *v2;
    void *v3;

    this->f0x30_32 = 0;
    this->f0x34_8 = 0;
    if (this->f0x60_8 != 0) {
        sub_140521120(((struct s_1400016d0_33 *)(this->f0x8_64)), 8);
    }
    v1 = (struct s_141884d50_32 *)this->f0x8_64;
    v2 = (struct s_141884d50_33 *)sub_144eb3750(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_14541a710(v2->f0x9c_32, ((char *)((void *)this)) + 84, 0);
        v1 = (struct s_141884d50_32 *)this->f0x8_64;
    }
    v3 = ((char *)((void *)this)) + 88;
    sub_141884e50(v1, this->f0x61_8);
    sub_141884df0(*(uint32_u *)(this->f0x8_64 + 156), this->f0x64_32);
    sub_141884de0(this);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1415223f0)(((struct s_1402fdbf0_0 *)(v3)))));
}

void sub_141884de0(struct class_1466cd920 *a1)
{
    a1->f0x68_8 = 0;
    a1->f0x64_32 = 0;
    return;
}

void sub_141884df0(uint32_t a1, uint32_t a2)
{
    struct s_141884df0_32 *v1;
    struct s_144ebf7f0_0 *v2;
    uint64_t v3;

    v1 = (struct s_141884df0_32 *)sub_144fe39f0(a1);
    if (v1 == NULL) {
        return;
    }
    if (a2 == 9) {
        v2 = (struct s_144ebf7f0_0 *)v1->f0x90_64;
        v3 = 556;
    } else {
        if (a2 != 2) {
            return;
        }
        v2 = (struct s_144ebf7f0_0 *)v1->f0x90_64;
        v3 = 572;
    }
    if ((uint8_t)sub_1450c9980(v2, v3) != 0) {
        sub_1403797b0(v1); return;
    }
    return;
}

void sub_141884e50(void *a1, uint8_t a2)
{
    uint32_t v1, v3;
    struct s_141884e50_32 *v2;
    uint32_t local_24;
    uint8_t local_20[32];

    if ((a2 & 1) == 0) {
        return;
    }
    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    local_24 = v1;
    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_144a67cd0;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}
