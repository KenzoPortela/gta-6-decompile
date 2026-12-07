#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446954f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t sub_1446954f0(struct s_1446954f0_0 *a1)
{
    struct s_1446954f0_32 *v1;
    struct s_1446954f0_33 *v2;
    struct s_1446954f0_34 *v3;
    struct s_1446954f0_35 *v4;
    struct s_1446954f0_36 *v5;
    uint8_t v6;
    uint32_t v7;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1446954f0_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1446954f0_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1446954f0_34 *)v2->f0x20_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1446954f0_35 *)v3->f0x28_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1446954f0_36 *)v4->f0x10_64;
    v6 = 1;
    v7 = v5->f0x350_32;
    if ((v7 >> 21) & 1) {
        return v6;
    }
    if ((int16_t)v7 >= 0) {
        if ((v5->f0x366_8 & 4) == 0 && (v5->f0x348_32 & 0x30010) == 0 && (v5->f0x34c_8 & 0x18) == 0) {
            return v6;
        }
    }
    return 0;
}
