#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fded00.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"

int32_t sub_144fded00(uint32_t a1)
{
    struct s_144fded00_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14763b048;
    v2 = v1->f0x13c_32;
    if (v2 < 1) {
        return 0xffffffff;
    }
    v3 = (void *)v1->f0x140_64;
    v4 = 0;
    while (*(uint32_u *)*(uint64_u *)(v3 + (v4 << 3)) != a1) {
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            return 0xffffffff;
        }
    }
    return v4;
}
