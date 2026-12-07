#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d97860.h"
#include "americas/src/sub_story/game/physics/physics_140066170.h"
#include "americas/src/sub_story/game/network/network_1403db170.h"
#include "americas/src/sub_story/game/network/network_145b86450.h"

void class_14654fca0::sub_141d97860()
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_38;

    if (this->f0x35c_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 856;
    v2 = 0;
    for (;;) {
        v3 = (uint64_t)v2 * 216;
        v4 = this->f0x360_64 + v3;
        v5 = (void *)(v4 + 23);
        sub_1403db170(*(uint32_u *)v4, &local_38);
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v4 + 88)))((uint64_t)v5 & 0xfffffffffffffff0, local_38)   == 0) {
            v2 = v2 + 1;
        } else {
            sub_145b86450(((struct s_1400095e0_32 *)(v1)), ((struct s_143deba80_0 *)(v3 + this->f0x360_64)));
        }
        if (v2 >= this->f0x35c_32) break;
    }
    return;
}
