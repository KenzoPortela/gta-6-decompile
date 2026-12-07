#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14246bc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"

void sub_14246bc50(struct s_14246bc50_0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)a1))->ctor_2(a2, 472, a3);
    sub_142463040(a1, a3);
    sub_142463170(a1, a3);
    a1->f0x4c_32 = 1500;
    return;
}
