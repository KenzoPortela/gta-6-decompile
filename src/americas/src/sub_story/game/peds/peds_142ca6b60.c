#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ca6b60.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e810.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_142ca6b60(uint32_t a1)
{
    struct s_142ca6b60_32 *v1;
    struct s_14093e810_0 *v2;
    uint8_t local_40[56];

    v1 = (struct s_142ca6b60_32 *)sub_140bc1710(sub_144d9f7c0(a1));
    if (v1 != NULL) {
        *(uint16_u *)local_40 = 2;
        *(uint64_u *)&local_40[48] = 0;
        *(v256_u *)&local_40[8] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_40[40] = 208;
        sub_1415c3660(v1, local_40);
        v2 = (struct s_14093e810_0 *)v1->f0x20_64;
        if (((v2 != NULL) & (uint8_t)sub_14093e810(v2)) == 1) {
            sub_140bc4c50((void *)v2 + 640);
        }
    }
    return;
}
