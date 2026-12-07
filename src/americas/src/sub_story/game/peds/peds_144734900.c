#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144734900.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/network/network_142f235b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

int8_t sub_144734900(struct s_144734900_0 *a1)
{
    struct s_144734900_32 *v1;
    struct s_144734900_33 *v2;
    void *v3;
    struct s_142f235b0_0 *v4;
    uint64_t v5;
    float v6, v7;
    uint128_t v8, v9, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144734900_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144734900_33 *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)sub_144fcdfb0(v2->f0x88_32);
    if (v3 != NULL) {
        v4 = (struct s_142f235b0_0 *)VCALL(v3, 39)(v3);
        if (v4 != NULL) {
            v5 = sub_142f235b0(v4, a1);
            if (v5 != 0) {
                v6 = *(float_u *)&g_149e440b0;
                v7 = v6 + v6;
                local_58 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_58, &local_38);
                local_68 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_68, &local_48);
                v8 = v_fsub32x4(local_38, local_48);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                if (v7 * v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
