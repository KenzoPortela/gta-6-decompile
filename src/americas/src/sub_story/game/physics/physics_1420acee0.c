#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420acee0.h"
#include "americas/src/sub_story/game/control/control_14044ed30.h"
#include "americas/src/sub_story/game/control/control_14044ed60.h"

int32_t sub_1420acee0(struct s_1420acee0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1420acee0_32 *v3;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_1420acee0_32 *)sub_14044edf0(a1, a2, a3);
    v3->f0xc_32 = a4;
    v3->f0x9_8 = v1;
    sub_14044ed60(a1, v3, v2);
    return (uint32_t)a1->f0x30_16 - 1;
}
