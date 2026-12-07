#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142db4fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/camera/camera_1426526f0.h"
#include "americas/src/sub_story/game/peds/peds_142962a70.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"

void sub_142db4fd0(struct s_142db4fd0_0 *a1, struct s_142db4fd0_1 *a2)
{
    struct s_142db4fd0_32 *v1;
    bool v2;
    uint32_t v3, v5, v7;
    struct s_142652dc0_0 *v4;
    struct s_142db4fd0_34 *v6;

    v1 = (struct s_142db4fd0_32 *)sub_144eda820(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = a2 == NULL;
    if (v2) {
        v3 = 0x3fffff;
    } else {
        v3 = *(uint32_u *)(a2->f0x20_64 + 92) & 0x3fffff;
    }
    if (v1 != NULL) {
        v4 = (struct s_142652dc0_0 *)v1->f0x320_64;
        if (a1->f0x8f8_64 == (uint64_t)a2) {
            if ((uint8_t)sub_142962a70(v4) != 0) {
                v5 = v1->f0x318_32 & 0x3fffff;
                if ((uint8_t)(v5 != 0x3fffff ? (uint32_t)((v3 == v5) & (v3 != 0x3fffff)) : (uint32_t)(v3 == 0x3fffff)) != 0) goto L_b12;
            }
        }
        sub_140c03a70(v4);
        if (!v2) {
            v6 = (struct s_142db4fd0_34 *)sub_144eda820(a2->f0x9c_32);
            if (v6 != NULL) {
                if ((uint8_t)sub_142962a70(v6->f0x320_64) != 0) {
                    v7 = v6->f0x318_32 & 0x3fffff;
                    if ((uint8_t)(v7 != 0x3fffff ? (uint32_t)((v3 == v7) & (v3 != 0x3fffff)) : (uint32_t)(v3 == 0x3fffff)) == 1) {
                        sub_142965cd0(v1, (void *)v6 + 792);
                    }
                }
            }
        }
    }
L_b12:
    sub_144fdb1c0((void *)a1 + 2288, a2);
    a1->f0x900_32 = *(uint32_u *)&g_14abbef40;
    return;
}
