#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14509de80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/control/control_140784650.h"
#include "americas/src/sub_story/game/peds/peds_1407b9bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void sub_14509de80(struct s_14509de80_0 *a1, struct s_14509de80_1 *a2)
{
    void *v1, *v11;
    struct s_14509de80_32 *v2;
    uint64_t v3, v6, v7, v10;
    uint32_t v4;
    struct s_14509de80_33 *v5;
    uint8_t v8;
    struct s_14509de80_34 *v9;

    v1 = (void *)sub_144e3bfa0(a2);
    v2 = (struct s_14509de80_32 *)sub_144e8f430(v1, *(uint32_u *)&g_1499aa064);
    if (v2 == NULL) {
        sub_140784650(a1); return;
    }
    v3 = sub_1401df6b0(a1);
    v4 = v2->f0xc_32;
    if (v4 == 0) {
        sub_140784650(a1); return;
    }
    v5 = (struct s_14509de80_33 *)v2->f0x10_64;
    v6 = (uint64_t)v4 << 3;
    do {
        if (v5->f0x0_32 != (uint32_t)v3) goto continue_b4;
        v7 = sub_145162130(a2->f0x9c_32);
        if (v7 == 0) goto continue_b4;
        v8 = v5->f0x6_8;
        v9 = *(ptr_u *)(v7 + (v8 == 0 ? 16 : ((uint64_t)(v8 != 1) << 3) + 24));
        if (v9 != NULL) {
            v10 = v9->f0x8_64 + ((uint64_t)v5->f0x4_16 << 1);
            a1->f0xf0_64 = v10;
            v11 = (void *)(v10 + 1);
            *(uint8_t *)v11 = (*(uint8_t *)v11 & 0xfb) | ((a1->f0x34_8 << 2) & 4);
            a1->f0xf9_8 = a1->f0xf9_8 | 1;
            return;
        }
    continue_b4:
        v5 = (void *)v5 + 8;
        v6 = v6 - 8;
    } while (v6 != 0);
    sub_140784650(a1); return;
}
