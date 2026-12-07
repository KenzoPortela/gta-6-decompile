#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144860d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"

__regs_t sub_144860d80(uint8_t a1)
{
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2, v3, v4;

    v1 = a1;
    v2 = (int64_t)*(int32_u *)&g_14aa49c98 << 4;
    v3 = *(int32_u *)(g_14676e0f0 + (v1 << 2)) + (uint64_t)g_14676e0f0;
    v4 = v2 + 0x14aa494a0;
    switch (v1) {
    case 0:
        break;
    case 1:
        v4 = v2 + 0x14aa494a4;
        break;
    case 2:
        v4 = v2 + 0x14aa494a8;
        break;
    case 3:
        v4 = v2 + 0x14aa494ac;
        break;
    default:
        __indirect_jump(__undef64(),   v4,   v3,   v2,   g_14676e0f0,   r9,   r10,   r11);
    }
    return __regs(  v4,   *(uint32_u *)v4);
}
