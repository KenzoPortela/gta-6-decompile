#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145322500.h"
#include "americas/src/sub_story/game/physics/physics_140c12640.h"

int32_t sub_145322500(void *a1, int32_t a2)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5;

    if (a2 < 1) {
        return 0xffffffff;
    }
    v1 = 255;
    v2 = 0xffffffff;
    v3 = a2 + 1;
    do {
        v4 = v3 - 1;
        v5 = (v2 >> 8) ^ *(uint32_u *)(g_146306d00 + ((uint64_t)(v1 ^ (uint32_t)*(uint8_t *)a1) << 2));
        a1 = a1 + 1;
        v1 = v5;
        v2 = v5;
        v3 = v4;
    } while (v3 > 1);
    return v5;
}
