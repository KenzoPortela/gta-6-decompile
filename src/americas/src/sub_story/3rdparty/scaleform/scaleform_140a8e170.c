#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1405295c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

int8_t sub_140a8e170(struct s_140a8e170_0 *a1)
{
    uint32_t v1;

    if ((a1->f0x44c_8 & 1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144e2c670(0x2740197d) == 0 || a1->f0x43c_32 == 0) {
        v1 = a1->f0x420_32;
        if (v1 != 0) {
            if (*(uint32_u *)&g_14abbef40 < v1 + *(uint32_u *)&g_149aa3614) {
                return 1;
            }
        }
        return sub_140a8e1d0(a1->f0x442_8, a1->f0x450_64);
    }
    return 1;
}

int8_t sub_140a8e1d0(uint8_t a1, struct s_140a8e1d0_1 *a2)
{
    struct s_140a8e1d0_32 *v1;
    struct s_140a8e1d0_33 *v2;
    struct s_140a8e1d0_34 *v3;

    if ((a1 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_140a8e1d0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140a8e1d0_33 *)v1->f0x1710_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = (struct s_140a8e1d0_34 *)v2->f0x20_64;
            if (v3 != NULL) {
                return v3->f0x4e6_8 >> 7;
            }
        }
    }
    return 0;
}
