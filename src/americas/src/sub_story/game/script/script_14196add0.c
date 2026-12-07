#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196add0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/script/script_1419fcde0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"

void sub_14196add0(struct s_14196add0_0 *a1, struct s_14196add0_1 *a2)
{
    int32_t v1;
    struct s_14196add0_32 *v2;
    struct s_14196add0_33 *v3;
    uint64_t v4, v11;
    uint32_t v5, v6, v7, v9;
    uint128_t v8;
    void *v10;
    uint128_t local_38;
    uint128_t local_28;

    sub_140004b40(&g_149298b58);
    v1 = a1->f0x74_32;
    if (v1 < 1) {
        sub_144d9dab0(&g_149298b58); return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (void *)a1 + 128;
    v4 = v1;
    do {
        v5 = v3->f0x60_32;
        if (v5 == 0x1ffff) goto continue_b6;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) != 0) goto continue_b6;
        if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b6;
        if (v6 * v2->f0x8_32 + v2->f0x0_64 != (uint64_t)a2) goto continue_b6;
        sub_1419fd1b0(a2->f0x9c_32, 0);
        sub_141a33630(a1, v3);
        v3->f0x60_32 = 0x1ffff;
        v8 = v3->f0x64_32;
        local_38 = 0;
        local_28 = v8;
        if ((uint8_t)sub_144fdb1a0(&local_28, &local_38) == 0) {
            v3->f0x64_32 = 0;
        }
        v9 = v3->f0x194_32;
        if (v9 != 0) {
            v10 = (void *)v3 + 408;
            v11 = (uint64_t)v9 << 3;
            do {
                sub_1452a2430(v10);
                v10 = v10 + 8;
                v11 = v11 - 8;
            } while (v11 != 0);
        }
        v3->f0x194_32 = 0;
        sub_144d9dab0(&g_149298b58); return;
    continue_b6:
        v3 = (void *)v3 + 464;
        v4 = v4 - 1;
    } while (v4 != 0);
    sub_144d9dab0(&g_149298b58); return;
}
