#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143600cd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/audio/audio_1422de110.h"
#include "americas/src/sub_story/game/script/script_1428c1880.h"

void sub_143600cd0(uint64_t a1, struct s_143600cd0_1 *a2)
{
    uint16_t v1;
    void *v2, *v4, *v6, *v7, *v9;
    uint64_t v3, v5, v13;
    uint32_t v8, v10, v11;
    struct s_143600cd0_32 *v12;
    uint8_t local_58[4];
    uint8_t local_54[20];

    v1 = a2->f0x8_16;
    *(uint64_u *)&local_54[4] = a1;
    if (v1 != 7) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    v4 = v2;
    do {
        v5 = v3 * 56;
        if (v3 != *(uint32_u *)(v2 + v5)) goto continue_b14;
        v6 = *(ptr_u *)&local_54[4];
        *(uint64_u *)&local_54[12] = v3;
        v7 = v6 + v3 * 24;
        v8 = 0;
        for (;;) {
            v9 = v2 + v5;
            if (v8 >= (uint32_t)sub_1404e8550(*(uint16_u *)(v9 + 32))) break;
            *(uint32_u *)local_54 = 0;
            *(uint32_u *)local_58 = 0;
            sub_1428c1880(v9, v8, local_54, local_58, &local_58[1], &local_58[2], &local_58[3]);
            v10 = *(uint32_u *)(v7 + 8);
            if (v10 != 0) {
                v11 = *(uint32_u *)local_54;
                v12 = *(ptr_u *)(*(uint64_u *)v7 + ((uint64_t)(v11 % v10) << 3));
                for (; v12 != NULL; v12 = v12->f0x8_64) {
                    if (v11 == v12->f0x0_32) {
                        v12->f0x4_32 = *(uint32_u *)local_58;
                        v2 = v4;
                        goto continue_b11;
                    }
                }
            }
            v13 = sub_1422de110(v7, local_54);
            *(uint32_u *)v13 = *(uint32_u *)local_58;
            v2 = (void *)a2->f0x0_64;
        continue_b11:
            v8 = v8 + 1;
            v4 = v2;
        }
        v3 = *(uint64_u *)&local_54[12];
    continue_b14:
        v3 = v3 + 1;
    } while (v3 != 7);
    return;
}
