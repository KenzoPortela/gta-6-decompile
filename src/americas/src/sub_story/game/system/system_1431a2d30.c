#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1431a2d30.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/system/system_140f22fd0.h"
#include "americas/src/sub_story/game/system/system_140f23000.h"
#include "americas/src/sub_story/game/task/ai_1431a2d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"

void sub_1431a2d30(uint32_t a1)
{
    sub_1451c3a70();
    sub_1431a2d50(a1); return;
}

void sub_1431a2d50(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    struct s_140f23000_0 *v3;
    uint64_t v4;

    if (a1 != 1) {
        return;
    }
    v1 = *(uint16_u *)&g_148007ab2;
    v2 = *(ptr_u *)&g_148007aa8;
    if (v1 != 0) {
        v3 = v2 + 8;
        v4 = (uint32_t)v1 << 5;
        do {
            sub_140f23000(v3);
            v3 = (void *)v3 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_148007aa8 = 0;
    *(uint32_u *)&g_148007ab0 = 0;
    *(uint8_t *)&g_148007aa0 = 1;
    return;
}
