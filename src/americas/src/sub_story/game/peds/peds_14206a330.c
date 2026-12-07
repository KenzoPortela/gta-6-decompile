#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206a330.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void *sub_14206a330(uint32_t a1, uint32_t a2)
{
    struct s_14206a330_32 *v1;
    uint64_t v2, v4, v8, v12;
    uint32_t v3, v5, v6, v7, v9, v13;
    uint8_t v10, v14;
    void *v11;

    v1 = (struct s_14206a330_32 *)sub_144fa1860(a1);
    if (v1 != NULL) {
        if (a2 == 0) {
            v2 = 0;
            return (void *)(v2 == 0 ? v2 : v2 + 8);
        }
        v3 = v1->f0x1790_32;
        if (v3 == 0) {
            v2 = 0;
            return (void *)(v2 == 0 ? v2 : v2 + 8);
        }
        v4 = v1->f0x1798_64;
        v5 = v3 - 1;
        v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = ((v7 >> 16) ^ v7) & v5;
        v2 = v4 + (v8 << 5);
        v9 = *(uint32_u *)v2;
        v10 = v9 != 0;
        if (__builtin_expect(!!(v9 != 0 && v9 != a2), 1)) {
            v11 = (void *)(v4 + 32);
            do {
                v8 = (uint32_t)(((v8 << 5) + (uint64_t)v11 - v4) >> 5) & v5;
                v12 = v8 << 5;
                v2 = v4 + v12;
                v13 = *(uint32_u *)v2;
                v14 = v13 != 0;
            } while ((v14 & (v13 != a2)) != 0);
            v10 = v14;
        }
        if (v10 != 0) {
            return (void *)(v2 == 0 ? v2 : v2 + 8);
        }
        v2 = 0;
        return (void *)(v2 == 0 ? v2 : v2 + 8);
    }
    return NULL;
}
