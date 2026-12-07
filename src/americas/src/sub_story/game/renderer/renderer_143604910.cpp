#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143604910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4870.h"
#include "americas/src/sub_story/game/renderer/renderer_1436047d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450169f0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void *class_14647a420::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    uint32_t v1, v2, v10, v12, v13;
    struct s_143604910_32 *v3;
    uint64_t v4;
    struct s_143604910_33 *v5;
    struct s_143604910_34 *v6;
    struct s_1450169f0_0 *v7;
    struct s_143604910_35 *v8;
    struct s_143604910_36 *v9;
    struct s_143604910_37 *v11;
    void *v14;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_143604910_32 *)this->f0x10_64;
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
        v2 = 0;
        do {
            if (v3->f0x4_32 != 0 || v3->f0x24_32 != 0) {
                v5 = (struct s_143604910_33 *)sub_144e6ea00(a3, 0);
                if (v5 == NULL) goto continue_b18;
                v6 = (struct s_143604910_34 *)sub_144e6ea20(a3, 1);
                if (v6 != NULL && v6->f0x30_8 == 4) {
                    v7 = (struct s_1450169f0_0 *)sub_144eaa5a0(v6->f0x9c_32);
                    if (v7 != NULL) goto L_b15;
                }
                v8 = (struct s_143604910_35 *)sub_1450e1520(v5->f0x9c_32);
                if (v8 == NULL) goto continue_b18;
                v9 = (struct s_143604910_36 *)v8->f0x88_64;
                if (v9 == NULL) goto continue_b18;
                v10 = v9->f0x18_32;
                if (v10 == 0x1ffff) goto continue_b18;
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0) goto continue_b18;
                if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b18;
                v14 = (void *)v11->f0x0_64;
                if (v14 == NULL) goto continue_b18;
                v7 = (struct s_1450169f0_0 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 156));
                if (v7 == NULL) goto continue_b18;
            L_b15:
                if ((uint8_t)sub_1450169f0(v7, v3) != 0) {
                    v2 = v3->f0x40_32;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
            } else {
                v2 = v3->f0x40_32;
            }
        continue_b18:
            v3 = ((struct s_143604910_32 *)(((char *)((void *)v3)) + 72));
            v4 = v4 - 72;
        } while (v4 != 0);
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
