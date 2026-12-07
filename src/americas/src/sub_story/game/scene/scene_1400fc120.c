#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fc120.h"

int8_t sub_1400fc120(struct s_1400fc120_0 *a1)
{
    uint8_t v1;
    int32_t v2, v3, v4, v5, v6, v7, v9;
    bool v8;
    uint64_t v10;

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
                v7 = atomic_cas32((uint64_t)&g_149ab8174, v4, v5);
                v8 = v4 == v7;
                v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
                if (v4 == v7) {
                    v10 = v9 & v3;
                    a1->f0xa8_8 = *(uint8_t *)(*(uint64_u *)&g_149ab8188 + v10);
                    *(uint32_u *)(*(uint64_u *)&g_149ab8180 + (v10 << 2)) = v4 + v2;
                    return 1;
                }
            } while (v5 <= v6);
        } while (*(uint32_u *)&g_149ab8174 != *(uint32_u *)&g_149ab8178);
        v1 = 0;
    }
    return v1;
}
