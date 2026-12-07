#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a57930.h"
#include "americas/src/sub_story/game/audio/audio_140a57a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140a57a50.h"
#include "americas/src/sub_story/game/renderer/renderer_142906b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140a57930(struct s_140a57930_0 *a1, uint64_t a2)
{
    v256_t v1, v2;
    uint16_t v3;
    uint64_t v4, v5, v6;
    uint8_t local_58[44];

    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    sub_140a57a50(a1);
    v1 = *(v256_u *)&g_14765a078;
    v2 = v_shuffle64x4(v1, v1, 0, 0, 1, 3);
    v3 = *(uint16_u *)&g_14765a050;
    *(v256_u *)a1 = v_shuffle64x4(v_shuffle64x4(v2, *(v256_u *)&g_14765a058, 4, 1, 2, 3), concat256_128(*(uint128_u *)&g_14765a094, trunc128_256(v2)), 0, 5, 2, 6);
    if (v3 == 0) {
        sub_140a57a10(&g_14765a058);
        return;
    }
    v4 = 0;
    v5 = 0;
    for (;;) {
        sub_1429077b0(local_58, *(uint64_u *)&g_14765a048 + v4, a2);
        if (*(uint16_u *)&local_58[40] != 0) {
            sub_142908600((void *)a1 + 32, local_58);
        }
        if (*(uint16_u *)&local_58[42] != 0) {
            v6 = *(uint64_u *)&local_58[32];
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        v5 = v5 + 1;
        v4 = v4 + 48;
        if (v5 >= *(uint16_u *)&g_14765a050) break;
    }
    sub_140a57a10(&g_14765a058);
    return;
}
