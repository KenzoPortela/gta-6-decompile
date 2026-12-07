#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555dea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"
#include "americas/src/sub_story/game/system/system_144e32270.h"

uint64_t sub_14555dea0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14555dea0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_14555dea0_32 *)a7;
    v2 = a5;
    v3 = sub_144e32440(v1, (uint32_t)a4, v2 > 15 ? v2 : (uint32_t)1 << ((uint8_t)v2 & 0x1f));
    sub_144d9f420(v3);
    v4 = v1->f0x12318_64;
    if (v4 != 0) {
        sub_144da9f50(v1, v4);
    }
    v1->f0x12318_64 = v3;
    return v3;
}
