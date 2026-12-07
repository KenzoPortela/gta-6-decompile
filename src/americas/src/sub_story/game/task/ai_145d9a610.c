#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d9a610.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"

int8_t sub_145d9a610(uint32_t a1, void *a2, struct s_145d9a610_2 *a3, void *a4)
{
    uint128_t v1;
    struct s_145d9a610_32 *v2;
    uint64_t v3;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88[40];
    uint8_t local_58[48];

    v1 = *(uint128_t *)a2;
    local_9c = 0xff7fffff;
    local_98 = u128(0x3f800000, 0x0);
    v2 = (struct s_145d9a610_32 *)sub_144dd1230(a1);
    if (v2 != NULL) {
        if ((v2->f0x10_8 & 1) != 0) {
            *(uint128_t *)local_88 = v1;
            *(uint64_u *)&local_88[16] = 0x3e4ccccd00000001;
            *(ptr_u *)local_58 = &local_9c;
            *(uint128_u *)&local_58[8] = 0;
            *(ptr_u *)&local_58[24] = &local_98;
            *(uint128_u *)&local_88[24] = 0;
            *(uint128_u *)&local_58[32] = 0;
            v3 = sub_1453325c0((void *)v2 + 16, local_88, local_58);
            if ((uint32_t)v3 != 0) {
                a3->f0x8_32 = local_9c;
                *(uint128_t *)a4 = local_98;
                return 1;
            }
        }
    }
    return 0;
}
