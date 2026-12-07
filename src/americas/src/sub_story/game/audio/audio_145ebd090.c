#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ebd090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_145ebd090(struct s_145ebd090_0 *a1)
{
    uint64_t v1, v2;
    struct s_1450cb0e0_0 *v3;

    if (a1->f0xd2_16 != 0) {
        v1 = a1->f0xc8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0xba_16 != 0) {
        v2 = a1->f0xb0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = (struct s_1450cb0e0_0 *)a1->f0x88_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, (void *)a1 + 136);
    }
    a1->f0x88_64 = 0;
    return;
}
