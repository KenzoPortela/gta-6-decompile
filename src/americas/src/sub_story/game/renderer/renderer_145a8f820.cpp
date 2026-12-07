#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8f820.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_14050cca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc9c0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/weapons/weapons_141417400.h"
#include "americas/src/sub_story/game/script/script_1419cd040.h"
#include "americas/src/sub_story/game/task/ai_141b70fe0.h"
#include "americas/src/sub_story/game/script/script_141bd5010.h"
#include "americas/src/sub_story/game/stats/stats_141d81a70.h"
#include "americas/src/sub_story/game/audio/audio_142a8ea60.h"
#include "americas/src/sub_story/game/audio/audio_142a966d0.h"

void sub_145a8f820(void)
{
    *(uint64_u *)&g_149e714d0 = 0;
    *(uint32_u *)&g_149e714d8 = 0;
    *(uint64_u *)&g_149e714e8 = 127;
    *(uint64_u *)&g_149e714e0 = 0xffffffff00000000;
    *(uint32_u *)&g_149e714f0 = 0;
    *(uint32_u *)&g_149e714fc = 1000;
    *(uint64_u *)&g_149e71500 = 0;
    *(uint32_u *)&g_149e71508 = 0;
    *(uint64_u *)&g_149e71510 = 0;
    *(uint32_u *)&g_149e71518 = 0;
    *(uint64_u *)&g_149e71530 = 127;
    *(uint64_u *)&g_149e71528 = 0xffffffff00000000;
    *(uint32_u *)&g_149e71538 = 0;
    *(uint32_u *)&g_149e71544 = 1000;
    *(uint64_u *)&g_149e71548 = 0;
    *(uint32_u *)&g_149e71550 = 0;
    *(uint32_u *)&g_149e71558 = 0;
    *(uint64_u *)&g_149e71568 = 127;
    *(uint64_u *)&g_149e71560 = 0xffffffff00000000;
    *(uint32_u *)&g_149e71570 = 0;
    *(uint32_u *)&g_149e7157c = 1000;
    *(v256_u *)&g_149e715e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e71580 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e715a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e715c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e715fc = v256(0, 0, 0, 0);
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e71620))->ctor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e71678))->ctor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e716d0))->ctor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e71728))->ctor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e71780))->ctor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e717d8))->ctor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e71830))->ctor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e71888))->ctor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e718e0))->ctor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e71938))->ctor();
    ((struct class_14631ebf0 *)((struct class_14631ebf0 *)&g_149e71990))->ctor();
    ((struct class_14631ec50 *)((struct class_14631ec50 *)&g_149e719e8))->ctor();
    *(uint8_t *)&g_149e719f8 = 0;
    ((struct class_14631ec50 *)((struct class_14631ec50 *)&g_149e71a00))->ctor();
    *(uint128_u *)&g_149e71a10 = 0;
    *(uint8_t *)&g_149e71a20 = 1;
    ((struct class_14631ec50 *)((struct class_14631ec50 *)&g_149e71a28))->ctor();
    *(uint128_u *)&g_149e71a38 = 0;
    *(uint8_t *)&g_149e71a48 = 1;
    ((struct class_14631ec50 *)((struct class_14631ec50 *)&g_149e71a50))->ctor();
    *(uint128_u *)&g_149e71a60 = 0;
    *(uint8_t *)&g_149e71a70 = 1;
    ((struct class_14631ec50 *)((struct class_14631ec50 *)&g_149e71a78))->ctor();
    *(uint128_u *)&g_149e71a88 = 0;
    *(uint8_t *)&g_149e71a98 = 1;
    ((struct class_14631ec50 *)((struct class_14631ec50 *)&g_149e71aa0))->ctor();
    *(uint128_u *)&g_149e71ab0 = 0;
    *(uint8_t *)&g_149e71ac0 = 1;
    ((struct class_14631ec50 *)((struct class_14631ec50 *)&g_149e71ac8))->ctor();
    *(uint128_u *)&g_149e71ad8 = 0;
    *(uint8_t *)&g_149e71ae8 = 1;
    ((struct class_14631ec50 *)((struct class_14631ec50 *)&g_149e71af0))->ctor();
    *(uint128_u *)&g_149e71b00 = 0;
    *(uint8_t *)&g_149e71b10 = 1;
    ((struct class_14631ec50 *)((struct class_14631ec50 *)&g_149e71b18))->ctor();
    *(uint128_u *)&g_149e71b28 = 0;
    *(uint8_t *)&g_149e71b38 = 1;
    ((struct class_14631ec50 *)((struct class_14631ec50 *)&g_149e71b40))->ctor();
    *(uint128_u *)&g_149e71b50 = 0;
    *(uint8_t *)&g_149e71b60 = 1;
    ((struct class_14631ec50 *)((struct class_14631ec50 *)&g_149e71b68))->ctor();
    *(uint128_u *)&g_149e71b78 = 0;
    *(uint8_t *)&g_149e71b88 = 1;
    ((struct class_14631ec50 *)((struct class_14631ec50 *)&g_149e71b90))->ctor();
    *(uint128_u *)&g_149e71ba0 = 0;
    *(uint8_t *)&g_149e71bb0 = 1;
    ((struct class_14631ec50 *)((struct class_14631ec50 *)&g_149e71bb8))->ctor();
    *(uint128_u *)&g_149e71bc8 = 0;
    *(uint8_t *)&g_149e71bd8 = 1;
    ((struct class_14631ec50 *)((struct class_14631ec50 *)&g_149e71be0))->ctor();
    *(uint128_u *)&g_149e71bf0 = 0;
    *(uint8_t *)&g_149e71c00 = 1;
    *(uint64_u *)&g_149e71c08 = 0;
    *(uint32_u *)&g_149e71c10 = 0;
    *(uint32_u *)&g_149e71c18 = 0;
    *(uint64_u *)&g_149e71c28 = 127;
    *(uint64_u *)&g_149e71c20 = 0xffffffff00000000;
    *(uint32_u *)&g_149e71c30 = 0;
    *(uint32_u *)&g_149e71c3c = 1000;
    *(uint64_u *)&g_149e71520 = 0xffffffffffffffff;
    return;
}

struct class_14631ebf0 *class_14631ebf0::ctor()
{
    ((struct class_14631eb30 *)((struct class_14631eb30 *)this))->ctor();
    this->vt = ((struct class_14631ebf0_vtbl *)((void *)&g_14631ebf0));
    this->f0x4f_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_32 = 0;
    this->f0x18_32 = 7;
    return this;
}
