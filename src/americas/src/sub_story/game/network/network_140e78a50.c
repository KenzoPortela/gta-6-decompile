#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e78a50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140e78b30.h"
#include "americas/src/sub_story/game/network/network_140e78ba0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_14571d5b0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_140e78a50(void)
{
    struct s_140e78a50_32 *v1;

    sub_140004b40(&g_149a48550);
    v1 = (struct s_140e78a50_32 *)sub_140e78ab0();
    if (v1 != NULL) {
        for (;;) {
            sub_14571d5b0(g_149a4c2d0 + ((int64_t)(int8_t)v1->f0x40_8 << 5), v1);
            v1 = (struct s_140e78a50_32 *)sub_140e78ab0();
            if (v1 == NULL) break;
        }
    }
    sub_144d9dab0(&g_149a48550); return;
}

uint64_t sub_140e78ab0(void)
{
    struct s_140e78ba0_0 *v1;

    v1 = *(ptr_u *)&g_149a4c490;
    if (v1 == NULL) {
        sub_1457d1ec0(&g_146dd5b58, 1, 790, 0xa555c51f);
        return 0;
    }
    return sub_140e78af0(v1);
}

uint64_t sub_140e78af0(struct s_140e78ba0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 + 88;
    sub_140004b40(v1);
    v2 = sub_140e78b30(a1, &g_149a4c490);
    sub_144d9dab0(v1);
    return v2;
}
