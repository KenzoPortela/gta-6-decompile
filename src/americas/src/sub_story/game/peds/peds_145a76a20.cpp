#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a76a20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_1419bb210.h"
#include "americas/src/sub_story/game/peds/peds_141d00ab0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void class_1463970f0::vf6(struct s_1402150f0_33 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3;
    uint128_t v6;
    uint8_t local_30[16];

    v1 = ((char *)((void *)this)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x8_64;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        v4 = (void *)this->f0x8_64;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        v3 = VCALL(v4, 1)(v4);
    }
    v5 = ((char *)((void *)this)) - 32;
    *(uint32_u *)local_30 = a2->f0x0_32;
    v6 = a2->f0x4_64;
    *(uint64_u *)&local_30[4] = v_shuffle32x4(v6, v6, 1, 0, 6, 7);
    *(uint32_u *)&local_30[12] = v3;
    sub_141d00ab0(((struct s_140004ce0_1 *)(v5)), sub_1419bb3d0(*(uint32_u *)(((char *)((void *)this)) - 12), *(uint64_u *)(((char *)((void *)this)) - 8), 1), ((struct s_14045dc30_0 *)(local_30)));
    return;
}
