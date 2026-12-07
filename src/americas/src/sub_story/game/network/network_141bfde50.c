#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bfde50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4d40.h"

void sub_141bfde50(struct s_141bfde50_0 *a1, void *a2, struct s_1458e4d40_1 *a3)
{
    struct s_141bfde50_32 *v1;

    if (a1 == NULL) {
        return;
    }
    do {
        v1 = (struct s_141bfde50_32 *)a1->f0x0_64;
        if (v1->f0x60_64 == (uint64_t)a2) {
            sub_1458e4d40(v1, a3);
        }
        a1 = (struct s_141bfde50_0 *)a1->f0x8_64;
    } while (a1 != NULL);
    return;
}
