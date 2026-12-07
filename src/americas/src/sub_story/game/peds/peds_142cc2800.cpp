#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc2800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/peds/peds_142cc2770.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"

uint64_t class_1463671a0::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v5, *v12;
    uint32_t v2, v3, v4, v8, v10, v11;
    uint64_t v6, v7;
    struct s_142cc2800_33 *v9;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(((char *)(v1)) + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 == NULL) {
        return (uint64_t)v1;
    }
    if (this->f0xc_32 == 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_144f02de0(*(uint32_u *)(((char *)(v5)) + v3 * *(uint32_u *)(((char *)(v1)) + 8) + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_144f02e30(((struct s_140003730_35 *)(v1)), 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v6 = 64;
    v7 = (uint64_t)v1;
    do {
        v8 = *(uint32_u *)(((char *)(v1)) + v6);
        if (v8 == 0x1ffff) goto continue_b13;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v7 = v10;
            goto continue_b13;
        }
        if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v7 = v10;
            goto continue_b13;
        }
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) {
            v7 = v10;
        } else {
            v7 = sub_140d91ee0(((struct s_1400016d0_33 *)(((char *)(v12)) + v10 * v9->f0x8_32)), this->f0xc_32, 0);
        }
    continue_b13:
        v6 = v6 + 192;
    } while (v6 != 3904);
    return v7;
}
