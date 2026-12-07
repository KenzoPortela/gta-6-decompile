#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1442b4770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/audio/audio_141cd5e40.h"
#include "americas/src/sub_story/game/peds/peds_143c99a20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int8_t class_1465cf790::vf4(struct s_1442b4770_1 *a2)
{
    uint64_t v1, v4, v8, v13, v15, v16, v18;
    struct s_1442b4770_32 *v2;
    struct s_1442b4770_33 *v3;
    struct s_1442b4770_34 *v5;
    uint32_t v6, v9, v10, v11, v12, v19, v20, v21;
    void *v7, *v22;
    struct s_1442b4770_35 *v14;
    int32_t v17;
    uint8_t v23;

    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1442b4770_32 *)a2->f0x98_64;
    if (v2 == NULL || v2->f0x0_64 == 0) {
        return 0;
    }
    v3 = (struct s_1442b4770_33 *)sub_145453850(((void *)(v1)));
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x1d8_8 != 0) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x18_32)));
    v5 = (struct s_1442b4770_34 *)v2->f0x0_64;
    v6 = this->f0x14_32;
    v7 = (void *)sub_140504440(((void *)(v5->f0x0_64)), v5->f0x8_32, v6);
    if (v7 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 34))(v7, __noarg, v6)   != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 50))(v7)   == 0) {
                return 0;
            }
            v8 = VCALL(v7, 7)(v7);
            v4 = v8 != 0 ? v8 : v4;
        }
    }
    if (v4 == 0) {
        return 0;
    }
    v9 = this->f0x20_32;
    if (v9 != -1) {
        v10 = v9;
    } else {
        v11 = v3->f0x1dc_32;
        if (v11 == -1) {
            return 0;
        }
        v10 = v11;
    }
    v12 = this->f0x1c_32;
    v13 = v3->f0x28_16;
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v15 = 0;
    v16 = 16;
    v17 = 0;
    v18 = v10;
    do {
        if (v15 >= v13) goto continue_b20;
        v18 = v3->f0x20_64;
        v19 = *(uint32_u *)(v18 + v16);
        if (v19 == 0x1ffff) goto continue_b20;
        v20 = v19 & 0x1ffff;
        v21 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v20 << 2));
        if ((~v21 & v14->f0x30_32) != 0) {
            v18 = v20;
            goto continue_b20;
        }
        if ((v21 & 0x7fe0000) != (v19 & 0xfffe0000)) {
            v18 = v20;
            goto continue_b20;
        }
        v22 = (void *)v14->f0x0_64;
        if (v22 == NULL) {
            v18 = v20;
            goto continue_b20;
        }
        v18 = ((uint64_t)(sub_140de5ee0(*(uint32_u *)(((char *)(v22)) + v20 * v14->f0x8_32 + 156))));
        if (v18 != 0) {
            v23 = (uint8_t)sub_143c99a20(((struct s_143c99a20_0 *)(v18 + (uint64_t)v2->f0x18_32 * 1392 + 80)), v4, v12);
            v17 = v17 + (uint32_t)v23;
            v18 = v23;
        }
    continue_b20:
        v15 = v15 + 1;
        v16 = v16 + 24;
    } while (v16 != 208);
    return v17 >= (int32_t)v10;
}
