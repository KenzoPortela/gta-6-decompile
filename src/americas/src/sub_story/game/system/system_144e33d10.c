#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e33d10.h"

int32_t sub_144e33d10(void *a1, int32_t a2, int32_t a3)
{
    int32_t v1;

    v1 = a3 - a2;
    if (a3 < a2) {
        return 0;
    }
    return (int32_t)*(int16_u *)(a1 + ((int64_t)v1 << 1));
}
