#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b7dff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_141b7dff0(struct s_141b7dff0_0 *a1)
{
    uint32_t v1, v5, v6, v7;
    struct s_141b7dff0_32 *v2, *v4;
    struct class_14663bde0 *v3;

    v1 = a1->f0x8_32;
    v2 = (struct s_141b7dff0_32 *)a1->f0x110_64;
    if (v1 == 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        v3->vt->vf12__purecall(v3, v2); return;
    }
    v4 = (struct s_141b7dff0_32 *)(v1 < 9 ? (uint64_t)a1 + 16 : (uint64_t)v2);
    v5 = 0;
    for (;;) {
        v6 = v4->f0x0_32;
        if ((v6 & 0x1e) > 9) {
            if ((v6 >> 9) & 1) {
                sub_141a1bbd0(v4);
            } else {
                sub_145282af0(v4);
            }
        }
        v4->f0x0_8 = v4->f0x0_8 & 0xe0;
        v4 = (void *)v4 + 32;
        v7 = v5 + 1;
        if (v7 >= a1->f0x8_32) {
            v2 = (struct s_141b7dff0_32 *)a1->f0x110_64;
            break;
        }
        v5 = v7;
    }
    v3 = *(ptr_u *)&g_14abcc310;
    v3->vt->vf12__purecall(v3, v2); return;
}
