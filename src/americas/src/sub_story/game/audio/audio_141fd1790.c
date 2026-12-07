#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd1790.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/physics/physics_140de80f0.h"
#include "americas/src/sub_story/game/physics/physics_142c777d0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

void sub_141fd1790(struct s_141fd1790_0 *a1, struct s_141fd1790_1 *a2, struct s_141fd1790_2 *a3)
{
    uint32_t v1, v2, v4, v5;
    int32_t v3, v6;
    void *v7;
    uint128_t v8, v10, v12;
    uint64_t v9, v11, v13;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a1->f0x128_32;
    if (v1 == 4) {
        a1->f0x128_32 = 3;
        v2 = a1->f0x124_32;
        v3 = v2 != 3 ? v2 + 1 : 0;
        a1->f0x124_32 = v3;
        sub_140de8190((void *)a1 + (int64_t)v3 * 72);
        v4 = a1->f0x128_32;
    } else {
        v4 = v1;
    }
    v5 = a1->f0x120_32;
    v6 = v5 == 3 ? 0 : v5 + 1;
    a1->f0x120_32 = v6;
    a1->f0x128_32 = v4 + 1;
    local_d0 = (uint64_t)sub_1403be980;
    v7 = (void *)a1 + (int64_t)v6 * 72;
    sub_144dd57c0(local_c8, a1, 0, &local_d0, 8);
    *(ptr_u *)&local_c8[24] = (void *)sub_1403b4dc0;
    v8 = *(uint128_u *)local_c8;
    v9 = *(uint64_u *)&local_c8[24];
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_c8[16];
    *(uint64_u *)&local_68[24] = v9;
    *(uint128_u *)local_68 = v8;
    sub_140a53050(a2->f0x50_64, v7, 0x98f71ba4, local_68, 0, 1);
    if (a3 != NULL) {
        if (a3->f0x30_8 == 3) {
            if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
                local_d0 = (uint64_t)sub_142c777d0;
                sub_144dd57c0(local_c8, a1, 0, &local_d0, 8);
                *(ptr_u *)&local_c8[24] = (void *)sub_1403b4dc0;
                v10 = *(uint128_u *)local_c8;
                v11 = *(uint64_u *)&local_c8[24];
                *(uint64_u *)&local_88[16] = *(uint64_u *)&local_c8[16];
                *(uint64_u *)&local_88[24] = v11;
                *(uint128_u *)local_88 = v10;
                sub_140a53050(a2->f0x50_64, v7 + 24, 0x7409b178, local_88, 0, 0);
                local_d0 = (uint64_t)sub_1403c6580;
                sub_144dd57c0(local_c8, a1, 0, &local_d0, 8);
                *(ptr_u *)&local_c8[24] = (void *)sub_1403b4dc0;
                v12 = *(uint128_u *)local_c8;
                v13 = *(uint64_u *)&local_c8[24];
                *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_c8[16];
                *(uint64_u *)&local_a8[24] = v13;
                *(uint128_u *)local_a8 = v12;
                sub_140a53050(a2->f0x50_64, v7 + 48, 0xe34a0cb0, local_a8, 0, 0);
            }
        }
    }
    return;
}
