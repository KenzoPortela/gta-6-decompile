#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144da6e60.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"

int8_t sub_144da6e60(uint64_t a1, uint32_t a2, struct s_144da6e60_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v8, v14;
    uint8_t v3;
    int32_t v4;
    struct s_140005d90_0 *v5;
    uint64_t v6, v7, v10, v13, v16;
    bool v9, v12, v15;
    uint128_t v11;

    v1 = (void *)a5;
    if (a2 != 0xdd03a6b9 || a3 == NULL) {
        v2 = 0;
        v3 = 0;
        *(uint32_u *)v1 = v2;
        return v3;
    }
    v4 = a3->f0x8_32;
    v5 = (struct s_140005d90_0 *)a3->f0x0_64;
    v6 = (uint64_t)v5 + (int64_t)v4 * 24 + 32;
    for (;;) {
        v7 = *(uint32_u *)v6;
        for (;;) {
            if ((uint32_t)v7 == -1) break;
            v8 = atomic_cas32(v6, (uint32_t)v7, (uint32_t)(v7 + 1));
            v9 = (uint32_t)v7 == v8;
            if ((uint32_t)v7 == v8) {
                v10 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v5, a4, (uint32_t)v4,   &v11);
                v12 = v10 == 0;
                if (!v12) {
                    v11 = *(uint128_t *)(v10 + 32);
                }
                v13 = *(uint32_u *)v6;
                for (;;) {
                    v14 = atomic_cas32(v6, (uint32_t)v13, (uint32_t)(v13 - 1));
                    v15 = (uint32_t)v13 == v14;
                    v16 = v15 ? v13 : (uint64_t)v14;
                    if ((uint32_t)v13 != v14) {
                        v13 = v16;
                    } else {
                        break;
                    }
                }
                if (v12) {
                    v2 = 0;
                    v3 = 0;
                    *(uint32_u *)v1 = v2;
                    return v3;
                }
                v2 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
                v3 = 1;
                *(uint32_u *)v1 = v2;
                return v3;
            }
            v7 = v9 ? v7 : (uint64_t)v8;
        }
        pause();
    }
}
