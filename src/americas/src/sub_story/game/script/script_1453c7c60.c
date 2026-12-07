#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c7c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

int8_t sub_1453c7c60(uint32_t a1, struct s_1451158d0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint32_t local_1c;

    local_1c = 0;
    v1 = (void *)sub_1451157f0(a1, &local_1c);
    if (v1 == NULL) {
        return 0;
    }
    v2 = local_1c;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2;
    for (;;) {
        v4 = sub_1451158d0(v1 + 48, a2);
        if ((uint8_t)v4 != 0) break;
        if (v3 == 1) {
            return 0;
        }
        v1 = v1 + 128;
        v3 = v3 - 1;
    }
    return *(uint8_t *)(v1 + 125);
}
