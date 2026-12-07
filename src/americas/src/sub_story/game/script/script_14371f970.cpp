#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14371f970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/script/script_14371f880.h"
#include "americas/src/sub_story/game/script/script_14371faa0.h"
#include "americas/src/sub_story/game/task/ai_14371fab0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int32_t class_1464f4eb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371f970_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v9;
    float v5, v6, v8;
    int64_t v7;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct s_14371f970_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144efb210(v1->f0x9c_32)));
        if (v3 == 0) {
            return 0;
        }
        v4 = sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
        v5 = this->f0x34_f32;
        v6 = (float)(int64_t)(uint64_t)(uint32_t)v4;
        if (v5 != 0.0f) {
            v7 = f32_to_i64_trunc(f32_max_x86(f32_fma(v5, -3600.0f, v6), 0.0f));
        } else {
            v7 = 0;
        }
        v8 = f32_fma(this->f0x30_f32, -3600.0f, v6);
        *(uint32_u *)local_70 = v7;
        *(ptr_u *)local_38 = local_70;
        *(uint32_u *)&local_70[4] = f32_to_i64_trunc(f32_max_x86(v8, 0.0f));
        *(ptr_u *)&local_38[8] = (void *)sub_14371faa0;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        *(uint64_u *)local_68 = v3;
        *(ptr_u *)&local_68[8] = this;
        *(ptr_u *)local_58 = local_68;
        *(ptr_u *)&local_58[8] = (void *)sub_14371fab0;
        *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        v9 = sub_142e01820(((struct s_140007b80_0 *)(local_58)), ((struct s_140007b80_0 *)(local_38)));
        v2 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v9 >= this->f0x2c_32);
    }
    return v2;
}
