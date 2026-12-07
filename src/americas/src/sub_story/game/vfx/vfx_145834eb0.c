#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145834eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_145834eb0(struct s_145834eb0_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    if ((uint8_t)sub_144df8950(v1) != 0) {
        sub_1424937d0((void *)a1 + 0x5edc, 10); return;
    }
    *(v256_u *)((void *)a1 + 0x5edc) = v_shuffle32x8(zext256_32(v1), zext256_32(v1), 0, 0, 0, 0, 0, 0, 0, 0);
    a1->f0x5efc_32 = v1;
    a1->f0x5f00_32 = v1;
    return;
}
