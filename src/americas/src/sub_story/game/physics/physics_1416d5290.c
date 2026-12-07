#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416d5290.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148da30.h"
#include "americas/src/sub_story/game/streaming/streaming_14148dce0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_1416d5290(struct s_1416d5290_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_14148dce0_0 *v2;

    v1 = a5;
    v2 = (struct s_14148dce0_0 *)sub_144f97130(80);
    if (v2 == NULL) {
        return 0;
    }
    sub_14148dce0(v2, a2, 0, a1->f0x78_64, a4, v1);
    return sub_1431ad220(a1, a2, a3, v2);
}
