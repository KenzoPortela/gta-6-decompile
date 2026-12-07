#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420acd80.h"
#include "americas/src/sub_story/game/control/control_14044ed30.h"
#include "americas/src/sub_story/game/control/control_14044ed60.h"

int32_t sub_1420acd80(struct s_1420acd80_0 *a1, uint32_t a2, uint8_t a3, uint16_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct s_1420acd80_32 *v5;
    bool v6;

    v1 = a8;
    v2 = a6;
    v3 = a5;
    v4 = a7;
    v5 = (struct s_1420acd80_32 *)sub_14044edf0(a1, a2, a3);
    v5->f0xa_16 = a4;
    v6 = v1 == 1;
    v5->f0x9_8 = ((uint8_t)sub_14044ede0(v2) & 0x1f) | (v6 << 5);
    v5->f0xc_32 = v3;
    sub_14044ed60(a1, v5, v4);
    return (uint32_t)a1->f0x30_16 - 1;
}
