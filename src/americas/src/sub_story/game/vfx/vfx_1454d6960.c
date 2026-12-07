#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6960.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_140f2f5e0.h"
#include "americas/src/sub_story/game/system/system_140f2f610.h"
#include "americas/src/sub_story/game/task/ai_140f2f640.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1454d6960(void)
{
    struct s_1454d6960_32 *v1;
    uint32_t v2, v3, v5, v8, v11;
    struct s_140f2f5e0_0 *v4, *v6, *v9;
    void *v7;
    bool v10, v12;

    sub_140004b40(&g_148760788);
    v1 = *(ptr_u *)&g_149099b08;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        sub_144d9dab0(&g_148760788); return;
    }
    v3 = 0;
    v4 = NULL;
    v5 = 0;
    v6 = NULL;
    do {
        v7 = (void *)v1->f0x0_64;
        v8 = v3 & 0x1ffff;
        if (((v7 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v9 = v7 + v8 * v1->f0x8_32;
        if ((uint8_t)sub_140f2f5e0(v9) != 0) {
            VCALL(v9, 0)(v9, 1);
        } else {
            sub_140f2f610(v9);
            v10 = v4 == NULL;
            v5 = v10 ? v3 : v5;
            v4 = v10 ? v9 : v4;
            if (v6 != NULL) goto continue_b3;
            if (v3 > *(uint32_u *)&g_1487607a8) {
                *(uint32_u *)&g_1487607a8 = v3;
                v6 = v9;
            } else {
                v6 = NULL;
            }
        }
    continue_b3:
        v11 = v3 + 1;
        v3 = v11;
    } while (v2 != v3);
    v12 = v6 == NULL;
    if ((v12 & (v4 != NULL)) != 0) {
        *(uint32_u *)&g_1487607a8 = v5;
        v6 = v4;
    } else if (v12) {
        sub_144d9dab0(&g_148760788); return;
    }
    sub_140f2f640(v6);
    sub_144d9dab0(&g_148760788); return;
}
