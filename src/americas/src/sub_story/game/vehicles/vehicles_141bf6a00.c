#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6a00.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/scene/scene_141830580.h"

void *sub_141bf6a00(struct s_141bf6a00_0 *a1)
{
    struct s_141bf6a00_32 *v1;
    void *v2;

    v1 = (struct s_141bf6a00_32 *)sub_141667fe0(a1, 0);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x28_64;
        if (v2 != NULL) {
            return v2;
        }
    }
    return sub_141bf6a40(a1->f0x404_32);
}

uint64_t sub_141bf6a40(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_141830990(a1);
    return v1 != 0 ? v1 + 84 : v1;
}
