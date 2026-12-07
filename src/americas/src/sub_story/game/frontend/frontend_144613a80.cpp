#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144613a80.h"
#include "americas/src/sub_story/game/system/system_140b1f100.h"
#include "americas/src/sub_story/game/frontend/frontend_144613a20.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int32_t class_1466422a0::vf4()
{
    uint64_t rbx;
    uint8_t v1, v3;
    uint32_t v2;
    struct s_144613a80_33 *v4;

    v1 = *(uint8_t *)(((char *)(sub_145073c10())) + 3058);
    v2 = this->f0x10_32;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v4 = (struct s_144613a80_33 *)sub_145073c10();
        v3 = v4->f0xa88_32 < v2;
    }
    return (rbx & 0xffffffffffffff00) | ((v1 | v3) & 1);
}
