#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b111b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/physics/physics_1410c5e10.h"
#include "americas/src/sub_story/game/physics/physics_1415a5040.h"

void sub_141b111b0(struct s_140daac10_0 *a1, void *a2, struct class_14671a1e0 *a3, uint8_t a4)
{
    void *v1, *v2;
    uint8_t local_209;
    uint8_t local_208[488];

    local_209 = a4;
    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_208))->ctor(((struct s_1408f87b0_0 *)(a3)));
    v1 = (void *)sub_1410c5e10(a1, &local_209, ((struct class_14671a1e0 *)(local_208)));
    if (v1 == NULL) {
        v2 = (void *)&g_14ab3cd80;
    } else if ((uint8_t)sub_140daac10(a1, v1) == 0) {
        VCALL(v1, 3)(v1, 1);
        v2 = (void *)&g_14ab3cd80;
    } else {
        v2 = ((char *)(v1)) + 8;
    }
    *(uint32_u *)a2 = *(uint32_u *)v2;
    return;
}
