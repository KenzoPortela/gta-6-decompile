#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b5bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140686500.h"
#include "americas/src/sub_story/game/renderer/renderer_1409385b0.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"

void sub_1412b5bb0(struct s_1412b5bb0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    struct s_1412b5bb0_32 *v2;
    struct s_1412195d0_0 *v3;
    uint8_t local_1a;
    uint8_t local_19;

    sub_1412191d0(&local_1a, a1);
    v1 = (uint8_t)sub_1412b5c30(a2);
    if (v1 != a1->f0x105_8) {
        a1->f0x105_8 = v1;
        v2 = (struct s_1412b5bb0_32 *)sub_1454aa3e0(a1->f0x2c_32);
        if (v2 != NULL) {
            v3 = (struct s_1412195d0_0 *)sub_144fbbe70(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_1412191d0(&local_19, a1);
                sub_1412195d0(v3, local_1a, local_19);
            }
        }
    }
    return;
}

uint64_t sub_1412b5c30(uint64_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147c22934;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147c22938;
        v3 = 0;
        do {
            if (*(uint64_u *)(v2 + (v3 << 3)) == a1) {
                return v3;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return 0;
}
