#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443f6060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/peds/peds_1443f5fd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_14661a050::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f6060_32 *v1;
    struct s_1443f6060_33 *v2;
    uint16_t v3, v5;
    uint64_t v4, v17;
    uint32_t v6, v8, v9, v10, v12, v14, v15;
    struct s_1443f6060_34 *v7;
    void *v11, *v16, *v18;
    struct s_1443f6060_35 *v13;

    v1 = (struct s_1443f6060_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443f6060_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x140_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(uint32_u *)(v2->f0x138_64 + (v4 << 2));
        if (v6 == 0x1ffff) goto continue_b5;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v6 ^ v9) > 0x1ffff) goto continue_b5;
        v10 = v7->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b5;
        v11 = (void *)v7->f0x0_64;
        if (v11 == NULL) goto continue_b5;
        v12 = *(uint32_u *)(((char *)(v11)) + v8 * v7->f0x8_32 + 348);
        if (v12 == 0x1ffff) goto continue_b5;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b5;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_b5;
        v17 = v14 * v13->f0x8_32;
        v18 = *(ptr_u *)(((char *)(v16)) + v17 + 32);
        if (v18 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 17))(v18, this->f0x14_32, v17, v16)   != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v5 = v2->f0x140_16;
    continue_b5:
        v4 = v4 + 1;
    } while (v4 < v5);
    return 0;
}
