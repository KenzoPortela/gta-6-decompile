#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145d16e70.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int32_t sub_145d16e70(struct s_145d16e70_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2, v3;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    v2 = sub_14060e4f0(a1->f0x68_32, a1->f0x6c_32, 1);
    if (__builtin_expect(!!((uint32_t)v2 >= a1->f0x98_32), 0)) {
        if (__builtin_expect(!!((a1->f0xae_8 & 2) == 0 || a1->f0xe1_8 == 0), 1)) {
            v3 = sub_144dc06c0(a1->f0x9c_32);
            v1 = (rdi & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 >= a1->f0xa0_32);
        }
    } else {
        v1 = 0;
    }
    return v1;
}
