#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dad110.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb90.h"
#include "americas/src/sub_story/game/system/system_144dad1c0.h"

int32_t sub_144dad110(struct s_144dad110_0 *a1, void *a2, uint32_t a3)
{
    struct s_144dad110_32 *v1;
    uint32_t v2, v3, v4, v6;
    void *v5;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144dad110_32 *)sub_144d9fb90(a1->f0x34_32, a1->f0x38_64, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x0_32 % a1->f0xc_32;
        sub_144dad1c0(a1, v3, v1->f0xc_32, a3, &local_28, &local_34, &local_30, &local_38);
        v4 = local_34;
        memcpy(a2, local_28, v4);
        v5 = (void *)local_30;
        v6 = local_38;
        if (v5 != NULL) {
            memcpy(a2 + v4, v5, v6);
        }
        v2 = v4 + v6;
    }
    return v2;
}
