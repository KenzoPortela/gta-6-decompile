#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd33d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_141cd33d0(void *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_1450cb0e0_0 *v3;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a1;
    v2 = (uint64_t)a2 << 5;
    do {
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, v1);
        }
        *(uint64_u *)v1 = 0;
        v1 = v1 + 32;
        v2 = v2 - 32;
    } while (v2 != 0);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
