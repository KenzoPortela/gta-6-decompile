#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ac0a0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_1425ac0a0(void *a1, struct s_1425ac0a0_1 *a2, uint64_t a3)
{
    uint32_t local_1c;

    sub_144e65ca0(a1, 0xffffffff);
    if (a2 != NULL) {
        if (a2->f0x5_8 != 0 && a2->f0x9_8 != 0) {
            sub_14068d1c0(&local_1c, a2->f0xb_32, a3, 0, 0, 1);
            *(uint32_u *)a1 = local_1c;
        }
    }
    return;
}
