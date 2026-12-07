#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409de5c0.h"
#include "americas/src/sub_story/game/task/ai_14013edf0.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/control/control_1453558e0.h"
#include "americas/src/sub_story/game/control/control_1453559b0.h"

int8_t sub_1409de5c0(void)
{
    sub_1409de5d0();
    return 1;
}

void sub_1409de5d0(void)
{
    void *v1, *v4, *v8;
    struct s_1409de5d0_32 *v2;
    int32_t v3;
    uint64_t v5, v6, v7;
    uint8_t local_28[12];

    if (*(uint64_u *)&g_14765ed18 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14765ed20;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   != 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14765ed20;
    v3 = v2->f0x250_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x200_64;
        v5 = (int64_t)v3 << 2;
        v6 = 0;
        do {
            v7 = v6 + 4;
            *(uint16_u *)(v4 + ((uint64_t)*(uint32_u *)((void *)v2 + v6 + 528) << 6) + 48) = 0;
            v6 = v7;
        } while (v5 != v6);
    }
    v2->f0x250_32 = 0;
    sub_144f2b0e0(local_28);
    v8 = (void *)v2 + 64;
    *(uint32_u *)&local_28[8] = 0x3f000000;
    sub_1453559b0(v8, local_28);
    sub_1453558e0(v8); return;
}
