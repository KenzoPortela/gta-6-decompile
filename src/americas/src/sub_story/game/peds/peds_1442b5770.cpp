#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442b5770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_141473090.h"
#include "americas/src/sub_story/game/task/ai_1442b4770.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int32_t class_1465cf490::vf4(struct s_1442b5770_1 *a2)
{
    struct s_1442b5770_32 *v1;
    uint64_t v2, v8, v10, v11, v17;
    struct s_1442b5770_33 *v3;
    uint32_t v4, v6, v7, v13, v14, v15, v18;
    int32_t v5, v12;
    struct s_1442b5770_34 *v9;
    void *v16;

    v1 = (struct s_1442b5770_32 *)a2->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1442b5770_33 *)sub_145453850(((void *)(v2)));
    if (v3 == NULL || v3->f0x1d8_8 != 0) {
        return 0;
    }
    v4 = this->f0x14_32;
    if (v4 != -1) {
        v5 = v4;
    } else {
        v6 = v3->f0x1dc_32;
        if (v6 == -1) {
            return 0;
        }
        v5 = v6;
    }
    v7 = this->f0x10_32;
    v8 = v3->f0x28_16;
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v10 = 0;
    v11 = 16;
    v12 = 0;
    do {
        if (v10 >= v8) goto continue_b16;
        v13 = *(uint32_u *)(v3->f0x20_64 + v11);
        if (v13 == 0x1ffff) goto continue_b16;
        v14 = v13 & 0x1ffff;
        v15 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v9->f0x30_32) != 0) goto continue_b16;
        if ((v15 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b16;
        v16 = (void *)v9->f0x0_64;
        if (v16 == NULL) goto continue_b16;
        v17 = ((uint64_t)(sub_140de5ee0(*(uint32_u *)(((char *)(v16)) + v14 * v9->f0x8_32 + 156))));
        if (v17 != 0) {
            v18 = *(uint32_u *)(v17 + (uint64_t)v1->f0x18_32 * 1392 + 176);
            v12 = v12 + (uint32_t)((v18 == v7) & (v18 != 0));
        }
    continue_b16:
        v10 = v10 + 1;
        v11 = v11 + 24;
    } while (v11 != 208);
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v12 >= v5);
}
