#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f21950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14082e130.h"
#include "americas/src/sub_story/game/network/network_14404a430.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

uint64_t class_146504820::vf3(uint64_t a2, struct s_1400016d0_33 *a3)
{
    return sub_140f21960(a2, ((struct s_14404a430_0 *)(((char *)((void *)this)) + 16)), a3);
}

uint64_t sub_140f21960(uint64_t a1, struct s_14404a430_0 *a2, struct s_140f21960_2 *a3)
{
    struct s_140f21960_32 *v1;
    uint64_t v2;
    uint8_t local_38[32];

    *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a3, local_38);
    v1 = (struct s_140f21960_32 *)a3->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    return sub_14082e150(a1, a2, local_38, v2);
}
