#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145812490.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"

uint64_t sub_145812490(struct s_145812490_0 *a1)
{
    uint64_t v1;

    v1 = sub_1458124b0(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}

uint64_t sub_1458124b0(struct s_14098a570_0 *a1)
{
    if (a1 != NULL) {
        return sub_14098a570(a1);
    }
    return 0;
}
