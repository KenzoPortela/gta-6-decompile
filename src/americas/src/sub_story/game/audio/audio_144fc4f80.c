#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144fc4f80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144fc4f80(struct s_140004b40_0 *a1, uint8_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    if (a2 == 3) {
        return sub_144fc4fb0(a1, 1);
    }
    if (a2 == 0) {
        return sub_144fc4fb0(a1, a2);
    }
    return 0;
}

uint64_t sub_144fc4fb0(struct s_140004b40_0 *a1, uint32_t a2)
{
    uint64_t v1;

    sub_140004b40(a1);
    v1 = *(uint64_u *)((void *)a1 + ((uint64_t)a2 << 3) + 64);
    sub_144d9dab0(a1);
    return v1;
}
