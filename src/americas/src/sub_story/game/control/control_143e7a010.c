#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143e7a010.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_1407dd3b0.h"

int8_t sub_143e7a010(struct s_143e7a010_0 *a1, uint16_t a2)
{
    struct s_143e7a010_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = *(ptr_u *)&g_1499ab200;
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0), 1)) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}
