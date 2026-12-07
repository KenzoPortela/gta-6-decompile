#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145838390.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"

void sub_145838390(struct class_14669b6b0 *a1, float a2)
{
    uint128_t v1;
    void *v2;

    v1 = (uint128_t)as_u32(a2);
    v2 = (void *)a1 + 36;
    *(uint128_u *)v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v2);
    return;
}
