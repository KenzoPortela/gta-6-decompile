#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142318be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1422f2890.h"

uint64_t sub_142318be0(struct s_1422f29d0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t local_c;

    local_c = a2;
    v1 = (void *)sub_1422f29d0(a1, &local_c);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 5)(v1, a3);
}
