#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c2a4c0.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/network/network_140c2a520.h"
#include "americas/src/sub_story/game/animation/animation_1453589d0.h"

void class_1467236a0::sub_140c2a4c0(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + ((uint64_t)a2 << 3);
    sub_1453589d0(((char *)(v1)) + 1368);
    sub_140c2a520(((struct s_1400716e0_0 *)(this->f0x420_64)), (uint64_t)*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(33 - (uint32_t)(a2 == 0)) << 2) + 1484) | 0x2deefadd00000000, 2);
    *(uint64_u *)(((char *)(v1)) + 1400) = 0;
    return;
}
