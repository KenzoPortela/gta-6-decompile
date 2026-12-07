#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ecbc40.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/system/system_144ecbc80.h"

int32_t sub_144ecbc40(uint8_t a1, struct s_144ecbc80_2 *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rax;
    uint8_t v1, v2;
    uint32_t v3;

    v1 = a5;
    v2 = (a3 == 3) & ((a1 & 4) >> 2);
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (v2 == 1) {
        sub_144ecbc80(v1, 1, a2);
        v3 = v3;
    }
    return v3;
}
