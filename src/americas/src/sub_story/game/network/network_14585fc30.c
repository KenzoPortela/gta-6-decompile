#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585fc30.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/network/network_141b4c0c0.h"

void sub_14585fc30(struct class_146698380 *a1)
{
    struct s_14585fc30_32 *v1;
    struct s_14585fc30_33 *v2;
    float v3, v4;

    v1 = (struct s_14585fc30_32 *)a1->f0x20_64;
    if ((a1->f0x1e4_8 & 1) == 0) {
        if (a1->f0x1dc_32 < v1->f0x29c_32) {
            return;
        }
    }
    a1->f0x1e0_8 = 1;
    v2 = (struct s_14585fc30_33 *)sub_1415fd060(a1, 1, 0);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = v2->f0x20_f32;
    v4 = v2->f0x24_f32;
    if (v3 >= v4 || !(v3 > v4 - v2->f0x2c_f32)) {
        v2->f0x2c_32 = v1->f0x228_32;
        v2->f0x30_32 = (uint32_t)sub_1407f4f10(v2);
        VCALL(v2, 2)(v2); return;
    }
    return;
}
