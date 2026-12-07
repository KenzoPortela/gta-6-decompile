#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f62010.h"
#include "americas/src/sub_story/game/scene/scene_140961b10.h"
#include "americas/src/sub_story/game/script/script_144f62160.h"
#include "americas/src/sub_story/game/script/script_144f62180.h"

void sub_144f62010(struct s_144f62010_0 *a1)
{
    sub_144f62110((void *)a1 + 128);
    sub_144f62110((void *)a1 + 256);
    sub_144f62110((void *)a1 + 384);
    sub_144f62110((void *)a1 + 512);
    sub_144f62110((void *)a1 + 640);
    sub_144f62110((void *)a1 + 768);
    sub_144f62110((void *)a1 + 896);
    sub_144f62110((void *)a1 + 1024);
    sub_144f62110((void *)a1 + 1152);
    sub_144f62110((void *)a1 + 1280);
    sub_144f62110((void *)a1 + 1408);
    sub_144f62110((void *)a1 + 1536);
    sub_144f62110((void *)a1 + 1664);
    sub_144f62110((void *)a1 + 1792);
    sub_144f62110((void *)a1 + 1920);
    sub_144f62110((void *)a1 + 2048);
    sub_144f62110(a1);
    a1->f0x880_8 = 0;
    a1->f0x884_64 = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 2192) = 0;
    return;
}

void sub_144f62110(struct s_144f62110_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x30_32 = 0;
    sub_144f62180((void *)a1 + 52);
    sub_144f62160((void *)a1 + 80); return;
}
