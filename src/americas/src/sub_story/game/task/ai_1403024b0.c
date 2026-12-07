#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403024b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_1451c86b0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"

int32_t sub_1403024b0(struct s_1403024b0_0 *a1, struct s_1403024b0_1 *a2)
{
    uint64_t v1, v2, v3, v9, v17;
    void *v4, *v12, *v20;
    uint32_t v5, v10, v11, v13, v18, v19;
    struct s_144ef3e20_0 *v6;
    uint128_t v7, v15;
    struct s_1403024b0_34 *v8;
    struct s_144ef3e20_0 *v14;
    struct s_1403024b0_33 *v16;
    uint128_t local_68;

    v1 = *(uint64_u *)(a1->f0x340_64 + 0x2a070);
    v2 = sub_1451c6ab0(v1);
    v3 = sub_14072fa90(v1);
    if ((int32_t)v3 < 1) {
        return v3;
    }
    v4 = (void *)a2 + 16;
    if (v2 == 0) {
        v5 = 0;
        for (;;) {
            v6 = (struct s_144ef3e20_0 *)sub_14072fc80(*(uint64_u *)(a1->f0x340_64 + 0x2a070), v5);
            if (v6 == NULL) {
                v7 = 0;
            } else {
                sub_144ffa0a0(v6, &local_68);
                v7 = local_68;
                v8 = (struct s_1403024b0_34 *)sub_144ef3e20(v6);
                if (v8 != NULL) {
                    v9 = sub_144e52850(v8->f0x9c_32);
                    goto continue_b16;
                }
            }
            v9 = 0;
        continue_b16:
            v10 = a2->f0x4_32;
            v11 = v5 + 1;
            a2->f0x4_32 = v10 + 1;
            v12 = v4 + ((uint64_t)v10 << 5);
            *(uint128_t *)v12 = v7;
            *(uint8_t *)(v12 + 16) = v9;
            if ((uint32_t)v3 == v11) {
                return v9;
            }
            v5 = v11;
        }
    }
    v13 = 0;
    do {
        v14 = (struct s_144ef3e20_0 *)sub_14072fc80(*(uint64_u *)(a1->f0x340_64 + 0x2a070), v13);
        if (v14 == NULL) {
            sub_1451c86b0(sub_1451c86c0(v2, v13), &local_68);
            v15 = local_68;
        } else {
            sub_144ffa0a0(v14, &local_68);
            v15 = local_68;
            v16 = (struct s_1403024b0_33 *)sub_144ef3e20(v14);
            if (v16 != NULL) {
                v17 = sub_144e52850(v16->f0x9c_32);
                goto continue_b8;
            }
        }
        v17 = 0;
    continue_b8:
        v18 = a2->f0x4_32;
        v19 = v13 + 1;
        a2->f0x4_32 = v18 + 1;
        v20 = v4 + ((uint64_t)v18 << 5);
        *(uint128_t *)v20 = v15;
        *(uint8_t *)(v20 + 16) = v17;
        v13 = v19;
    } while ((uint32_t)v3 != v13);
    return v17;
}
