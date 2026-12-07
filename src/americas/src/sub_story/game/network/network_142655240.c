#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142655240.h"
#include "americas/src/sub_story/game/network/network_1403dd140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728bd0.h"

int8_t sub_142655240(void *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9;
    bool v8;
    uint64_t v10, v11;

    if (__builtin_expect(!!(*(uint32_u *)&g_1476d4794 == *(uint32_u *)&g_1476d4798), 0)) {
        v1 = 0;
    } else {
        do {
            v2 = *(uint32_u *)&g_1476d4790;
            v3 = v2 - 1;
            do {
                v4 = *(uint32_u *)&g_1476d4794;
                v5 = v4 + 1;
                v6 = *(uint32_u *)(*(uint64_u *)&g_1476d47a0 + ((uint64_t)(v4 & v3) << 2));
                if (v6 != v5) continue;
                v7 = atomic_cas32((uint64_t)&g_1476d4794, v4, v5);
                v8 = v4 == v7;
                v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
                if (v4 == v7) {
                    v10 = v9 & v3;
                    v11 = v10 << 2;
                    *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)&g_1476d47a8 + v11);
                    *(uint32_u *)(*(uint64_u *)&g_1476d47a0 + v11) = v4 + v2;
                    return 1;
                }
            } while (v5 <= v6);
        } while (*(uint32_u *)&g_1476d4794 != *(uint32_u *)&g_1476d4798);
        v1 = 0;
    }
    return v1;
}
