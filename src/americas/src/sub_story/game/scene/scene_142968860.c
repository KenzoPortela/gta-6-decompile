#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142968860.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"

uint64_t sub_142968860(void *a1)
{
    struct s_142968860_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0xa4_32 & 0xfffe;
    if (v2 != 0x7ffe) {
        return VCALL(v1, 52)(v1);
    }
    return v2;
}
