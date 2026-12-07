#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e462d0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/audio/audio_144dab470.h"

int8_t sub_144e462d0(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144e462d0_32 *v1;
    uint8_t v2, v18;
    int32_t v3;
    struct s_140005d90_0 *v4, *v19;
    uint64_t v5, v6, v7, v10, v13, v17, v21;
    uint32_t v8, v14, v15, v22, v23, v24;
    bool v9, v12, v16;
    uint128_t v11, v20;
    uint8_t local_4c[4];

    if (a4 != 0xdd03a6b9) {
        return 0;
    }
    v1 = (struct s_144e462d0_32 *)a5;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14003a110(v1->f0x0_64, a2, local_4c) == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_32;
        v4 = (struct s_140005d90_0 *)v1->f0x0_64;
        v5 = (int64_t)v3 * 24;
        v6 = (uint64_t)v4 + v5 + 32;
        for (;;) {
            v7 = *(uint32_u *)v6;
            for (;;) {
                if ((uint32_t)v7 == -1) break;
                v8 = atomic_cas32(v6, (uint32_t)v7, (uint32_t)(v7 + 1));
                v9 = (uint32_t)v7 == v8;
                if ((uint32_t)v7 == v8) {
                    v10 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v4, a2, (uint32_t)v3,   &v11);
                    v12 = v10 == 0;
                    if (!v12) {
                        v11 = *(uint128_t *)(v10 + 32);
                    }
                    v13 = *(uint32_u *)v6;
                    for (;;) {
                        v14 = v13 - 1;
                        v15 = atomic_cas32(v6, (uint32_t)v13, v14);
                        v16 = (uint32_t)v13 == v15;
                        v17 = v16 ? v13 : (uint64_t)v15;
                        if ((uint32_t)v13 != v15) {
                            v13 = v17;
                        } else {
                            break;
                        }
                    }
                    if (v12) {
                        v18 = v14;
                    } else {
                        v19 = (struct s_140005d90_0 *)v1->f0x0_64;
                        v20 = v_shuffle32x4(v11, (uint128_t)*(uint32_u *)a1, 0, 4, 2, 3);
                        v21 = (uint64_t)v19 + v5 + 32;
                        v22 = atomic_cas32(v21, 0, 0xffffffff);
                        if (-v22 != 0) {
                            do {
                                pause();
                                v23 = atomic_cas32(v21, 0, 0xffffffff);
                            } while (-v23 != 0);
                        }
                        v17 = sub_144dab470(v19, a2, (uint32_t)v3);
                        v18 = v17 != 0;
                        if (v17 != 0) {
                            *(uint128_t *)(v17 + 32) = v20;
                        }
                        v24 = atomic_add32(v21, 1);
                    }
                    return (v10 != 0) & v18;
                }
                v7 = v9 ? v7 : (uint64_t)v8;
            }
            pause();
        }
    }
    return v2;
}
