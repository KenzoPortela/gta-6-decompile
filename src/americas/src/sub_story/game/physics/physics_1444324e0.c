#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1444324e0.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/physics/physics_1453d5ee0.h"

void sub_1444324e0(struct s_1444324e0_0 *a1)
{
    uint32_t v1, v2;

    v1 = (int32_t)a1->f0x18_32 / 1000 + 1;
    sub_1453d5ee0((void *)a1 + 8, v1);
    v2 = (int32_t)a1->f0x38_32 / 1000 + 1;
    sub_1453d5ee0((void *)a1 + 40, v2); return;
}
