#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145967410.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65930.h"
#include "americas/src/sub_story/game/audio/audio_141fbdbc0.h"

int8_t class_146319d20::vf7(uint64_t a2)
{
    return sub_145967430(this->f0xc_8, a2, (uint8_t)f32_to_i32_trunc(this->f0x8_f32 * 255.0f));
}

int8_t sub_145967430(uint8_t a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t v2;
    void *v3, *v4, *v5, *v6;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    v1 = ((uint64_t)(sub_140420340(((void *)(a2)))));
    sub_140c65a70(a1, &local_21, &local_22, &local_23, ((uint64_t)(&local_24)));
    v2 = local_21;
    if (v2 == 1) {
        *(uint8_t *)(v1 + 51) = a3;
        v3 = (void *)(v1 + 88);
        *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
    }
    if (local_22 == 1) {
        *(uint8_t *)(v1 + 55) = a3;
        v4 = (void *)(v1 + 88);
        *(uint8_t *)v4 = *(uint8_t *)v4 + 1;
    }
    if (local_23 == 1) {
        *(uint8_t *)(v1 + 59) = a3;
        v5 = (void *)(v1 + 88);
        *(uint8_t *)v5 = *(uint8_t *)v5 + 1;
    }
    if (v2 != 0 || local_24 == 1) {
        *(uint8_t *)(v1 + 63) = a3;
        v6 = (void *)(v1 + 88);
        *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    }
    return v2;
}
