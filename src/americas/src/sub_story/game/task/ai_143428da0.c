#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143428da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_1410ed660.h"
#include "americas/src/sub_story/game/physics/physics_14525f310.h"

void *sub_143428da0(struct s_143428da0_0 *a1, uint8_t a2)
{
    struct s_143428da0_32 *v1;
    struct s_143428da0_33 *v2;
    struct s_143428da0_34 *v3;

    v1 = (struct s_143428da0_32 *)sub_14525f310(a1->f0xf4_32, a1->f0x19c_32);
    v2 = (struct s_143428da0_33 *)v1->f0xb8_64;
    if (v2 == NULL) {
        v3 = *(ptr_u *)&g_14abb6918;
        return sub_1410eda30(v1, *(uint32_u *)(v3->f0x0_64 + (a1->f0xf4_32 & 0x1ffff) * v3->f0x8_32 + 156));
    }
    if (a2 != 0) {
        if (v2->f0x4_32 != 0) {
            v2 = (void *)v2 + 4;
        }
    }
    return (void *)v2;
}
