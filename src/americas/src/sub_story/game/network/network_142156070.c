#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142156070.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/scene/scene_1418570a0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void sub_142156070(uint64_t a1, struct s_142156070_1 *a2, struct s_142156070_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145490090_1 *v1;

    v1 = (struct s_145490090_1 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    sub_1418570a0(a3->f0x10_64, v1); return;
}
