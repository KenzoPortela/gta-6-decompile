#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145893c20.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140431bc0.h"
#include "americas/src/sub_story/game/audio/audio_141ba1fb0.h"

void *sub_145893c20(struct s_145893c20_0 *a1, struct class_1466279e0 *a2)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x644_32 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        for (;;) {
            v1 = (void *)sub_141ba1fb0(*(uint64_u *)(a1->f0x648_64 + (v2 << 3)), a2);
            if (v1 != NULL) break;
            v2 = v2 + 1;
            if (v2 >= a1->f0x644_32) {
                return NULL;
            }
        }
    }
    return v1;
}
