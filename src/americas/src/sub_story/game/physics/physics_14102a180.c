#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14102a180.h"
#include "americas/src/sub_story/game/renderer/renderer_14102a1c0.h"

int32_t sub_14102a180(void)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = 0;
    v2 = 0;
    do {
        v3 = v2 + ((uint8_t)sub_14102a1c0(*(uint64_u *)(g_1498a9f78 + v1)) ^ 1);
        v1 = v1 + 56;
        v2 = v3;
    } while (v1 != 0x3800);
    return v3;
}
