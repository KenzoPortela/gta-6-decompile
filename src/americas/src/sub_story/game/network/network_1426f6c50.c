#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426f6c50.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"

int32_t sub_1426f6c50(struct s_1426f6c50_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 1) {
        v1 = 2;
    } else {
        *(uint8_t *)a2 = a1->f0xa0_8;
        v1 = 0;
    }
    return v1;
}
