#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450dd50.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8490.h"
#include "americas/src/sub_story/game/streaming/streaming_142b31c40.h"

int8_t sub_14450dd50(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_14450dd50_32 *v1;
    uint32_t v2;

    if ((int32_t)a3 >= 0) {
        v1 = (struct s_14450dd50_32 *)sub_142b31c40(*(uint64_u *)sub_1419f8490(), a1, a2);
        if (v1 != NULL && v1->f0x4_32 > a3) {
            v2 = *(uint32_u *)(v1->f0x8_64 + ((uint64_t)a3 << 2));
            *(uint32_u *)a4 = v2;
            return 1;
        }
    }
    return 0;
}
