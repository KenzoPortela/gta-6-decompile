#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142ef82d0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_14173ee40.h"
#include "americas/src/sub_story/game/camera/camera_142ef82a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1463ae260::vf17(uint64_t a2, struct s_14001a900_38 *a3)
{
    struct s_14173ee40_0 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint8_t local_20c8[56];
    uint32_t local_2090;
    uint32_t local_208c;
    uint128_t local_2088;
    uint8_t local_2078[16];
    uint8_t local_2068[32];
    uint8_t local_2048[8192];

    __chkstk();
    v1 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_208c = 1;
    local_2090 = 0;
    *(v256_u *)local_2068 = *(v256_u *)(((char *)((void *)a3)) + 144);
    v2 = sub_14173ee40(v1, local_2068, local_2048, 1024, ((uint64_t)(&local_208c)), ((uint64_t)(&local_2090)));
    if ((int32_t)v2 < 1) {
        return v2;
    }
    v3 = 0;
    do {
        v4 = *(uint64_u *)(local_20c8 + (v3 << 3) + 128);
        v5 = *(uint64_u *)(v4 - 32) & 0xfffffffffffffff0;
        if (v5 == 0) goto continue_b9;
        local_2088 = *(uint128_t *)(v5 + 112);
        sub_144dc3790(&local_2088, local_2078);
        v6 = (void *)a3->f0x18_64;
        if (v6 == NULL) goto continue_b9;
        v4 = VCALL(v6, 8)(v6, local_2078);
        if ((uint8_t)v4 == 0) goto continue_b9;
        v4 = ((uint64_t)(sub_144e371c0(*(uint32_u *)(v5 + 156))));
        if (v4 == 0) goto continue_b9;
        if (0.0f >= *(float_u *)(v4 + 36)) {
            *(uint32_u *)(v4 + 44) = 0;
        }
        *(uint32_u *)(v4 + 36) = 0x3f800000;
    continue_b9:
        v3 = v3 + 1;
    } while ((uint32_t)v2 != v3);
    return v4;
}
