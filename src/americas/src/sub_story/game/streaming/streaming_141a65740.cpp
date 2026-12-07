#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a65740.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb90.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"

int32_t class_1465f49e0::vf13(struct s_141a65740_1 *a2)
{
    struct s_141a65740_32 *v1;
    uint64_t v2;

    if (a2 != NULL && a2->f0x4_32 == 0xd9d79602) {
        v1 = (struct s_141a65740_32 *)a2->f0x8_64;
        this->f0x50_64 = (uint64_t)v1;
        this->f0x7c_8 = a2->f0x13_8;
        this->f0x74_16 = a2->f0x10_16;
        this->f0x64_32 = v1->f0xc_32;
        v2 = ((uint64_t)(sub_144d9fb90(v1->f0x34_32, ((void *)(v1->f0x38_64)), 0)));
        this->f0x58_64 = v2;
        this->f0x68_64 = v1->f0x0_64;
        this->f0x70_32 = *(uint32_u *)v2;
    }
    return sub_141a657a0(this);
}

int32_t sub_141a657a0(struct class_1465f49e0 *a1)
{
    int16_t v1;
    uint64_t v2;
    uint32_t v3, v5;
    void *v4;

    a1->f0x7e_8 = a1->f0x7e_8 & 0xf9;
    v1 = (uint16_t)((struct class_1465f4c40 *)(a1))->sub_144f12fd0();
    v2 = v1 != -1 ? ((int64_t)v1 << 4) + 5531163096 : 0;
    *(uint32_u *)(v2 + 4) = 0;
    v3 = ((uint32_t)*(uint16_u *)(v2 + 14) << 16) | a1->f0x74_16;
    v4 = (void *)(v2 + 12);
    *(uint32_u *)v4 = v3;
    v5 = (a1->f0x7c_32 & 3) << 16;
    *(uint32_u *)v4 = (v3 & 0xfffcffff) | v5;
    return v5;
}
