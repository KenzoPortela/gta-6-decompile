#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140ec2a50.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

struct s_140ec2a50_0 *sub_140ec2a50(struct s_140ec2a50_0 *a1, void *a2, uint32_t a3)
{
    struct s_140ec2a50_34 *v1;
    uint32_t v2;

    sub_144debac0(a1, a2);
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    a1->f0x8_32 = v2;
    a1->f0xc_32 = a3;
    a1->f0x10_16 = 0;
    a1->f0x12_8 = 3;
    a1->f0x13_8 = a1->f0x13_8 & 0x40;
    return a1;
}
