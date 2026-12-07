#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cf5360.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"

int32_t sub_143cf5360(uint32_t a1, struct s_14382f050_0 *a2, uint16_t a3)
{
    uint64_t v1;

    if (((a1 == 0) | (a3 == 0xffff)) != 0) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        if ((uint8_t)sub_14382f050(a2, a3) != 0) break;
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0xffffffff;
        }
        a2 = (void *)a2 + 1344;
    }
    return v1;
}
