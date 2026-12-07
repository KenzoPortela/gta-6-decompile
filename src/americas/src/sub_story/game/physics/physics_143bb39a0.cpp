#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb39a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_1426e3610.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void sub_143bb39a0(struct s_143bb39a0_0 *a1, struct s_1426e3610_1 *a2)
{
    struct class_14620a5d0 *v1;
    uint8_t local_38[24];

    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) != 0) {
        v1 = (struct class_14620a5d0 *)sub_140871a00();
        if (v1 != NULL) {
            sub_140295de0(local_38);
            ((struct class_14620a5d0 *)(v1))->ctor(a2, ((struct s_140001830_35 *)(local_38)));
            sub_140871790(a1->f0x9c_32, v1);
        }
    }
    return;
}
