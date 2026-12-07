#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14066ca20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"

uint64_t sub_14066ca20(struct s_14066ca20_0 *a1, void *a2)
{
    struct s_14066ca20_32 *v1;
    uint32_t v2;

    if (a1->f0x30_8 != 1) {
        v1 = (struct s_14066ca20_32 *)a1->f0x0_64;
        if (v1 != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_140019da0)(*(uint32_u *)(v1->f0x10_64 + 48), a2);
        }
    }
    v2 = a1->f0x20_32;
    *(uint32_u *)a2 = v2;
    return   v2;
}
