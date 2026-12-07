#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65c40.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140c65c40(struct s_140c65c40_0 *a1, struct s_140c65cf0_0 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    sub_140c65cf0(a2);
    v1 = a1->f0x18_16;
    v2 = (void *)a1->f0x10_64;
    if (v1 != a1->f0x1a_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v4 = (void *)sub_144d9c140(8, ((uint64_t)v1 << 3) + 128);
        if (v1 != 0) {
            memcpy(v4, v2, (uint32_t)v1 << 3);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x1a_16 = v1 + 16;
        a1->f0x10_64 = (uint64_t)v4;
        v3 = a1->f0x18_16;
    }
    a1->f0x18_16 = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint16_t)v3 << 3)) = a2;
    return;
}

void sub_140c65cf0(struct s_140c65cf0_0 *a1)
{
    a1->f0x28_8 = 0;
    return;
}
