#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ed2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_14191feb0.h"
#include "americas/src/sub_story/game/scene/scene_142c11f10.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

int32_t class_1464aa660::vf50(void *a2)
{
    struct s_1436ed2a0_32 *v1;
    struct s_1436ed2a0_33 *v2;
    struct s_1436ed2a0_34 *v3;
    uint32_t v4;
    uint8_t local_38[8];

    v1 = (struct s_1436ed2a0_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    if (v1 == NULL) {
        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
    }
    v2 = (struct s_1436ed2a0_33 *)sub_145112f90(v1->f0x9c_32);
    if (v2 == NULL) {
        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
    }
    v3 = (struct s_1436ed2a0_34 *)v2->f0x10_64;
    if (v3 == NULL) {
        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
    }
    if ((uint8_t)sub_142c11f10(((struct s_142c11f10_0 *)(v3)), *(uint64_u *)a2) != 0) {
        v4 = 535;
    } else {
        *(uint32_u *)&local_38[4] = 0xffffffff;
        if ((uint8_t)sub_1401af5d0(v3, ((struct s_1401af5d0_1 *)(local_38)), __noarg) == 0) {
            v4 = 520;
        } else {
            if (*(uint32_u *)&local_38[4] != (uint32_t)f32_to_i64_trunc(v3->f0xb8_f32)) {
                return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
            }
            v4 = 519;
        }
    }
    return v4;
}
