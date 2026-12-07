#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142131dd0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a20d0.h"

int8_t sub_142131dd0(struct s_142131dd0_0 *a1)
{
    struct s_142131dd0_32 *v1;
    struct s_142131dd0_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_142131dd0_34 *v7;
    struct s_142131dd0_35 *v8;
    uint8_t local_34[4];

    if (a1->f0x68_64 == 0) {
        return a1->f0x68_64 != 0;
    }
    v1 = (struct s_142131dd0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return a1->f0x68_64 != 0;
    }
    v2 = (struct s_142131dd0_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b13;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4 + v6);
            if (v7 == NULL) goto continue_b12;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x9a60256d)   == 0) goto continue_b12;
            v8 = (struct s_142131dd0_35 *)a1->f0x68_64;
            if (v8->f0xc5_8 == 1) {
                sub_1402150f0(v7, 0x979cf5aa, 1.0f, 1);
                if ((uint8_t)sub_1410a2910(v7->f0xd0_32, v7->f0xd8_64, 0x4dc41ec7, local_34) != 0) {
                    return a1->f0x68_64 != 0;
                }
                v8 = (struct s_142131dd0_35 *)a1->f0x68_64;
            }
            sub_1407f6f70(v8);
            return a1->f0x68_64 != 0;
        continue_b12:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b13:
        v2 = (struct s_142131dd0_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return a1->f0x68_64 != 0;
}
