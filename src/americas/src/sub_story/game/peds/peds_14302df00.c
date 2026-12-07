#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302df00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b862c0.h"
#include "americas/src/sub_story/game/peds/peds_145b93570.h"
#include "americas/src/sub_story/game/streaming/streaming_145beb760.h"
#include "americas/src/sub_story/game/streaming/streaming_145beb930.h"

void sub_14302df00(void)
{
    struct s_14302df00_32 *v1;

    sub_145b862c0(*(uint64_u *)&g_14a02e2c8);
    v1 = *(ptr_u *)&g_14a02e2c8;
    if (v1 != NULL) {
        sub_145b93570(v1->f0x138_64, v1->f0x142_16);
        sub_145beb760((void *)v1 + 144);
        sub_145beb930(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    *(uint64_u *)&g_14a02e2c8 = 0;
    return;
}
