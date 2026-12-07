#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1453559b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/streaming/streaming_1409633b0.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419928f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"

void sub_1453559b0(struct s_1453559b0_0 *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2;
    int32_t v3;
    void *v4, *v9;
    uint64_t v5, v6, v11, v12, v13, v14;
    struct s_1453559b0_32 *v7;
    struct s_1453559b0_33 *v8;
    uint16_t v10;
    uint8_t local_10c8[44];
    uint32_t local_109c;
    uint128_t local_1098;
    uint8_t local_1088[4160];

    __chkstk();
    sub_140004b40(&g_1499aa808);
    v1 = *(uint128_t *)a2;
    memset(local_1088, 0, 4160);
    local_109c = 0;
    v2 = a1->f0x1b8_32;
    local_1098 = v1;
    sub_140654e70(a1, &local_1098, v2, local_1088, &local_109c);
    v3 = local_109c;
    if (v3 < 1) {
        sub_144d9dab0(&g_1499aa808); return;
    }
    v4 = (void *)(((uint64_t)a1 + 119) & 0xfffffffffffffff0);
    v5 = 0;
    do {
        v6 = *(uint32_u *)(local_10c8 + (v5 << 2) + 64);
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0xb8_64))(v4, v6)   == 0) goto continue_b10;
        v7 = *(ptr_u *)(a1->f0x170_64 + (v6 << 3));
        if (v7 == NULL) goto continue_b10;
        v8 = (struct s_1453559b0_33 *)v7->f0x30_64;
        v9 = (void *)a1->f0x1a8_64;
        v10 = a1->f0x1b0_16;
        if (v10 != 0) {
            v11 = (uint64_t)v10 << 3;
            v12 = 0;
            for (;;) {
                if (*(uint64_u *)(v9 + v12) == (uint64_t)v8) goto L_b9;
                v12 = v12 + 8;
                if (v11 == v12) break;
            }
        }
        if (v10 == a1->f0x1b2_16) {
            sub_1456cf170((void *)a1 + 424, (uint64_t)v10 + 16, v10);
            v13 = a1->f0x1b0_16;
            v9 = (void *)a1->f0x1a8_64;
            v14 = v13;
        } else {
            v13 = v10;
            v14 = v10;
        }
        a1->f0x1b0_16 = (uint32_t)v13 + 1;
        *(ptr_u *)(v9 + (v14 << 3)) = v8;
    L_b9:
        v8->f0x3c_32 = 1;
        v7->f0x3c_8 = 0;
        v8->f0x38_32 = 3;
        sub_144fefc40((void *)v8 + 48, v8->f0x34_32, a1->f0x148_16);
    continue_b10:
        v5 = v5 + 1;
    } while (v5 != (uint64_t)v3);
    sub_144d9dab0(&g_1499aa808); return;
}
