#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141741050.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"

void sub_141741050(struct s_144e62380_0 *a1, struct s_141741050_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_141741090_0 *v1;
    uint8_t local_9;

    v1 = (struct s_141741090_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0), 0)) {
            sub_141741090(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_141741090(struct s_141741090_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xc32_8 & 0xfb) | (a2 << 2);
    a1->f0xc32_8 = v1;
    return v1;
}
