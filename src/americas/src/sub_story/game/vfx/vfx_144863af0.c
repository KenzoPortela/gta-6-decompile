#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144863af0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_14020a7a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_144863af0(struct s_144863af0_0 *a1, void *a2)
{
    struct s_144863af0_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_14020a7a0_0 *v4;

    v1 = (struct s_144863af0_32 *)a1->f0x8_64;
    if (((a2 == NULL) | (v1 == NULL)) == 0) {
        v2 = v1->f0x3c_32;
        v3 = (void *)sub_144dd3550(sub_144ddb100(0), v2, 280);
        v4 = (struct s_14020a7a0_0 *)VCALL(a2, 45)(a2, 0);
        if (v4 != NULL) {
            sub_14020a7a0(v4, v3); return;
        }
    }
    return;
}
