#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6640.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ce6640(void *a1)
{
    struct s_141ce6640_32 *v1;
    void *v2, *v3;

    v1 = *(ptr_u *)a1;
    *(uint64_u *)v1->f0x8_64 = 0;
    v2 = (void *)v1->f0x0_64;
    if (v2 != NULL) {
        do {
            v3 = *(ptr_u *)v2;
            sub_144d9c130(v2);
            v2 = v3;
        } while (v2 != NULL);
        v1 = *(ptr_u *)a1;
    }
    sub_144d9c130(v1); return;
}
