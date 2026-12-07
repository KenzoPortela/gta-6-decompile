#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cb85f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005c50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_145cb85f0(struct s_145cb85f0_0 *a1)
{
    struct s_145cb85f0_32 *v1;
    struct s_145cb85f0_33 *v2;
    uint32_t v3, v4, v6, v9, v10, v11;
    uint64_t v5, v8, v12;
    struct s_145cb85f0_34 *v7;
    uint64_t local_20;

    v1 = (struct s_145cb85f0_32 *)sub_144f3a220(a1->f0x100_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_145cb85f0_33 *)sub_144de7c70(a1->f0x118_32);
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
    } else {
        v3 = 0;
    }
    sub_140004b40(&g_1476d0478);
    v4 = *(uint32_u *)&g_1476d0470;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = a1->f0xc0_32;
        v7 = (struct s_145cb85f0_34 *)g_1476d03f8;
        v8 = v4;
        for (;;) {
            if (v7->f0x0_32 != v6 || v7->f0x8_32 != v3) goto continue_145cb865b;
            if (*(uint32_u *)&g_1476d03f0 + v7->f0x4_32 < a1->f0xcc_32) {
                sub_142638080(v7);
                v9 = *(uint32_u *)&g_1476d0470;
                break;
            }
            sub_144d9dab0(&g_1476d0478);
            return;
        continue_145cb865b:
            if (v8 == 1) {
                v9 = v4;
                break;
            }
            v7 = (void *)v7 + 12;
            v8 = v8 - 1;
        }
        if (v9 == 10) {
            sub_142638080(g_1476d03f8);
            v5 = *(uint32_u *)&g_1476d0470;
        } else {
            v5 = v9;
        }
    }
    v10 = a1->f0xc0_32;
    v11 = a1->f0xcc_32;
    *(uint32_u *)&g_1476d0470 = v5 + 1;
    v12 = (int64_t)(int32_t)v5 * 12;
    *(uint32_u *)(g_1476d03f8 + v12) = v10;
    *(uint32_u *)(g_1476d03fc + v12) = v11;
    *(uint32_u *)(g_1476d0400 + v12) = v3;
    local_20 = v10;
    sub_140005c50(0xf7bbe65, 0, &local_20, 0);
    sub_144d9dab0(&g_1476d0478);
    return;
}
