#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142129b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/audio/audio_14065fdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe20.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142129b20(void)
{
    struct class_146698710 *v1;

    v1 = (struct class_146698710 *)sub_1407f2880(584);
    if (v1 != NULL) {
        v1->vt = ((struct class_146698710_vtbl *)((void *)&g_146695010));
        v1->f0x8_64 = 0x10000007f;
        sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)v1)) + 16)));
        v1->f0x20_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x54_32 = 4;
        v1->f0x58_64 = 0x3f40000000000000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v1->f0x62_8 = 0;
        }
        *(uint128_u *)(((char *)((void *)v1)) + 113) = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 104) = 0;
        v1->vt = ((struct class_146698710_vtbl *)((void *)&g_146698710));
        v1->f0x88_64 = 0;
        ((struct class_146529318 *)((struct class_146529318 *)&v1->f0x90_64))->ctor(0);
        v1->f0x90_64 = (uint64_t)&g_146529318;
        ((struct class_146529318 *)((struct class_146529318 *)&v1->f0xa0_64))->ctor(0);
        v1->f0xa0_64 = (uint64_t)&g_146529318;
        ((struct class_146529318 *)((struct class_146529318 *)&v1->f0xb0_64))->ctor(0);
        v1->f0xb0_64 = (uint64_t)&g_146529318;
        ((struct class_146529318 *)((struct class_146529318 *)&v1->f0xc0_64))->ctor(0);
        v1->f0xc0_64 = (uint64_t)&g_146529318;
        ((struct class_146529318 *)((struct class_146529318 *)&v1->f0xd0_64))->ctor(0);
        v1->f0xd0_64 = (uint64_t)&g_146529318;
        ((struct class_146529318 *)((struct class_146529318 *)&v1->f0xe0_64))->ctor(0);
        v1->f0xe0_64 = (uint64_t)&g_146529318;
        ((struct class_146529318 *)((struct class_146529318 *)&v1->f0xf0_64))->ctor(0);
        v1->f0xf0_64 = (uint64_t)&g_146529318;
        ((struct class_146529318 *)((struct class_146529318 *)&v1->f0x100_64))->ctor(0);
        v1->f0x100_64 = (uint64_t)&g_146529318;
        *(uint128_u *)(((char *)((void *)v1)) + 272) = 0;
        v1->f0x120_32 = 0;
        v1->f0x127_64 = 0;
        v1->f0x12f_8 = 0;
        v1->f0x128_32 = 16;
        *(uint128_u *)(((char *)((void *)v1)) + 560) = 0;
        v1->f0x240_32 = 0;
    }
    return (uint64_t)v1;
}
