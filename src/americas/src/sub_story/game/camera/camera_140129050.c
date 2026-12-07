#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_143c7f120.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"

void sub_140129050(struct s_140129050_0 *a1)
{
    struct s_140129050_32 *v1;
    struct s_140129050_33 *v2;
    struct s_140129050_34 *v3;
    uint32_t v4, v5;

    v1 = (struct s_140129050_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140129050_33 *)a1->f0x60_64;
    if ((v1->f0x22c_8 & 8) != 0) {
        if (v2 != NULL) {
            v3 = (struct s_140129050_34 *)v2->f0x18_64;
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
            if (v3 != NULL) {
                v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v3, 0)(v3, 1);
                }
            }
            a1->f0x60_64 = 0;
        }
        sub_1450e0910(a1);
        a1->f0x7c_64 = 0;
        sub_140019720((void *)a1 + 104, 0);
        a1->f0x94_32 = (a1->f0x94_32 & 0xfffffffc) | 2;
        a1->f0x84_64 = 0;
        a1->f0x8c_32 = 0;
    } else if (v2 != NULL) {
        a1->f0x80_32 = a1->f0x7c_32;
        a1->f0x7c_f32 = f32_max_x86(as_f32((uint32_t)sub_1401880c0(v1, 0xc152e4fc, 0)), 0.0f);
        sub_140b9df60(v1, 0xe71bd32a, v2);
        if ((a1->f0x90_8 & 1) == 0) {
            if (a1->f0x7c_f32 >= 1.0f) {
                sub_143c7f120(a1, a1->f0x78_32); return;
            }
        }
    }
    return;
}
