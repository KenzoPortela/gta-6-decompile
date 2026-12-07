#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444df710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14183f490.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_143410d20.h"
#include "americas/src/sub_story/game/task/ai_143462d90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

void sub_1444df710(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v20, v25, v29;
    float v2, v5;
    struct s_145224ba0_1 *v3;
    uint32_t v4, v9, v16, v24, v27, v28, v30;
    bool v6, v7, v15;
    uint8_t v8;
    struct s_1444df710_32 *v10;
    uint64_t v11, v12, v13, v14, v17;
    void *v18, *v19, *v23;
    struct s_1444df710_33 *v21;
    struct s_1444df710_34 *v22;
    struct s_144e2d5a0_0 *v26;
    uint8_t local_188[16];
    uint8_t local_178[240];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = as_f32(a5);
    if (v1 == 0) {
        sub_14183f490(((struct s_14183f490_0 *)(local_178)), 0);
    } else {
        *(uint64_u *)local_178 = v1;
        *(uint64_u *)&local_178[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            sub_14183f490(((struct s_14183f490_0 *)(local_178)), 0);
        } else {
            v3 = (struct s_145224ba0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_178)));
            sub_14183f490(((struct s_14183f490_0 *)(local_178)), 0);
            if (v3 != NULL) {
                sub_145224ba0(((struct s_1401013c0_1 *)(local_178)), v3, 0);
                goto L_1444df7cc;
            }
        }
    }
    local_58 = *(uint128_t *)a3;
    sub_145338810(((struct s_1401013c0_1 *)(local_178)), &local_58);
L_1444df7cc:
    v4 = *(uint32_u *)&local_178[236];
    v5 = as_f32(a6);
    v6 = f32_unordered(v2, -1.0f);
    v7 = f32_lessgreater(v2, -1.0f);
    v8 = v6 ? v4 : (v7 ? v4 : (uint32_t)((uint8_t)v4 | 8));
    if (!v7 && !v6) {
        v2 = 3.4028234e35f;
    }
    *(float_u *)&local_178[180] = v2;
    *(float_u *)&local_178[184] = v2;
    *(uint32_u *)&local_178[128] = a4;
    v9 = a7;
    *(uint32_u *)&local_178[168] = f32_to_i64_trunc(v5 * 1000.0f);
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_178[237] = 0;
    *(uint8_t *)&local_178[236] = v8 & 0xbd;
    *(uint32_u *)&local_178[224] = 0;
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            ((struct class_1464089a0 *)((struct class_1464089a0 *)v19))->ctor(((struct s_1404e9720_34 *)(local_178)));
            v20 = *(uint128_u *)a1;
            if (v20 != 0) {
                *(uint64_u *)local_188 = v20;
                *(uint64_u *)&local_188[8] = (uint64_t)(v20 >> 64);
                if ((uint64_t)v20 != 0) {
                    v21 = (struct s_1444df710_33 *)sub_14526e340(((struct s_1404372d0_0 *)(local_188)));
                    if (v21 != NULL) {
                        v22 = (struct s_1444df710_34 *)sub_144d9f7c0(v21->f0x9c_32);
                        if (v22 != NULL) {
                            sub_140a00d80(((struct s_140030170_0 *)(((char *)((void *)v22)) + 8144)), 0);
                            v23 = ((char *)((void *)v22)) + 5440;
                            v24 = v22->f0x1550_32;
                            local_78 = *(uint128_t *)v23;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v24, 1,   &v25);
                            v26 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v22);
                            sub_141083180(v22->f0x8_64, ((struct s_140008a30_3 *)(local_188)), v26, v25);
                            v27 = v22->f0x1550_32;
                            v28 = *(uint32_u *)local_188;
                            local_88 = *(uint128_t *)v23;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v27, 1,   &v29);
                            sub_141083180(v22->f0x8_64, ((struct s_140008a30_3 *)(local_188)), v26, v29);
                            v30 = *(uint32_u *)&local_188[4];
                            *(uint32_u *)(((char *)(v19)) + 528) = v28;
                            *(uint32_u *)(((char *)(v19)) + 532) = v30;
                            *(uint32_u *)(((char *)(v19)) + 536) = (uint32_t)sub_143410d20(v9);
                        }
                    }
                }
            }
            local_68 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), ((struct s_1400016d0_33 *)(v19)), 162, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}
