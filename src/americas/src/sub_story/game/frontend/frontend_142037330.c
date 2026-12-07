#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142037330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/frontend/frontend_141698080.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

int32_t sub_142037330(struct s_142037330_0 *a1)
{
    uint32_t v1, v3, v5;
    uint8_t v2;
    struct s_142037330_32 *v4;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) != 0) {
        v2 = (uint8_t)sub_141698080(a1, 1, 0);
        v3 = a1->f0x9c_32;
    } else {
        v2 = sub_144f12500(v1) != 0;
        v3 = v1;
    }
    v4 = (struct s_142037330_32 *)sub_144dd7540(v3);
    if (v4 != NULL) {
        v5 = (v4->f0x38_32 >> 7) & 1;
    } else {
        v5 = 0;
    }
    return v2 | v5;
}
