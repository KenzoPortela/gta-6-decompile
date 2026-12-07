#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d266d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/script/script_142f75220.h"
#include "americas/src/sub_story/game/network/network_142f77e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

void sub_145d266d0(void)
{
    int32_t v1;
    void *v2, *v4, *v9, *v12;
    uint64_t v3;
    uint32_t v5, v7, v8, v11, v14, v16;
    struct s_145d266d0_32 *v6;
    uint8_t v10;
    struct s_145d266d0_33 *v13;
    struct s_140d2ff80_0 *v15;
    uint32_t local_54;
    uint8_t local_50[16];

    sub_140004b40(&g_147f02660);
    v1 = *(uint32_u *)&g_149999bd4;
    v2 = *(ptr_u *)&g_149999bd8;
    if (v1 >= 1) {
        v3 = 0;
        do {
            v4 = v2 + v3 * 12;
            v5 = *(uint32_u *)v4;
            if (v5 == 0x1ffff) goto continue_b9;
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) goto continue_b9;
            if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b9;
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) goto continue_b9;
            v10 = *(uint8_t *)(v4 + 4);
            v11 = *(uint32_u *)(v4 + 8);
            v12 = v9 + v7 * v6->f0x8_32;
            sub_144f92f10(local_50, v12);
            v13 = (struct s_145d266d0_33 *)sub_145042180(local_50);
            if (v13 != NULL) {
                v14 = v13->f0xc_32;
                if (((v14 > 1) & (sub_144f92f40(v14, v13->f0x10_64, v13->f0x1c_32) == (uint64_t)v12)) == 1) {
                    local_54 = 0;
                    do {
                        v15 = (struct s_140d2ff80_0 *)sub_144f92f40(v13->f0xc_32, v13->f0x10_64, local_54);
                        if (v15 != NULL && v12 != v15) {
                            sub_140d2ff80(v15, v10 & 1, (v10 & 2) >> 1, v11);
                        }
                        v16 = local_54 + 1;
                        local_54 = v16;
                    } while (v14 != v16);
                }
            }
            sub_1450422a0(local_50);
            v2 = *(ptr_u *)&g_149999bd8;
        continue_b9:
            v3 = v3 + 1;
        } while (v3 != (uint64_t)v1);
    }
    *(uint32_u *)&g_149999bd4 = 0;
    if (((v2 == NULL) | ((void *)v2 == &g_149999be0)) == 0) {
        sub_144d9c130(v2);
    }
    *(ptr_u *)&g_149999bd8 = (void *)&g_149999be0;
    *(uint32_u *)&g_149999bd0 = 1;
    sub_144d9dab0(&g_147f02660);
    return;
}
