#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f75eb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/task/ai_14005c280.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141f75eb0(uint8_t a1, struct s_141f75eb0_1 *a2, struct s_141f75eb0_2 *a3, uint64_t a4)
{
    struct s_141f75eb0_2 *v1, *v3;
    uint32_t v2;

    sub_140004b40(&g_1475df198);
    v1 = *(ptr_u *)&g_1475df1d8;
    if (a3 != NULL) {
        v2 = *(uint32_u *)&g_14a9437ac;
        for (;;) {
            v1->f0x8_64 = (uint64_t)a3;
            a3->f0x0_64 = (uint64_t)v1;
            if ((a3->f0x54_8 & 1) != 0) {
                a3->f0x18_64 = a4;
                a3->f0x28_32 = *(uint32_u *)(g_1475df1e8 + ((uint64_t)a1 << 2));
            } else {
                a3->f0x18_64 = 0xffffffffffffffff;
            }
            a3->f0x50_32 = v2;
            v3 = (struct s_141f75eb0_2 *)a3->f0x38_64;
            if (v3 != NULL) {
                v1 = a3;
                a3 = v3;
            } else {
                v1 = a3;
                break;
            }
        }
    }
    v1->f0x8_64 = (uint64_t)&g_1475df1d8;
    *(ptr_u *)&g_1475df1d8 = v1;
    for (; a2 != NULL; a2 = a2->f0x30_64) {
        if (a2->f0x0_64 == 0) {
            a2->f0x54_8 = a2->f0x54_8 | 1;
        }
    }
    sub_144d9dab0(&g_1475df198); return;
}
