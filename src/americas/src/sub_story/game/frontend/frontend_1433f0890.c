#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f0890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/physics/physics_14124d990.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141801700.h"
#include "americas/src/sub_story/game/task/ai_14201ee30.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1433f0890(struct s_1433f0890_0 *a1, struct s_14169c3e0_1 *a2, uint128_t a3)
{
    struct s_1433f0890_32 *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3;
    struct s_1433f0890_33 *v4;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    uint32_t local_cc;
    uint8_t local_c8[36];
    uint64_t local_70;

    v1 = (struct s_1433f0890_32 *)sub_14169c3e0(a1->f0x10_64, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xc0_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    sub_141801af0(&local_cc, a2, v1->f0x8_32, v3);
    v7 = local_cc;
    if (v7 == 0) {
        return;
    }
    sub_14201ee30(local_c8, a2);
    *(uint32_u *)&local_c8[12] = 5;
    *(uint32_u *)&local_c8[16] = v7;
    if (!(as_f32((uint32_t)a3) >= 0.0f)) {
        a3 = v1->f0x18_32;
    }
    *(uint32_u *)&local_c8[28] = a3;
    *(uint32_u *)&local_c8[32] = v1->f0x14_32;
    sub_1433ec9e0(a1, local_c8);
    v8 = (struct s_1450cb0e0_0 *)local_70;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, &local_70);
    }
    local_70 = 0;
    v9 = *(ptr_u *)local_c8;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, local_c8);
    }
    return;
}
