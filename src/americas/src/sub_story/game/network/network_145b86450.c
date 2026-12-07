#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b86450.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_143deba80.h"
#include "americas/src/sub_story/game/network/network_145b864b0.h"

void sub_145b86450(struct s_145b86450_0 *a1, struct s_143deba80_0 *a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = v1 + v2 * 216;
    if (v3 != a2) {
        sub_143deba80(a2, v3);
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v2;
    sub_145b864b0(v1 + v2 * 216);
    return;
}
