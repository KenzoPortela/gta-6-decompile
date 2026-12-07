#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ec3230.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/animation/animation_145a5b320.h"
#include "americas/src/sub_story/game/animation/animation_145cefa40.h"

uint64_t sub_145ec3230(void)
{
    v256_t v1, v2, v4, v5, v6;
    uint64_t v3;

    v1 = *(v256_t *)&g_146165f20;
    *(uint8_t *)&g_147bdd210 = 1;
    v2 = *(v256_t *)&g_146165f80;
    *(uint64_u *)&g_147bdd2a0 = 0;
    *(ptr_u *)&g_147bdd2a8 = (void *)sub_140004380;
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bdd2b0 = 0;
    *(v256_u *)&g_147bdd214 = v1;
    *(uint32_u *)&g_147bdd234 = 0x1010101;
    *(uint16_u *)&g_147bdd238 = 257;
    *(uint8_t *)&g_147bdd23a = 0;
    *(uint8_t *)&g_147bdd240 = 0;
    *(uint64_u *)&g_147bdd244 = 0x40accccd3e4ccccd;
    *(uint64_u *)((void *)&g_147bdd244 + 8) = 0x3f8000003f333333;
    v4 = *(v256_t *)&g_146165f60;
    *(uint64_u *)&g_147bdd254 = 0x3f8ccccd3e4ccccd;
    *(uint32_u *)&g_147bdd25c = 0x3e99999a;
    *(uint32_u *)&g_147bdd270 = 0x1000100;
    *(v256_t *)&g_147bdd320 = v2;
    v5 = *(v256_t *)&g_146165fc0;
    *(ptr_u *)&g_147bdd2b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdd2c0 = (void *)sub_145cefa40;
    *(uint64_u *)&g_147bdd2c8 = v3;
    *(ptr_u *)&g_147bdd2d0 = (void *)sub_145cefa50;
    *(ptr_u *)&g_147bdd2d8 = (void *)&g_147bdd2c0;
    *(ptr_u *)&g_147bdd2e0 = (void *)sub_145a5b400;
    *(ptr_u *)&g_147bdd2e8 = (void *)&g_147bdd2d0;
    *(ptr_u *)&g_147bdd2f0 = (void *)sub_145a5b390;
    *(ptr_u *)&g_147bdd2f8 = (void *)&g_147bdd2e0;
    *(ptr_u *)&g_147bdd300 = (void *)sub_145a5b320;
    *(ptr_u *)&g_147bdd308 = (void *)&g_147bdd2f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdd300;
    *(v256_u *)&g_147bdd280 = v4;
    v6 = *(v256_t *)&g_146165fa0;
    *(v256_t *)&g_147bdd360 = v5;
    *(v256_t *)&g_147bdd340 = v6;
    *(v256_t *)&g_147bdd380 = *(v256_t *)&g_146165fe0;
    return (uint64_t)&g_147bdd300;
}
