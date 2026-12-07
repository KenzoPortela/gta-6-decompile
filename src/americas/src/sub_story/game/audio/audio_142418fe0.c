#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142418fe0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/streaming/streaming_1458aa280.h"

uint64_t sub_142418fe0(struct s_1458aa280_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_c8[184];

    if (a2 == 0xc87f59f7) {
        *(uint64_u *)local_c8 = 0;
        *(uint32_u *)&local_c8[8] = 0;
        *(uint64_u *)&local_c8[16] = 0;
        *(uint32_u *)&local_c8[24] = 0;
        *(uint32_u *)&local_c8[160] = 0;
        *(uint128_u *)&local_c8[168] = 0;
        sub_1458aa280(a1, local_c8);
        *(uint32_u *)a3 = 17;
        v1 = *(uint64_u *)&local_c8[16];
    } else if (a2 == 0x49bf041c) {
        *(uint64_u *)local_c8 = 0;
        *(uint32_u *)&local_c8[8] = 0;
        *(uint64_u *)&local_c8[16] = 0;
        *(uint32_u *)&local_c8[24] = 0;
        *(uint32_u *)&local_c8[160] = 0;
        *(uint128_u *)&local_c8[168] = 0;
        sub_1458aa280(a1, local_c8);
        *(uint32_u *)a3 = 17;
        v1 = *(uint64_u *)local_c8;
    } else {
        v1 = 0;
    }
    return v1;
}
