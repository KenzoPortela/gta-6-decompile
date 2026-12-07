#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"

void *sub_1401ef860(struct s_1401ef860_0 *a1, void *a2)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    uint64_t v5;
    struct s_1401ef860_32 *v6;
    uint32_t local_3c;

    v1 = (void *)a1 + 80;
    sub_140004b40(v1);
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = (void *)a1->f0x28_64;
        v5 = (uint64_t)v2 << 3;
        do {
            v6 = *(ptr_u *)v4;
            sub_140019da0(v6->f0x0_32, &local_3c);
            if (local_3c != *(uint32_u *)a2) goto continue_b4;
            if ((uint8_t)sub_144e7b620(v6) != 0) {
                v3 = *(ptr_u *)v4;
                sub_144d9dab0(v1);
                return v3;
            }
        continue_b4:
            v4 = v4 + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
        v3 = NULL;
    }
    sub_144d9dab0(v1);
    return v3;
}
