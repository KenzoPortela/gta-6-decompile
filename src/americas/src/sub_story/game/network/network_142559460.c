#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142559460.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"

void sub_142559460(struct s_142559460_0 *a1, void *a2, void *a3)
{
    struct s_142559460_32 *v1;
    struct s_142559460_33 *v2;

    *(uint32_u *)a2 = 0xbfc90fdb;
    *(uint32_u *)a3 = 0x3fc90fdb;
    if (a1 != NULL) {
        v1 = (struct s_142559460_32 *)a1->f0x40_64;
        if (v1 != NULL) {
            v2 = (struct s_142559460_33 *)v1->f0x10_64;
            *(float_u *)a2 = 0.017453292f * v2->f0x10_f32;
            *(float_u *)a3 = 0.017453292f * v2->f0x14_f32;
        }
    }
    return;
}
