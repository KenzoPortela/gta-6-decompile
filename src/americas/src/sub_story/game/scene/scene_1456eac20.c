#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1456eac20.h"
#include "americas/src/sub_story/game/scene/scene_140a7e000.h"

int32_t sub_1456eac20(void *a1, struct s_140a7e000_0 *a2)
{
    uint32_t local_1c;
    uint8_t local_18[16];

    *(ptr_u *)local_18 = a1;
    local_1c = 0;
    *(ptr_u *)&local_18[8] = &local_1c;
    sub_140a7e000(a2, local_18);
    return local_1c;
}
