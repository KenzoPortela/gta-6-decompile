#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144beb560.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_145928500.h"

int32_t sub_144beb560(void *a1)
{
    struct s_144beb560_32 *v1;
    struct s_144beb560_33 *v2;
    uint32_t v3, v4;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144beb560_32 *)sub_145928500(&local_18);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = (struct s_144beb560_33 *)v1->f0x1250_64;
    if (v2 != NULL) {
        v3 = v2->f0x480_32;
        if (v3 > 20) {
            v4 = 0xffffffff;
        } else {
            v4 = *(uint32_u *)(g_1465adae0 + ((uint64_t)v3 << 2));
        }
        return v4;
    }
    return 0xffffffff;
}
