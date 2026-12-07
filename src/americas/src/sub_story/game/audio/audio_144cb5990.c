#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cb5990.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_141190330.h"
#include "americas/src/sub_story/game/audio/audio_144cb5af0.h"

void sub_144cb5990(struct s_144cb5990_0 *a1, struct s_144cb5990_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cb5af0(v1, local_28);
        sub_141190330(a1->f0x10_64, a3, local_28);
    }
    return;
}
