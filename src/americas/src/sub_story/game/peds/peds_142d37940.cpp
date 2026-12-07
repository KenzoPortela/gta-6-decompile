#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d37940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422af520.h"
#include "americas/src/sub_story/game/task/ai_142d2fd30.h"
#include "americas/src/sub_story/game/peds/peds_142d376d0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_146373d70::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    void *v1, *v8;
    uint64_t v2, v5, v7, v11;
    uint16_t v3;
    struct s_142d37940_32 *v4, *v6;
    uint32_t v9;
    struct s_142d37940_33 *v10;

    v1 = (void *)sub_140504440(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x9c14a6a8);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 44))(v1, __noarg, 0x9c14a6a8)   != 0) {
            v2 = VCALL(v1, 21)(v1);
            v3 = *(uint16_u *)&g_14ab76988;
            if (v3 != 0) {
                v4 = ((struct s_142d37940_32 *)(*(ptr_u *)&g_14ab76980));
                v5 = v3;
                v6 = v4;
                do {
                    v7 = v5 >> 1;
                    v8 = ((char *)((void *)v6)) + (v7 << 4);
                    v9 = *(uint32_u *)v8;
                    v5 = v9 >= (uint32_t)v2 ? v7 : ~v7 + v5;
                    v6 = (struct s_142d37940_32 *)(v9 < (uint32_t)v2 ? (uint64_t)v8 + 16 : (uint64_t)v6);
                } while ((int64_t)v5 > 0);
                if ((uint64_t)v6 != (uint64_t)v4 + ((uint32_t)v3 << 4) && v6->f0x0_32 == (uint32_t)v2) {
                    v10 = (struct s_142d37940_33 *)v6->f0x8_64;
                    if (v10 != NULL) {
                        v11 = ((uint64_t)(sub_142d2fd30(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x77d64c00, this->f0x28_32)));
                        return v10->f0x474_32 >= (uint32_t)v11;
                    }
                }
            }
        }
    }
    v10 = (struct s_142d37940_33 *)sub_144efb210(a2->f0x9c_32);
    if (v10 == NULL) {
        return 0;
    }
    v11 = ((uint64_t)(sub_142d2fd30(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x77d64c00, this->f0x28_32)));
    return v10->f0x474_32 >= (uint32_t)v11;
}
