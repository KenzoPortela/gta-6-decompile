#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14230b810.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/network/network_141a3f1e0.h"
#include "americas/src/sub_story/game/network/network_14230b020.h"

void sub_14230b810(struct s_14230b810_0 *a1, struct s_1405934a0_0 *a2, struct s_14050c330_0 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_140c80c60_0 *v2;

    v1 = a5;
    v2 = (struct s_140c80c60_0 *)sub_141a3f1e0(a1->f0x0_64, a1->f0x8_64, a2);
    if ((void *)v2 != a3) {
        if (v2 != NULL) {
            if ((uint8_t)sub_140c80c60(v2) != 0) {
                sub_14230b540(v2, 0);
            }
        }
        a1->f0xd0_32 = 0;
        a1->f0x0_64 = (uint64_t)a1 + 16;
        a1->f0x8_64 = 0;
        if ((uint8_t)sub_140c80c60(a3) == 0) {
            sub_14230b790(a3);
        }
        if (a1->f0x8_64 == 0) {
            sub_14050c330(a3, a1, 0);
        }
    }
    a1->f0xd8_32 = a4;
    a1->f0xdc_32 = v1;
    return;
}
