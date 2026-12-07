#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b9290.h"
#include "americas/src/sub_story/game/peds/peds_140395c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/physics/physics_14060a3e0.h"

int8_t sub_1408b9290(void)
{
    sub_1408b92a0();
    return 1;
}

void sub_1408b92a0(void)
{
    void *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    struct s_140395c70_0 *v6;

    v1 = *(ptr_u *)&g_147bbccb8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2145;
    *(uint8_t *)v2 = 1;
    v3 = *(uint32_u *)&g_147bbccb4;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v1 + v5);
            sub_140395c70(v6, 0, 0);
            sub_140396330(v6);
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    *(uint32_u *)&g_147bbcc98 = 0;
    *(uint8_t *)v2 = 0;
    return;
}
