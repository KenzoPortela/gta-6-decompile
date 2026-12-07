#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c37c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407923e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_145cc3120.h"
#include "americas/src/sub_story/game/camera/camera_145eb97b0.h"

int32_t sub_143c37c50(uint32_t a1, struct s_143c37c50_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint8_t a13, uint32_t a14, uint32_t a15)
{
    uint64_t v1, v2;
    uint32_t v3, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_140872830_2 *v4;
    struct s_143c37c50_32 *v5;
    uint128_t v6;
    uint8_t v15;
    void *v16;
    v256_t v17;
    struct s_143c37c50_33 *v18;
    uint8_t local_178[56];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[56];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_178 = v1;
    *(uint64_u *)&local_178[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_140872830_2 *)sub_140350170(((struct s_1404372d0_0 *)(local_178)));
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_143c37c50_32 *)sub_145cc3120(a1);
        if (v5 == NULL) {
            v3 = 0;
        } else {
            v6 = a12;
            v7 = a11;
            v8 = a9;
            v9 = a8;
            v10 = a7;
            v11 = a6;
            v12 = a5;
            v13 = a15;
            v14 = a14;
            v15 = a13;
            v16 = (void *)a10;
            local_138 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_138, local_178);
            local_118 = v_fadd32x4(*(uint128_t *)local_178, *(uint128_u *)v16);
            sub_140872830(v5, &local_118, v4, 0);
            VCALL(v5, 157)(v5, v6);
            sub_145eb97b0(v5, v15);
            v5->f0x74_32 = v14;
            v5->f0x78_32 = v13;
            local_128 = *(uint128_t *)v16;
            ((struct class_14667b850 *)((struct class_14667b850 *)v5))->vf26(&local_128);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_178)));
            *(uint8_t *)&local_178[52] = *(uint8_t *)&local_178[52] | 2;
            *(float_u *)local_178 = a3;
            *(float_u *)&local_178[4] = a4;
            *(uint32_u *)&local_178[8] = v12;
            *(uint32_u *)&local_178[12] = v11;
            *(uint32_u *)&local_178[16] = v10;
            *(uint32_u *)&local_178[20] = v9;
            *(uint32_u *)&local_178[24] = v8;
            *(uint32_u *)&local_178[28] = v7;
            v17 = *(v256_u *)&local_178[24];
            *(v256_u *)local_108 = *(v256_u *)local_178;
            *(v256_u *)&local_108[24] = v17;
            v18 = (struct s_143c37c50_33 *)sub_140dbe000(v5, ((struct s_140057960_0 *)(local_108)));
            if (v18 == NULL) {
                v3 = 0;
            } else {
                v3 = v18->f0x10c_32;
            }
            VCALL(v5, 0)(v5, 1);
        }
    }
    return v3;
}
