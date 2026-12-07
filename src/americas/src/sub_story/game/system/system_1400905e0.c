#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400905e0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_1400905e0(uint32_t a1)
{
    uint64_t rbx;
    struct s_1400905e0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1400905e0_32 *)sub_144e371c0(a1);
    v2 = sub_144def740(v1->f0x10_32, 64);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        if (((uint32_t)*(uint16_u *)(((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(a1, 64)   + 3674) & 0x8004) == 0) {
            v3 = (rbx & 0xffffffffffffff00) | ((v1->f0x63_8 & 2) >> 1);
        }
    }
    return v3;
}
