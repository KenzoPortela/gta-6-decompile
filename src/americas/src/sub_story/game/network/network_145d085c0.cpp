#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d085c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142cd8010.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

uint64_t class_14634f610::vf19(struct s_14055b390_1 *a2)
{
    void *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v9;
    struct s_145d085c0_33 *v3;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v1 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 40) + ((uint64_t)v4 << 2));
        if ((~v5 & *(uint32_u *)(((char *)(v1)) + 48)) != 0) {
            v3 = NULL;
        } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_145d085c0_33 *)(v4 * *(uint32_u *)(((char *)(v1)) + 8) + *(uint64_u *)v1);
        }
    }
    if (this->f0x10_32 == 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_1452da260(v3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_145451dc0(v1);
    v6 = this->f0x8_32;
    if (v6 == 0) {
        v7 = this->f0xc_32;
        if (v7 != 0) {
            v8 = this->f0x10_32;
            v1 = (void *)sub_141023060(((struct s_140876f40_0 *)(v1)), v7, ((char *)(sub_144f013e0(v3->f0x9c_32))) + 896, v8, 5);
        }
    } else {
        v9 = this->f0x10_32;
        v1 = (void *)sub_14109b1c0(((struct s_140876f40_0 *)(v1)), v6, ((char *)(sub_144f013e0(v3->f0x9c_32))) + 896, v9, 5);
    }
    return (uint64_t)v1;
}
