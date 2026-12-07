#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14589a560.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_145c447a0.h"

int32_t sub_14589a560(struct s_145c447a0_0 *a1)
{
    if (a1 != NULL) {
        return sub_14589a570(a1);
    }
    return 0;
}

int8_t sub_14589a570(struct s_145c447a0_0 *a1)
{
    bool v1;

    v1 = ((uint32_t)0x1ffff >> ((uint32_t)sub_145c447a0(a1) & 0x1f)) & 1;
    return v1;
}
