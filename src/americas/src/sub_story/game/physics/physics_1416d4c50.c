#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416d4c50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/physics/physics_1416d4ed0.h"
#include "americas/src/sub_story/game/physics/physics_142120050.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_1416d4c50(struct s_1416d4c50_0 *a1)
{
    uint64_t v1, v5, v10, v11, v13, v16, v21, v23, v25, v34, v35;
    int32_t v2, v31;
    void *v3, *v27, *v28, *v29, *v32, *v37;
    int64_t v4, v33, v38;
    struct s_1416d4c50_32 *v6;
    struct s_1416d4c50_33 *v7;
    uint32_t v8, v12, v14, v18, v19, v20, v22, v24, v30;
    uint8_t v9;
    struct s_1416d4ed0_0 *v15;
    struct s_1416d4c50_34 *v17;
    bool v26;
    struct s_1416d4c50_35 *v36;
    uint32_t local_44;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)&g_14a9f3eec - 1;
        if (v2 >= 0) {
            v3 = *(ptr_u *)&g_14a9f3ef0;
            v4 = (uint32_t)v2;
            for (;;) {
                v5 = v4 << 3;
                v6 = *(ptr_u *)(v3 + v5);
                if (v6->f0xe4_32 != *(uint32_u *)(a1->f0x8_64 + (v1 << 2))) goto continue_b5;
                sub_140890e50(v6, 0, 0);
                v7 = *(ptr_u *)&g_149e72050;
                v8 = (*(uint64_u *)(*(uint64_u *)&g_14a9f3ef0 + v5) - v7->f0x0_64) / v7->f0x8_32;
                v9 = (uint8_t)v8 & 0x1f;
                v10 = (v8 >> 3) & 0x1ffc;
                v11 = *(uint64_u *)&g_149e714a0 + v10;
                v12 = atomic_or32(v11, shl32(1, v9));
                sub_144e98dd0(&g_149e71490, v8, 2);
                v13 = *(uint64_u *)&g_149e714a0 + v10;
                v14 = atomic_and32(v13, rol32(0xfffffffe, v9));
                v15 = *(ptr_u *)(*(uint64_u *)&g_14a9f3ef0 + v5);
                if (v15 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_1416d4ed0)(v15,   &v16);
                    v17 = *(ptr_u *)&g_149e72050;
                    v18 = ((uint64_t)v15 - v17->f0x0_64) / v17->f0x8_32;
                    v19 = ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0x7f000000) | v18) + (uint32_t)v16;
                    v20 = (v19 & 0x7f000000) != 0 ? v19 : (v18 & 0xffffff) | (uint32_t)v16;
                    v21 = v17->f0x20_64;
                    v22 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                    v23 = v20 & 0xffffff;
                    v24 = v20 & 0x7f000000;
                    for (;;) {
                        *(uint32_u *)(v17->f0x28_64 + (v23 << 2)) = ((uint32_t)v21 & 0xffffff) | v24;
                        v25 = atomic_cas64((uint64_t)&v17->f0x20_64, v21, ((v21 & 0xffffffff00000000) | v23) + 0x100000000);
                        v26 = v21 == v25;
                        if (v21 != v25) {
                            v21 = v26 ? v21 : v25;
                        } else {
                            break;
                        }
                    }
                    if (v17->f0x18_64 != 0) {
                        sub_140189080(v17, v15);
                    }
                }
                v27 = *(ptr_u *)&g_14a9f3ef0;
                v28 = v27 + v5;
                v29 = v28 + 8;
                memmove(v28, v29, v27 + ((uint64_t)*(uint32_u *)&g_14a9f3eec << 3) - (uint64_t)v29);
                *(uint32_u *)&g_14a9f3eec = *(uint32_u *)&g_14a9f3eec - 1;
                v3 = *(ptr_u *)&g_14a9f3ef0;
            continue_b5:
                if (v4 > 0) {
                    v4 = v4 - 1;
                } else {
                    break;
                }
            }
        }
        v30 = *(uint32_u *)&g_14a9f3efc;
        local_44 = 0xfffcffff;
        v31 = v30 - 1;
        if (v31 <= -1) goto continue_b13;
        v32 = *(ptr_u *)&g_14a9f3f00;
        v33 = (uint64_t)(uint32_t)v31 + 1;
        v34 = ~(uint64_t)(uint32_t)v31 << 3;
        for (;;) {
            v35 = v33 << 3;
            v36 = *(ptr_u *)(v32 + v35 - 8);
            if (v36->f0xe4_32 == *(uint32_u *)(a1->f0x8_64 + (v1 << 2))) {
                sub_142120050(v36, &local_44);
                v37 = (void *)(*(uint64_u *)&g_14a9f3f00 + v35);
                memmove(v37 - 8, v37, v34 + ((uint64_t)*(uint32_u *)&g_14a9f3efc << 3));
                *(uint32_u *)&g_14a9f3efc = *(uint32_u *)&g_14a9f3efc - 1;
                v32 = *(ptr_u *)&g_14a9f3f00;
            }
            v34 = v34 + 8;
            v38 = v33 - 1;
            if (v33 < 2) break;
            v33 = v38;
        }
    continue_b13:
        v1 = v1 + 1;
    } while (v1 < a1->f0x4_32);
    return;
}
