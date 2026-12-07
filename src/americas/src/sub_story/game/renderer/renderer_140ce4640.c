#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4640.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1402b5680.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t sub_140ce4640(void *a1, struct s_140ce4640_1 *a2, void *a3)
{
    void *v1;
    struct s_140ce4640_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint32_t local_3c;

    v1 = a3 + (uint64_t)*(uint32_u *)a3 * 2520 + 16;
    v2 = (struct s_140ce4640_32 *)sub_144f96a30(a2->f0x88_64);
    v3 = v2->f0x54_32;
    for (;;) {
        VCALL(a1, 1)(a1, &local_3c, a2);
        v4 = local_3c;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, a2)   != 0) {
            sub_1402b5680(v1, v4);
        }
        v5 = VCALL(a1, 2)(a1, a2);
        if ((uint8_t)v5 == 0) {
            return v5;
        }
        sub_140ce4750(v2, v3);
    }
}
