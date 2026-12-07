#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1446b2ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/peds/peds_1444d6230.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_146663530 *class_146663530::ctor(struct s_1400016d0_33 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146663530_vtbl *)((void *)&g_146663530));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 280);
    }
    this->f0x120_32 = a3;
    this->f0x124_32 = a4;
    this->f0x128_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x9b;
    if ((*(uint8_t *)&g_14a955023 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 0x8000000);
    }
    if ((*(uint8_t *)&g_14a9550a3 & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 0x8000000);
    }
    return this;
}
