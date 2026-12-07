#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143f100.h"
#include "americas/src/sub_story/game/peds/peds_14143f130.h"
#include "americas/src/sub_story/game/camera/camera_1451586a0.h"

void sub_14143f100(uint32_t a1, uint32_t a2)
{
    uint128_t v1;

    v1 = sub_1451586a0(a2);
    sub_14143f130(a1, 1, insert128(v1, as_u32(as_f32((uint32_t)v1) + 0.01f), 0, 32)); return;
}
