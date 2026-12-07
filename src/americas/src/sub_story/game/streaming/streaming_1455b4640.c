#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4640.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1455b4640(struct s_1455b4640_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3, v6;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        a1->f0x18_64 = 6;
        return;
    }
    v2 = (void *)a1 + 120;
    v3 = (uint64_t)v1 * 120;
    for (;;) {
        *(uint32_u *)(v2 - 12) = 0;
        v4 = v2 - 8;
        v5 = *(ptr_u *)v4;
        if ((v2 != v5 || v5 == NULL) && v2 != v5 && v5 != NULL) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v2 - 16) = 3;
        *(uint64_u *)v4 = 0;
        v2 = v2 + 120;
        v6 = v3 - 120;
        if (v3 == 120) break;
        v3 = v6;
    }
    a1->f0x18_64 = 6;
    return;
}
