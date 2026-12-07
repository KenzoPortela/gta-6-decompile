#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/control/control_1409eb450.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"

int8_t sub_140c7cc10(struct class_14651a0e0 *a1)
{
    struct s_140c7cc10_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
    if (*(uint8_t *)(v1->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v1->f0x8_32 + 65) != 0) {
        v2 = 0;
    } else {
        v3 = sub_140c7cc50(a1);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

int8_t sub_140c7cc50(struct s_1409eb630_0 *a1)
{
    struct class_1463fbe50 *v1;
    struct s_140c7cc50_32 *v2;

    v1 = (struct class_1463fbe50 *)sub_1409eb590(a1);
    if (v1 != NULL) {
        v2 = (struct s_140c7cc50_32 *)((struct class_1463fbe50 *)(v1))->vf67(0);
        if (v2 != NULL && (int8_t)v2->f0x70_8 < 0) {
            return 1;
        }
    }
    return 0;
}
