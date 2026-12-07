#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a679c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141a679c0(struct s_1407a0e80_0 *a1, struct s_141a679c0_1 *a2, struct s_141a67a50_1 *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint128_t local_68;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (void *)a7;
    v2 = (void *)a6;
    if (a5 == 0) {
        a2->f0xa_8 = 15;
    }
    *(v256_u *)local_38 = *(v256_u *)v1;
    *(v256_u *)local_58 = *(v256_u *)v2;
    local_68 = 0;
    sub_1407a0e80(a1, a2, a4, &local_68, local_58, local_38);
    sub_141a67a50(a1, a3); return;
}

void sub_141a67a50(struct s_141a67a50_0 *a1, struct s_141a67a50_1 *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v16, v18;
    void *v4, *v9, *v12, *v15;
    uint128_t v6, v10;
    struct s_141a67a50_32 *v17;
    uint8_t local_20[8];

    if (a1->f0x0_32 == 0) {
        return;
    }
    sub_140b47170(local_20, a1);
    sub_140004b40(&g_147895a98);
    v1 = *(uint32_u *)&g_147895a20;
    if (v1 == 0) {
        sub_144d9dab0(&g_147895a98);
        return;
    }
    v2 = *(uint32_u *)local_20;
    v3 = *(uint32_u *)&local_20[4];
    v4 = *(ptr_u *)&g_147895a28;
    v5 = v1 - 1;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = v2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                v15 = v12 + (v14 << 4);
                if (*(uint32_u *)v15 != v2 || *(uint32_u *)(v15 + 4) != v3) goto continue_141a67af3;
                v16 = (v8 << 4) | v14;
                if (v16 == -1) {
                    sub_144d9dab0(&g_147895a98);
                    return;
                }
                v17 = *(ptr_u *)(v4 + (uint64_t)(v16 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                sub_144d9dab0(&g_147895a98);
                v17->f0x8c_32 = a2->f0x14_32;
                return;
            continue_141a67af3:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(&g_147895a98);
    return;
}
