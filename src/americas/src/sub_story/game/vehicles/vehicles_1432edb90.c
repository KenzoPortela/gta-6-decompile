#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432edb90.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

void sub_1432edb90(struct s_1432edb90_0 *a1, void *a2, uint32_t a3)
{
    struct s_1432edb90_32 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_1432edb90_32 *)a1->f0x10_64;
        if (v1->f0x24_32 > a3) {
            v2 = *(uint64_u *)(v1->f0x28_64 + ((uint64_t)a3 << 3));
            *(uint64_u *)a2 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint64_u *)a2 = v2;
    return;
}
