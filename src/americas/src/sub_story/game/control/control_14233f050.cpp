#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233f050.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/control/control_14232a0a0.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"
#include "americas/src/sub_story/game/control/control_14233ee90.h"
#include "americas/src/sub_story/game/control/control_14233f1b0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void class_1461b63a0::vf8(struct class_1463178b0 *a2)
{
    uint8_t local_1c[4];

    if (this->f0x40_64 != 0) {
        sub_1405916d0(local_1c);
        if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_1c)   != 0) {
            sub_14233f0a0(((struct s_1418601e0_34 *)(this->f0x40_64)), this, (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x28_8);
        }
    }
    return;
}

void sub_14233f0a0(struct s_14233f0a0_0 *a1, struct class_1461b63a0 *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v4, v6;
    struct s_14050c330_0 *v3;
    uint64_t v5;

    v1 = (void *)a1->f0x280_64;
    v2 = a1->f0x288_32;
    v3 = (struct s_14050c330_0 *)sub_14530dc70(((struct s_140669d40_32 *)(a2->f0x30_64)));
    if ((uint8_t)a3 == 0) {
        v4 = v2 - 1;
        if (v2 == 1) {
            a1->f0x290_32 = 0;
            v4 = 0;
        } else {
            a1->f0x290_32 = a1->f0x290_32 - 1;
            if (v1 == a2) {
                sub_14232b620(a1, v3, a2, 1, 1);
                sub_14232c2e0(((struct class_1461ba3e0 *)(a1)));
            }
        }
    } else {
        v4 = v2 + 1;
        v5 = sub_14233f150(((struct class_1461ba3e0 *)(a1)), a2);
        v6 = a1->f0x290_32;
        if ((uint32_t)v5 >= v6) {
            sub_14232b440(a1, v4, a1->f0x28c_32); return;
        }
        a1->f0x290_32 = v6 + 1;
    }
    sub_14232b230(a1);
    sub_14232b440(a1, v4, a1->f0x28c_32); return;
}

int32_t sub_14233f150(struct s_14232b9a0_0 *a1, struct class_1461b63a0 *a2)
{
    uint32_t local_3c;
    uint8_t local_38[16];
    uint8_t local_28[32];

    *(ptr_u *)local_38 = &local_3c;
    *(ptr_u *)&local_38[8] = a2;
    local_3c = 0xffffffff;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_14233f1b0;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14232b9a0(a1, ((struct s_140007b80_0 *)(local_28)), 1);
    return local_3c;
}
