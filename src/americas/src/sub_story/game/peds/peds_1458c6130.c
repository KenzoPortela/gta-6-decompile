#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c6130.h"
#include "americas/src/sub_story/game/scene/scene_141027e20.h"

int32_t sub_1458c6130(void)
{
    return sub_1458c6140();
}

int32_t sub_1458c6140(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1492dfb80;
    if (v1 == NULL) {
        return 0;
    }
    return *(uint32_u *)v1;
}
