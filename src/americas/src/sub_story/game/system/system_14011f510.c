#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14011f510.h"

float sub_14011f510(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 4) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1465ec464 + ((uint64_t)a1 << 2));
    }
    return as_f32(v1);
}
