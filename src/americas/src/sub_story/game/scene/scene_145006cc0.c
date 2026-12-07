#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145006cc0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff150.h"

void *sub_145006cc0(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 8);
    if (__builtin_expect(!!(v1 == (uint64_t)sub_1452ff150), 1)) {
        return a1;
    }
    if (__builtin_expect(!!(v1 != (uint64_t)sub_140426320), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a1)   == 2) {
            return a1;
        }
    }
    a1 = NULL;
    return a1;
}
