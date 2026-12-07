#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14211f3f0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/network/network_141b83610.h"
#include "americas/src/sub_story/game/audio/audio_141d02bb0.h"

int32_t class_146683ce0::vf2()
{
    uint64_t v1, v2, v3;

    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->vf2();
    v1 = 240;
    do {
        v2 = sub_1403e1c70(((struct s_1403e1570_0 *)(((char *)((void *)this)) + v1)));
        v1 = v1 + 752;
    } while (v1 != 0x178f0);
    v3 = *(uint64_u *)&g_149e8c6e0;
    *(uint64_u *)&g_149e8c6c0 = 0xd339508600000000;
    *(uint64_u *)(((char *)((void *)&g_149e8c6c0)) + 8) = 0xeeb351e1779c0b19;
    *(uint64_u *)&g_149e8c6d0 = 0x8b41554d00000000;
    *(uint64_u *)(((char *)((void *)&g_149e8c6d0)) + 8) = 0x3a4483ed7842835a;
    if (v3 == 0) {
        v2 = sub_141b83610(((struct s_140b4ce50_0 *)(&g_149e8c6e0)), 0xc5e2f8b9);
    }
    this->f0x178f0_8 = 0;
    return v2;
}
