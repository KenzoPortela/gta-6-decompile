#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c37ec0.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407923e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/scene/scene_145cc3120.h"

int32_t sub_143c37ec0(int32_t a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint32_t a13)
{
    struct s_143c37ec0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v10, v11;
    void *v3;
    v256_t v12;
    struct s_143c37ec0_33 *v13;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[56];
    uint8_t local_e0[56];

    v1 = (struct s_143c37ec0_32 *)sub_145cc3120((uint32_t)a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)a10;
        v4 = a11;
        v5 = a9;
        v6 = a8;
        v7 = a7;
        v8 = a6;
        v9 = a5;
        v10 = a13;
        v11 = a12;
        local_128 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)v3);
        sub_140872830(v1, &local_128, 0, 0);
        v1->f0x74_32 = v11;
        v1->f0x78_32 = v10;
        local_138 = *(uint128_t *)v3;
        ((struct class_14667b850 *)((struct class_14667b850 *)v1))->vf26(&local_138);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_e0)));
        *(uint8_t *)&local_e0[52] = *(uint8_t *)&local_e0[52] | 2;
        *(float_u *)local_e0 = a3;
        *(float_u *)&local_e0[4] = a4;
        *(uint32_u *)&local_e0[8] = v9;
        *(uint32_u *)&local_e0[12] = v8;
        *(uint32_u *)&local_e0[16] = v7;
        *(uint32_u *)&local_e0[20] = v6;
        *(uint32_u *)&local_e0[24] = v5;
        *(uint32_u *)&local_e0[28] = v4;
        v12 = *(v256_u *)&local_e0[24];
        *(v256_u *)local_118 = *(v256_u *)local_e0;
        *(v256_u *)&local_118[24] = v12;
        v13 = (struct s_143c37ec0_33 *)sub_140dbe000(v1, ((struct s_140057960_0 *)(local_118)));
        if (v13 == NULL) {
            v2 = 0;
        } else {
            v2 = v13->f0x10c_32;
        }
        VCALL(v1, 0)(v1, 1);
    }
    return v2;
}
