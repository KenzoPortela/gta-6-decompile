#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da7f50.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"

struct s_141da7f50_0 *sub_141da7f50(struct s_141da7f50_0 *a1)
{
    uint64_t v1;

    a1->f0x718_64 = 127;
    a1->f0x710_64 = 0xffffffff00000000;
    a1->f0x720_32 = 0;
    a1->f0x72c_32 = 1000;
    v1 = 1840;
    do {
        sub_1407cc710((void *)a1 + v1);
        v1 = v1 + 8;
    } while (v1 != 4240);
    a1->f0x19f8_32 = 0;
    a1->f0x19f0_64 = 0;
    a1->f0x1a00_64 = 0;
    return a1;
}
