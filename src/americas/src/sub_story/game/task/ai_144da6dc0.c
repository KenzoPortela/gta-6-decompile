#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144da6dc0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"

int8_t sub_144da6dc0(uint64_t a1, uint32_t a2, struct s_144da6dc0_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_144da6dc0_32 *v1;
    int32_t v2;
    struct s_140005d90_0 *v3;
    uint64_t v4, v5, v8, v11, v14;
    uint32_t v6, v12, v15;
    bool v7, v10, v13;
    uint128_t v9;
    uint8_t v16;

    v1 = (struct s_144da6dc0_32 *)a5;
    if (a2 == 0xdd03a6b9) {
        if (a3 != NULL) {
            v2 = a3->f0x8_32;
            v3 = (struct s_140005d90_0 *)a3->f0x0_64;
            v4 = (uint64_t)v3 + (int64_t)v2 * 24 + 32;
            for (;;) {
                v5 = *(uint32_u *)v4;
                for (;;) {
                    if ((uint32_t)v5 == -1) break;
                    v6 = atomic_cas32(v4, (uint32_t)v5, (uint32_t)(v5 + 1));
                    v7 = (uint32_t)v5 == v6;
                    if ((uint32_t)v5 == v6) {
                        v8 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v3, a4, (uint32_t)v2,   &v9);
                        v10 = v8 == 0;
                        if (!v10) {
                            v9 = *(uint128_t *)v8;
                        }
                        v11 = *(uint32_u *)v4;
                        for (;;) {
                            v12 = atomic_cas32(v4, (uint32_t)v11, (uint32_t)(v11 - 1));
                            v13 = (uint32_t)v11 == v12;
                            v14 = v13 ? v11 : (uint64_t)v12;
                            if ((uint32_t)v11 != v12) {
                                v11 = v14;
                            } else {
                                break;
                            }
                        }
                        if (v10) goto break_144da6e3f;
                        v1->f0x0_64 = v9;
                        v1->f0x8_32 = (uint32_t)(v9 >> 64);
                        v15 = v_shuffle32x4(v9, v9, 3, 3, 7, 7);
                        v16 = 1;
                        v1->f0xc_32 = v15;
                        return v16;
                    }
                    v5 = v7 ? v5 : (uint64_t)v6;
                }
                pause();
            }
        }
    }
break_144da6e3f:
    v1->f0x0_64 = 0;
    v1->f0x8_32 = 0;
    v15 = 0x3f800000;
    v16 = 0;
    v1->f0xc_32 = v15;
    return v16;
}
