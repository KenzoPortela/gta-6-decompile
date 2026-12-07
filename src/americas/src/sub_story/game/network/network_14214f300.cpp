#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214f300.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/animation/animation_1453589d0.h"
#include "americas/src/sub_story/game/animation/animation_145358a00.h"

void class_1467236a0::sub_14214f300()
{
    void *v1;
    uint32_t v2, v3;

    if (this->f0x65c_32 != 0) {
        v1 = ((char *)((void *)this)) + 1080;
        v2 = 0;
        do {
            sub_1453589d0(((char *)(v1)) + ((int64_t)(int32_t)v2 << 3));
            v3 = v2 + 1;
            sub_145358a00(((struct s_1400716e0_0 *)(this->f0x420_64)), (uint64_t)*(uint32_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v3 << 2) + 1484) | 0x2deefadd00000000, 2);
            v2 = v3;
        } while (v2 < this->f0x65c_32);
    }
    sub_1453589d0(((char *)((void *)this)) + 1144); return;
}
