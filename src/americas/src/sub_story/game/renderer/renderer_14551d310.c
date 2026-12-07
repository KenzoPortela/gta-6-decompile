#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d310.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abb20.h"
#include "americas/src/sub_story/game/audio/audio_1413ab2b0.h"
#include "americas/src/sub_story/game/physics/physics_1414c4470.h"

void sub_14551d310(struct s_14551d310_0 *a1)
{
    uint64_t v1, v2;
    struct s_1414c4470_0 *v3;

    if ((uint16_t)a1->f0x14_32 == 0) {
        return;
    }
    v1 = 8;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x30_64 + v1);
        if (v3 != NULL) {
            sub_1414c4470(v3);
        }
        v2 = v2 + 1;
        v1 = v1 + 32;
    } while (v2 < (uint16_t)a1->f0x14_32);
    return;
}
