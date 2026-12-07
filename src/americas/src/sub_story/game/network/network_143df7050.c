#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df7050.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"

int8_t sub_143df7050(struct s_14098a570_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_14098a570(a1);
        v1 = v2 != 0;
    }
    return v1;
}

int8_t sub_143df7070(struct s_143df7070_0 *a1)
{
    uint64_t v1;

    v1 = sub_143df7050(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return v1;
}
