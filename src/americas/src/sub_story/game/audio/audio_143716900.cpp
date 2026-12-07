#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143716900.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_143716870.h"
#include "americas/src/sub_story/game/peds/peds_144707660.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t class_1464f9830::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143716900_32 *v1, *v3, *v4;
    uint8_t v2;
    uint64_t v5, v6, v13;
    uint128_t v7, v8, v10;
    float v9;
    uint32_t v11;
    struct s_143716900_34 *v12;
    uint128_t local_28;

    v1 = (struct s_143716900_32 *)sub_144e6ea20(a2, this->f0x10_32);
    v2 = v1->f0x30_8;
    if (v2 == 2) {
        v3 = (struct s_143716900_32 *)sub_144eb3750(v1->f0x9c_32);
        v4 = v1;
        v1 = v3;
    } else {
        if (v2 != 3) {
            return 0;
        }
        v4 = (struct s_143716900_32 *)sub_144dd7510(v1->f0x9c_32);
    }
    if (((v1 == NULL) | (v4 == NULL)) != 0) {
        return 0;
    }
    v5 = sub_144e6ea40(v1->f0x9c_32);
    if (v5 != 0) {
        v6 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v5))))), 0xd5929690);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v4->f0x9c_32))), &local_28);
    v7 = local_28;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = this->f0x14_f32;
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
        return 0;
    }
    v11 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v11) == 0) {
        return 0;
    }
    v12 = ((struct s_140084d70_33 *)(*(ptr_u *)(((char *)(sub_144da6540(v11))) + 760)));
    if (v12 == NULL || v12->f0x1cd_8 != 0) {
        return 0;
    }
    v13 = sub_14470fe90(((struct s_144707e70_0 *)(v12)));
    if ((uint8_t)v13 != 0) {
        return 1;
    }
    return 0;
}
