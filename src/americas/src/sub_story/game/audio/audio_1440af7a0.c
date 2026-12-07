#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440af7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1420a8a70.h"

int32_t sub_1440af7a0(struct s_1440af7a0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 48) & 0xfe;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if (v2 != 2) {
        return v3;
    }
    return sub_1420a8a70(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 192), a1);
}
