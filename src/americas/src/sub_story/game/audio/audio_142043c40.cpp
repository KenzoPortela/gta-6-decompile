#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142043c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/system/system_145125590.h"

int32_t class_1464ffb30::vf4(struct s_14004dc20_0 *a2)
{
    struct class_1464ffb30 *self = this;
    struct s_142043c40_32 *v1;
    struct s_142043c40_33 *v2;
    struct s_142043c40_34 *v3;
    struct s_142043c40_35 *v4;
    uint32_t local_24;

    v1 = (struct s_142043c40_32 *)sub_144e6ea00(a2, self->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142043c40_33 *)sub_144e6ea20(a2, self->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    sub_1401331f0(&local_24, v1);
    if ((uint8_t)sub_140bf2a70(local_24, v2->f0x9c_32, 0) == 0) {
        if ((uint8_t)sub_140bf2a70(self->f0x18_32, v2->f0x9c_32, 0) == 0) {
            return 0;
        }
        self = NULL;
    }
    v3 = (struct s_142043c40_34 *)sub_144ef6380(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_142043c40_35 *)sub_145125590(v3->f0x88_32, ((void *)(v3->f0x90_64)), v2);
        if (v4 != NULL) {
            return ((uint64_t)self & 0xffffffffffffff00) | (uint8_t)(v4->f0x18_f32 >= 1.0f);
        }
    }
    return 0;
}
