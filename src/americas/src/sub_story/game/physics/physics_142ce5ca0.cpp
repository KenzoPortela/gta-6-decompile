#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142ce5ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/animation/animation_1418d9b60.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce5c10.h"

uint64_t class_14635ad40::vf19(struct s_14055b390_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_142ce5ca0_32 *v3;
    void *v6, *v7;
    uint8_t local_118[128];

    v1 = a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v1 = v4;
    } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        v1 = v4;
    } else {
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            v1 = v4;
        } else {
            v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
            sub_140c13470(((struct s_140c13470_0 *)(local_118)));
            *(uint32_u *)&local_118[56] = this->f0x8_32;
            *(uint32_u *)&local_118[76] = this->f0xc_32;
            *(uint8_t *)&local_118[87] = this->f0x14_8;
            *(uint32_u *)&local_118[100] = this->f0x10_32;
            *(uint32_u *)&local_118[124] = 6;
            v1 = ((uint64_t)(sub_1418d9b60(((struct s_1400016d0_33 *)(v7)), ((struct s_140d93a80_1 *)(local_118)), 0, 0)));
        }
    }
    return v1;
}
