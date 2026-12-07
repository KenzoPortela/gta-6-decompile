#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b25b10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/control/control_140754ea0.h"
#include "americas/src/sub_story/game/animation/animation_141d5b720.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"

int8_t sub_145b25b10(struct s_145b25b10_0 *a1, struct s_140332520_0 *a2, struct s_145b25b10_2 *a3)
{
    uint128_t v1;
    struct s_145b25b10_2 *v2;
    uint64_t v3;

    sub_145541130();
    v1 = *(uint128_u *)&g_14ab767a0;
    a1->f0x0_64 = (uint64_t)a1;
    a1->f0x8_32 = 45;
    a1->f0x18_32 = 0;
    a1->f0x1c_8 = 0;
    a1->f0x10_64 = 0xffffffff00000000;
    a1->f0x30_64 = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)((void *)a1 + 32) = v1;
    a1->f0x38_32 = 0;
    sub_1451eda70(a1);
    if (a3 == NULL) {
        v2 = NULL;
    } else {
        if ((a3->f0xc8_8 & 0x20) != 0) goto L_b5;
        v2 = a3;
    }
    v3 = sub_141d5b720(a2, v2, 0);
    if ((uint8_t)v3 == 0) {
        a1->f0x38_8 = a1->f0x38_8 & 0xfe;
        return v3;
    }
L_b5:
    v3 = sub_140754ea0(a3);
    if ((uint8_t)v3 != 0) {
        a1->f0x38_8 = a1->f0x38_8 & 0xfe;
        return v3;
    }
    return sub_140332520(a2, a1);
}
