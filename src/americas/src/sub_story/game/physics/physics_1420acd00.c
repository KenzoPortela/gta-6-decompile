#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420acd00.h"
#include "americas/src/sub_story/game/control/control_14044ed30.h"
#include "americas/src/sub_story/game/control/control_14044ed60.h"
#include "americas/src/sub_story/game/audio/audio_1412cec70.h"

int32_t sub_1420acd00(struct s_1420acd00_0 *a1, uint32_t a2, uint8_t a3, uint16_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1420acd00_32 *v4;
    bool v5;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = (struct s_1420acd00_32 *)sub_14044edf0(a1, a2, a3);
    v4->f0xa_16 = a4;
    v5 = v1 == 1;
    v4->f0x9_8 = ((uint8_t)sub_14044ede0(v2) & 0x1f) | (v5 << 5);
    sub_14044ed60(a1, v4, v3);
    return (uint32_t)a1->f0x30_16 - 1;
}
