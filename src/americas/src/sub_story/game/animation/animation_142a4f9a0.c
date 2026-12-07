#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a4f9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b151c0.h"
#include "americas/src/sub_story/game/animation/animation_142a4f940.h"

int8_t class_146318910__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141b151c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f940(v1);
    }
    return 1;
}
