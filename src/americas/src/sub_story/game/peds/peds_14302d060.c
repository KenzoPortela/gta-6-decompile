#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302d060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/network/network_1411fc930.h"
#include "americas/src/sub_story/game/peds/peds_1426fb0d0.h"
#include "americas/src/sub_story/game/peds/peds_14302d190.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14302d060(struct s_14302d060_0 *a1, struct s_14302d060_1 *a2, struct s_14302d190_1 *a3, uint8_t a4, uint64_t a5)
{
    struct class_146231320 *v1;
    int32_t v2, v6;
    uint64_t v3;
    void *v4;
    int64_t v5;
    struct s_14302d060_34 *v7;
    uint8_t local_45;
    uint8_t local_44[4];

    v1 = (struct class_146231320 *)a5;
    if (((a1 == NULL) | (a4 ^ 1)) != 0 || (a1->f0x10c_8 & 1) != 0) {
        return sub_14302d190(a2, a3, a1, v1);
    }
    v2 = a1->f0x100_32;
    if (v2 < 1) {
        return sub_14302d190(a2, a3, a1, v1);
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = (void *)a1 + 36;
    v5 = 0;
    v6 = v2;
    do {
        if (*(uint32_u *)(v4 - 4) != 1) goto continue_b12;
        v7 = (struct s_14302d060_34 *)sub_1404dd470(a2->f0x9c_32);
        if (v7 == NULL || *(uint32_u *)v4 == 0) goto continue_b12;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v3 == 0) {
            local_45 = 0;
        }
        sub_1411fc930(v7->f0x198_64, local_44, *(uint32_u *)(v4 - 20), *(uint32_u *)v4, 0x694cf143, &local_45);
        v6 = a1->f0x100_32;
    continue_b12:
        v5 = v5 + 1;
        v4 = v4 + 24;
    } while (v5 < v6);
    return sub_14302d190(a2, a3, a1, v1);
}
