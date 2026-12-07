#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f5be00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

int8_t sub_140f5be00(struct s_140f5be00_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a1->f0x0_64;
    local_18 = *(uint128_u *)(v1 + 16);
    local_28 = *(uint128_u *)v1;
    v2 = sub_140f5be40(&local_28, &local_18);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

int8_t sub_140f5be40(struct s_140f5be40_0 *a1, struct s_140f5be40_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    if (a1->f0x0_32 == a2->f0x0_32 && a1->f0x4_32 == a2->f0x4_32 && a1->f0x8_32 == a2->f0x8_32) {
        v2 = a1->f0xc_32;
        v1 = v2 != a2->f0xc_32;
    }
    return v1;
}
