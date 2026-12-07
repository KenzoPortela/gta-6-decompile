#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142238d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_141a59d70.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146192730::vf4()
{
    uint32_t v1, v3, v4;
    struct s_142238d60_36 *v2;
    uint64_t v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) == 0) {
        return ((struct class_1461886f0 *)((struct class_1461886f0 *)this))->vf4();
    }
    if (sub_140a54d90() == 0) {
        return ((struct class_1461886f0 *)((struct class_1461886f0 *)this))->vf4();
    }
    v1 = *(uint32_u *)(((char *)(sub_140a54d90())) + 28);
    if (v1 == 0) {
        return ((struct class_1461886f0 *)((struct class_1461886f0 *)this))->vf4();
    }
    v2 = (struct s_142238d60_36 *)sub_144f61f30(v1);
    if (v2 != NULL && v2->f0x344_8 != 7) {
        v3 = *(uint32_u *)(((char *)(sub_140a54d90())) + 28);
        v4 = *(uint32_u *)(((char *)(sub_144f61f30(v3))) + 840);
        v5 = this->sub_141a59d70(v4);
        if ((uint8_t)v5 == 0) {
            return v5;
        }
    }
    return ((struct class_1461886f0 *)((struct class_1461886f0 *)this))->vf4();
}
