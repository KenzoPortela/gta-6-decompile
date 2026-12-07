#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c2ad0.h"

float sub_1443c2ad0(int32_t a1)
{
    uint32_t v1;

    if (a1 > 5) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1465f67e0 + ((uint64_t)(uint32_t)a1 << 2));
    }
    return as_f32(v1);
}
