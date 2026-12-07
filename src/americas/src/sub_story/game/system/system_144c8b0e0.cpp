#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c8b0e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/system/system_144c8af80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_1466ffa50::vf14()
{
    struct s_144c8b0e0_32 *v1;

    v1 = (struct s_144c8b0e0_32 *)this->f0x98_64;
    if (v1 == NULL) {
        if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
            return 2;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14aaf3fb8)));
        this->f0x98_64 = ((uint64_t)(sub_140f31970(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14ab5d090)), *(uint32_u *)(this->f0x8_64 + 56))));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaf3fb8)));
        v1 = (struct s_144c8b0e0_32 *)this->f0x98_64;
        if (v1 == NULL) {
            return 2;
        }
    }
    if (v1->f0x10_16 != 3) {
        return 2;
    }
    return 0;
}
