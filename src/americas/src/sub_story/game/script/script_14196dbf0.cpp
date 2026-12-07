#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196dbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/script/script_1418eff80.h"
#include "americas/src/sub_story/game/script/script_14196dce0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

uint64_t class_1466e5830::vf3()
{
    struct s_1404a7ed0_0 *v1;

    sub_14196dce0(this, 0);
    v1 = (struct s_1404a7ed0_0 *)this->f0x38_64;
    if (v1 != NULL) {
        sub_1404a7ed0(v1);
        this->f0x38_64 = 0;
    }
    this->f0x80_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    sub_14196dc70(((struct s_1418eff80_0 *)(((char *)((void *)this)) + 64)));
    this->f0x88_32 = 0x1000000;
    this->f0x8c_8 = 0;
    this->f0x90_64 = 0xffffffff00000000;
    this->f0x98_32 = 0;
    return 0xffffffff00000000;
}

void sub_14196dc70(struct s_14196dc70_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x8_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x21_16 = 0;
    a1->f0x24_32 = 0;
    a1->f0x28_8 = 0;
    return;
}
