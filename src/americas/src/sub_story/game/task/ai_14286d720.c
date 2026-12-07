#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14286d720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/task/ai_140ef1a90.h"
#include "americas/src/sub_story/game/task/ai_141fb1be0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

uint64_t sub_14286d720(struct s_145224ba0_1 *a1)
{
    uint8_t local_48[64];

    sub_145224aa0(local_48, a1);
    return sub_14286d750(local_48);
}

uint64_t sub_14286d750(struct s_14286d750_0 *a1)
{
    struct s_14286d750_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v11, v12, v17;
    void *v5, *v9, *v18;
    uint64_t v8, v13, v14;
    struct s_14286d750_33 *v10;
    uint128_t v15, v16;
    int32_t v19;
    uint128_t local_88;
    uint128_t local_78;

    sub_140004b40(&g_1499aaa48);
    v1 = *(ptr_u *)&g_148766390;
    if (v1 == NULL) {
        return sub_144d9dab0(&g_1499aaa48);
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return sub_144d9dab0(&g_1499aaa48);
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b13;
        v7 = a1->f0x28_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        v9 = v5 + v6 * v1->f0x8_32;
        if (v8 != 0x1ffff) {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v10 != NULL) {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                if (((v11 >> 17) & 0x3ff) == v7 >> 22) {
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) == v12) {
                        v13 = v10->f0x0_64;
                        if (v13 != 0) {
                            v14 = *(uint64_u *)(v9 + 16);
                            if (v14 != 0) {
                                if (v14 == v13 + (uint32_t)v8 * v10->f0x8_32) break;
                            }
                        }
                    }
                }
            }
        }
        sub_144fa06a0(a1, &local_78);
        sub_140ef1a90(v9, &local_88);
        v15 = local_78;
        v16 = local_88;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(v15, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) break;
        v4 = v1->f0xc_32;
    continue_b13:
        v17 = v3 + 1;
        if (v17 >= v4) {
            return sub_144d9dab0(&g_1499aaa48);
        }
        v3 = v17;
    }
    if ((*(uint8_t *)(v9 + 128) & 1) != 0) {
        v18 = v9 + 124;
        v19 = *(uint32_u *)v18;
        *(uint32_u *)v18 = v19 - 1;
        if (v19 > 1) {
            return sub_144d9dab0(&g_1499aaa48);
        }
    }
    sub_141fb1be0(*(uint32_u *)(v9 + 112));
    VCALL(v9, 0)(v9, 1);
    return sub_144d9dab0(&g_1499aaa48);
}
