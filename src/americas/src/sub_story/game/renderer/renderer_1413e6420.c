#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"

int32_t sub_1413e6420(struct s_140217560_1 *a1, struct s_140217560_2 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1413e6420_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_44[36];

    if ((uint8_t)sub_14092e5d0(a2, a4) != 0) {
        v1 = (struct s_1413e6420_32 *)sub_140803d20(a2, a4);
        if (v1 != NULL) {
            v2 = v1->f0x8_32;
            if (v2 != 0) {
                *(uint64_u *)local_44 = 0x700000007;
                *(uint128_u *)&local_44[12] = 0;
                *(uint64_u *)&local_44[28] = 0;
                *(uint32_u *)&local_44[8] = a3;
                *(uint32_u *)&local_44[16] = v2;
                v3 = sub_140c8dd10(a1, a2, a3, local_44);
                return v3;
            }
        }
    }
    return 0;
}
