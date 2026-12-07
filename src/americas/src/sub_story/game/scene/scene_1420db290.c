#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420db290.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/system/system_145125140.h"

int32_t sub_1420db290(struct s_145125140_0 *a1)
{
    uint32_t v1;
    uint8_t local_78[44];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        *(uint32_u *)&local_78[40] = 0;
        sub_145125140(a1, local_78);
        v1 = *(uint32_u *)&local_78[40];
    }
    return v1;
}
