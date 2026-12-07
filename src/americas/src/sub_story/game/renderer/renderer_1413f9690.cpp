#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9690.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411356a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb1210.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c60.h"

uint64_t class_1464812d0::vf5(struct s_140558c40_1 *a2)
{
    sub_1413f96c0(this, a2);
    return ((struct class_146481d30 *)((struct class_146481d30 *)this))->vf5(a2);
}

void sub_1413f96c0(struct class_1464812d0 *a1, struct s_1413f96c0_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_1413f96c0_32 *v3;
    struct s_145304c50_0 *v4;
    uint8_t local_49[1];
    uint8_t local_48[32];

    *(ptr_u *)local_48 = local_49;
    *(ptr_u *)&local_48[8] = (void *)sub_14020c9a0;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v1 = (void *)a1->vt->vf22(a1, local_48, sub_140004380, sub_140004380);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x8be601eb)   == 0) {
            v2 = 0;
        } else {
            v3 = (struct s_1413f96c0_32 *)a1->f0x18_64;
            if (v3 == NULL) {
                v2 = 0;
            } else {
                v4 = (struct s_145304c50_0 *)sub_141bb1210(((struct s_140212fd0_33 *)(v3->f0x20_64)));
                if (v4 == NULL) {
                    v2 = 0;
                } else {
                    sub_145304c50(v4, a1);
                    sub_145304c60(v4, v3);
                    v2 = VCALL(v1, 10)(v1, v4);
                }
            }
        }
    } else {
        v2 = 0;
    }
    sub_1411356a0(((struct s_140804ee0_0 *)(a1->f0x20_64)), ((struct s_1400095e0_32 *)(a1->f0xa0_64 + 24)), a2->f0x8_64, a2->f0x10_64, v2);
    return;
}
