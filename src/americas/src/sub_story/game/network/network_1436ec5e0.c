#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ec5e0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_1436ec5e0(struct class_1464a8b10 *a1)
{
    struct s_142ddfda0_0 *v1;
    uint8_t local_58[21];
    uint8_t local_40[32];

    v1 = (struct s_142ddfda0_0 *)a1->f0xee0_64;
    if (v1 != NULL) {
        if (sub_142ddfda0(v1) != 0) {
            sub_145071840(local_58);
            sub_140fc9250(local_58, sub_142ddfda0(a1->f0xee0_64));
            a1->f0x99d_64 = *(uint64_u *)&local_58[13];
            *(uint128_t *)((void *)a1 + 2448) = *(uint128_t *)local_58;
            sub_1453c60b0((void *)a1 + 2472, local_40);
            a1->f0x9c0_64 = *(uint64_u *)&local_40[24];
        }
    }
    return;
}
