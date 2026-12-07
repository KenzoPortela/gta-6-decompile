#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404dfaa0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

void sub_1404dfaa0(struct s_1404dfaa0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    struct s_1404dfaa0_32 *v4;

    v1 = a1->f0x88_32;
    if (v1 != 0) {
        v2 = v1;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = a1->f0x70_32;
    if (v3 != 0) {
        v2 = v3;
    } else {
        v4 = (struct s_1404dfaa0_32 *)a1->f0x80_64;
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v2 = v4->f0xc_32;
        }
    }
    *(uint32_u *)a2 = v2;
    return;
}
