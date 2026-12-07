#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14551b6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_141479680.h"
#include "americas/src/sub_story/game/network/network_1414796c0.h"
#include "americas/src/sub_story/game/audio/audio_141cbc350.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14551b6e0(void)
{
    uint16_t v1, v17;
    int64_t v2, v3;
    uint32_t v4, v5, v7, v8;
    struct s_14551b6e0_32 *v6;
    uint8_t v9;
    void *v10, *v11;
    struct s_14551b6e0_33 *v12;
    int32_t v13, v16;
    uint64_t v14, v15;

    sub_140004b40(&g_1478b1e78);
    v1 = *(uint16_u *)&g_1478b2248;
    if (v1 == 0) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v2 = v1;
    for (;;) {
        v3 = v2 - 1;
        v4 = *(uint32_u *)(*(uint64_u *)&g_1478b2240 + (v2 << 2) - 4);
        v5 = v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b7;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b7;
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
        v8 = ~v7 & v6->f0x30_32;
        if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
            v9 = v8 == 0;
        } else {
            v9 = 0;
        }
        if (v9 == 0) goto continue_b7;
        v10 = (void *)v6->f0x0_64;
        if (v10 == NULL) goto continue_b7;
        v11 = v10 + v5 * v6->f0x8_32;
        v12 = (struct s_14551b6e0_33 *)sub_141479680(*(uint32_u *)(v11 + 156));
        if (v12 != NULL && v12->f0x40_8 != 0) goto continue_b7;
        sub_1414796c0(v11, 0);
        v13 = (uint32_t)*(uint16_u *)&g_1478b2248 - 1;
        if (v13 > (uint16_t)v3) {
            v14 = (uint16_t)v3;
            for (;;) {
                v15 = *(uint64_u *)&g_1478b2240 + (v14 << 2);
                *(uint32_u *)v15 = *(uint32_u *)(v15 + 4);
                v14 = v14 + 1;
                v16 = (uint32_t)*(uint16_u *)&g_1478b2248 - 1;
                if (v16 <= (int32_t)v14) {
                    v17 = v16;
                    break;
                }
            }
        } else {
            v17 = v13;
        }
        *(uint16_u *)&g_1478b2248 = v17;
    continue_b7:
        if (v2 > 1) {
            v2 = v3;
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_1478b1e78); return;
}
