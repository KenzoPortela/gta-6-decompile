#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439ab860.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"

void sub_1439ab860(struct s_1439ab860_0 *a1, uint8_t a2)
{
    if (a1 == NULL) {
        return;
    }
    if ((a1->f0x35c14_8 & a2) == 0) {
        if (a1->f0x35bdc_8 != 1 || a1->f0x35bdd_8 != 1) {
            a1->f0x35990_64 = 0;
            a1->f0x359a8_16 = 255;
            *(uint64_u *)((void *)a1 + 0x35980) = 0x7f8000007f800000;
            *(uint64_u *)((void *)a1 + 0x35988) = 0x7f8000007f800000;
            sub_1405f3db0((void *)a1 + 0x35960);
            a1->f0x359b8_8 = 0;
            a1->f0x359b0_64 = 0;
            *(uint64_u *)((void *)a1 + 0x359c0) = 0x7f8000007f800000;
            *(uint64_u *)((void *)a1 + 0x359c8) = 0x7f8000007f800000;
            a1->f0x35406_16 = 255;
            a1->f0x35408_64 = 0x1ffff00000000;
            a1->f0x35420_64 = 0xffffffffffffffff;
            a1->f0x35516_16 = 255;
            a1->f0x35518_64 = 0x1ffff00000000;
            a1->f0x35530_64 = 0xffffffffffffffff;
            a1->f0x35626_16 = 255;
            a1->f0x35628_64 = 0x1ffff00000000;
            a1->f0x35640_64 = 0xffffffffffffffff;
        }
    }
    return;
}
