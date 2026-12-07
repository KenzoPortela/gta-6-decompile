#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f1c30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140a33210.h"
#include "americas/src/sub_story/game/physics/physics_1417f05f0.h"
#include "americas/src/sub_story/game/system/system_141c09800.h"

uint64_t sub_1458f1c30(void *a1, uint64_t a2, uint32_t a3, struct class_146529090 *a4)
{
    struct s_1458f1c30_32 *v1;

    if ((a3 & 0x3e0000) == 0x80000) {
        if (*(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 23) << 1)) != 0xffff) {
            if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 368) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct class_146529090 *)sub_141c09800();
        ((struct class_146529090 *)(a4))->ctor();
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafb0));
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 23) << 1)) = ((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_146529090 *class_146529090::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146529090_vtbl *)((void *)&g_146529090));
    this->f0x20_64 = 16;
    this->f0x330_64 = 16;
    this->f0x540_64 = 16;
    this->f0x850_64 = 0;
    this->f0x858_16 = 0;
    return this;
}
