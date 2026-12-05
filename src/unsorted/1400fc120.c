#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400fc120.h"

int8_t sub_1400fc120(struct s_1400fc120_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v7;
    bool v8;
    uint64_t v9;

    if (__builtin_expect(!!(*(uint32_u *)&g_149ab8174 == *(uint32_u *)&g_149ab8178), 0)) {
        v1 = 0;
    } else {
        do {
            v2 = *(uint32_u *)&g_149ab8170;
            v3 = v2 - 1;
            do {
                v4 = *(uint32_u *)&g_149ab8174;
                v5 = v4 + 1;
                v6 = *(uint32_u *)(*(uint64_u *)&g_149ab8180 + ((uint64_t)(v4 & v3) << 2));
                if (v6 != v5) continue;
                v7 = *(uint32_u *)&g_149ab8174;
                v8 = v4 == v7;
                *(uint32_u *)&g_149ab8174 = v8 ? v5 : v7;
                if (v4 == v7) {
                    v9 = (uint32_t)(v8 ? (uint64_t)v4 : (uint64_t)v7) & v3;
                    a1->f0xa8_8 = *(uint8_t *)(*(uint64_u *)&g_149ab8188 + v9);
                    *(uint32_u *)(*(uint64_u *)&g_149ab8180 + (v9 << 2)) = v4 + v2;
                    return 1;
                }
            } while (v5 <= v6);
        } while (*(uint32_u *)&g_149ab8174 != *(uint32_u *)&g_149ab8178);
        v1 = 0;
    }
    return v1;
}
