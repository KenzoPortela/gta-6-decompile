#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214f460.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/animation/animation_1453589d0.h"
#include "americas/src/sub_story/game/animation/animation_145358a00.h"

void class_1467236a0::sub_14214f460(uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = a2;
    v2 = (uint32_t)(a2 != 0) << 4;
    v3 = ((char *)((void *)this)) + (v1 << 5);
    sub_1453589d0(((char *)(v3)) + 1272);
    v4 = v2 + (uint64_t)this;
    sub_145358a00(((struct s_1400716e0_0 *)(this->f0x420_64)), (uint64_t)*(uint32_u *)(v4 + 1576) | 0x2deefadd00000000, 2);
    sub_1453589d0(((char *)(v3)) + 1280);
    sub_145358a00(((struct s_1400716e0_0 *)(this->f0x420_64)), (uint64_t)*(uint32_u *)(v4 + 1580) | 0x2deefadd00000000, 2);
    sub_1453589d0(((char *)(v3)) + 1288);
    sub_145358a00(((struct s_1400716e0_0 *)(this->f0x420_64)), (uint64_t)*(uint32_u *)(v4 + 1584) | 0x2deefadd00000000, 2);
    sub_1453589d0(((char *)(v3)) + 1296);
    sub_145358a00(((struct s_1400716e0_0 *)(this->f0x420_64)), (uint64_t)*(uint32_u *)(v4 + 1588) | 0x2deefadd00000000, 2);
    sub_1453589d0(((char *)((void *)this)) + (v1 << 3) + 1352); return;
}
