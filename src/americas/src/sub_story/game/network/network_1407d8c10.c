#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145016e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145016fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450c1070.h"
#include "americas/src/sub_story/game/task/ai_1453d8310.h"
#include "americas/src/sub_story/game/task/ai_1453d8380.h"

int8_t sub_1407d8c10(struct s_1407d8c10_0 *a1, struct class_1462e6510 *a2, float a3)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_1450c1070(a2, 0);
    if ((uint8_t)v1 == 0) {
        v2 = 1;
    } else if (a1->f0x24_32 == 1) {
        v2 = 0;
    } else {
        v3 = sub_1407d8c70(a1, a2, a3 * 2.5f);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

int8_t sub_1407d8c70(struct s_1407d8c70_0 *a1, struct class_1462e6510 *a2, float a3)
{
    float v1;
    uint32_t v2, v3, v6;
    uint64_t v4, v8;
    struct s_1407d8c70_32 *v5;
    struct s_1407d8c70_33 *v7;
    void *v9;
    uint128_t v10;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a3 * 0.5f;
    sub_145017100(a2, &local_78, &local_88, &local_b4, &local_b8, v1);
    if (a1->f0x24_32 == 0) {
        return 0;
    }
    v2 = local_b8;
    v3 = local_b4;
    v4 = 0;
    do {
        local_b0 = 0;
        v5 = *(ptr_u *)((void *)a1 + (v4 << 3) + 40);
        v6 = v5->f0x14_32;
        if (v6 != 1) {
            if (v6 != 2) goto continue_b5;
            v7 = (struct s_1407d8c70_33 *)sub_1453d8310(v5->f0x10_32, 2);
            if (v7 == NULL) goto continue_b5;
            v8 = sub_1453d8380(v7->f0x9c_32, &local_b0);
            if ((uint8_t)v8 == 0 || local_b0 != (uint64_t)a2) goto continue_b5;
        } else {
            v9 = (void *)sub_145016e50(v5->f0x10_32, 1);
            if (((v9 == a2) | (v9 == NULL)) != 0) goto continue_b5;
            v10 = local_78;
            local_98 = local_88;
            local_a8 = v10;
            v8 = sub_145016fe0(&local_a8, &local_98, v3, v2, v9, v1);
            if ((uint8_t)v8 == 0) goto continue_b5;
        }
        return 1;
    continue_b5:
        v4 = v4 + 1;
    } while (v4 < a1->f0x24_32);
    return 0;
}
