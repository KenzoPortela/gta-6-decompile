#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe1280.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_141fe1280(struct class_1462e6510 *a1, void *a2)
{
    uint8_t local_38[32];

    class_1462e6510__vf70(a1, local_38);
    *(uint128_t *)a2 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}
