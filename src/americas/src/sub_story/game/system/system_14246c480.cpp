#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246c480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/scene/scene_141dd2480.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"

void sub_14246c480(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, struct s_141dd2480_2 *a4)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 365, a3);
    sub_142463170(a1, a3);
    sub_142463040(a1, a3);
    sub_141dd2480(a1, a3, a4, (__clobbered_r9 & 0xffffffffffffff00) | 1); return;
}
