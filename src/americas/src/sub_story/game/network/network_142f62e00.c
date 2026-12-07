#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f62e00.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"

uint64_t sub_142f62e00(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_142f62e10(a1, a2, a3);
}

uint64_t sub_142f62e10(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_142f62e50(a1, a2, a3);
    if ((uint32_t)v1 == -1) {
        return 0;
    }
    return sub_1409a68c0(a1, a2, (uint32_t)v1);
}

int32_t sub_142f62e50(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_142f62e50_32 *v2;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    do {
        v2 = (struct s_142f62e50_32 *)sub_1409a68c0(a1, a2, v1);
        if (v2 != NULL && *(uint32_u *)(v2->f0x8_64 + 8) == a3) {
            return v1;
        }
        v3 = v1 + 1;
        v1 = v3;
    } while (a1 != v1);
    return 0xffffffff;
}
