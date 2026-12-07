#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14371fc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/script/script_14371fb80.h"
#include "americas/src/sub_story/game/script/script_14371fd50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int8_t class_1464f4e50::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1, v4, v6;
    struct s_14371fc10_32 *v2;
    struct s_14371fc10_33 *v3;
    float v5;
    uint64_t v7;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = this->f0x10_32;
    if (v1 == 0) {
        v2 = (struct s_14371fc10_32 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_14371fc10_33 *)sub_144efb210(v2->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        sub_140019da0(v3->f0x2a4_32, &local_80);
        v4 = local_80;
    } else {
        v4 = v1;
    }
    v5 = this->f0x1c_f32;
    if (v5 != 0.0f) {
        v6 = f32_to_i64_trunc(f32_max_x86(f32_fma(v5, -3600.0f, (float)(int32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970)), 0.0f));
    } else {
        v6 = 0;
    }
    local_80 = v6;
    *(ptr_u *)local_58 = &local_80;
    *(ptr_u *)&local_58[8] = (void *)sub_142df6480;
    *(ptr_u *)&local_58[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    local_7c = v4;
    *(ptr_u *)local_78 = &local_7c;
    *(ptr_u *)&local_78[8] = (void *)sub_14371fd50;
    *(ptr_u *)&local_78[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    v7 = sub_142e01820(((struct s_140007b80_0 *)(local_78)), ((struct s_140007b80_0 *)(local_58)));
    return (uint32_t)v7 >= this->f0x18_32;
}
