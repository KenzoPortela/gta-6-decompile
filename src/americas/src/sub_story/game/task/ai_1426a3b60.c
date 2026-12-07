#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426a3b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1426a3b60(void *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v6;
    void *v4, *v5;

    v1 = VCALL(a1, 14)(a1);
    if (v1 != 0) {
        sub_140004b40(&g_14abcdd38);
        v2 = a3 & 0x3fffff;
        if (v2 > 31) {
            v3 = 0;
            sub_144d9dab0(&g_14abcdd38);
            return v3;
        }
        v4 = (void *)(v1 + (uint64_t)v2 * 56);
        v5 = v4 + 12;
        v6 = *(uint32_u *)v5;
        if (v6 != -1) {
            if (v6 == 0) {
                v3 = 0;
                sub_144d9dab0(&g_14abcdd38);
                return v3;
            }
            if (v6 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v5 = 0;
                *(uint64_u *)v4 = 0;
                v3 = 0;
                sub_144d9dab0(&g_14abcdd38);
                return v3;
            }
        }
        if (*(uint32_u *)(v4 + 8) == a3) {
            *(uint32_u *)v5 = 0xffffffff;
            v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_14abcdd38);
            return v3;
        }
        v3 = 0;
        sub_144d9dab0(&g_14abcdd38);
        return v3;
    }
    return 0;
}
