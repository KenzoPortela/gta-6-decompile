#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141faea50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c120.h"
#include "americas/src/sub_story/game/peds/peds_14282f2e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

void *sub_141faea50(struct s_141faea50_0 *a1)
{
    void *v1;
    struct s_141faea50_32 *v2;

    v1 = (void *)sub_14501d140(a1->f0x9c_32);
    if (v1 != NULL) {
        return v1;
    }
    sub_140004b40(&g_1478afb48);
    v2 = *(ptr_u *)&g_1499ab0f0;
    if (v2->f0xc_32 != v2->f0x10_32) {
        v1 = (void *)sub_14282f2e0(*(uint64_u *)&g_14ab56e30, a1);
    } else {
        v1 = NULL;
    }
    sub_144d9dab0(&g_1478afb48);
    return v1;
}
