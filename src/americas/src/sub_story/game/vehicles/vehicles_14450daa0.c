#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450daa0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b325d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450db00.h"

int8_t sub_14450daa0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_14450daa0_32 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (struct s_14450daa0_32 *)sub_142b325d0(*(uint64_u *)sub_14450db00(), a1, a2);
    if ((((int32_t)a3 < 0) | (v1 == NULL)) == 0 && v1->f0x4_32 > a3) {
        v2 = *(uint32_u *)(v1->f0x8_64 + (uint64_t)a3 * 24);
        *(uint32_u *)a4 = v2;
        v3 = 1;
    } else {
        v3 = 0;
    }
    return v3;
}
