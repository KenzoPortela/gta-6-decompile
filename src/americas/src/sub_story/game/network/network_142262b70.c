#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142262b70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14014a7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_142262b70(struct s_142262b70_0 *a1, uint32_t a2)
{
    void *v1;
    bool v2;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2) == 0;
    sub_144d9dab0(v1);
    return v2;
}
