#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437fddf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140e4f330.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"

void sub_1437fddf0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1437fddf0_32 *v2;
    void *v5;
    struct s_142f50b70_0 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_142f50b70_0 *)sub_140e4f330(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156), 0, 0);
            if (v6 != NULL) {
                sub_142f50b70(v6); return;
            }
        }
    }
    return;
}
