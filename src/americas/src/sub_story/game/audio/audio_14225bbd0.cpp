#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225bbd0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14225bb90.h"
#include "americas/src/sub_story/game/streaming/streaming_14230ed70.h"

int8_t class_146315970::vf9(void *a2)
{
    struct s_14225bbd0_32 *v1;
    uint8_t v2;
    uint128_t v3;

    v1 = (struct s_14225bbd0_32 *)sub_14225bc10(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x18_64;
        v2 = (~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)this->f0x18_64, v3)) & v_eq32x4(v3, v3) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
    }
    return v2;
}

void *sub_14225bc10(void *a1)
{
    uint8_t local_14[4];

    sub_14230ed70(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
}
