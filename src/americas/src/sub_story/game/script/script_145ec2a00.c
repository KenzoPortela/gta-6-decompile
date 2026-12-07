#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ec2a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141390b00.h"
#include "americas/src/sub_story/game/peds/peds_142cdb810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145ec2a00_0 *sub_145ec2a00(struct s_145ec2a00_0 *a1, struct s_145ec2a00_1 *a2)
{
    uint8_t v1;

    a1->f0x0_32 = a2->f0x4_32;
    a1->f0x4_32 = a2->f0x0_32;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0x38_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x10_32 = 0;
    }
    a1->f0x10_32 = a2->f0x70_32;
    a1->f0x14_32 = a2->f0x74_32;
    a1->f0x18_32 = 0xffffffff;
    v1 = a2->f0x68_8;
    a1->f0x1c_8 = v1 >> 7;
    a1->f0x1d_8 = (v1 >> 5) & 1;
    a1->f0x1e_8 = 0;
    return a1;
}
