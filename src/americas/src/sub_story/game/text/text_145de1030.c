#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de1030.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/task/ai_14068f130.h"
#include "americas/src/sub_story/game/text/text_140ec2a50.h"

struct s_140ec2a50_0 *sub_145de1030(struct s_145de1030_0 *a1, uint32_t a2)
{
    struct s_140ec2a50_0 *v1;

    v1 = (struct s_140ec2a50_0 *)sub_14068f130(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232), a1, (uint64_t)a1->f0x70_16 + 24, (uint8_t)((uint64_t)1 << (a1->f0x72_8 & 0x3f)), 24, 1, 0, (a1->f0x8_32 & 7) == 6);
    if (v1 != NULL) {
        sub_140ec2a50(v1, a1, a2);
    }
    return v1;
}
