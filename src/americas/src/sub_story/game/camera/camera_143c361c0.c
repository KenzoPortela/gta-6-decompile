#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143c361c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"

void sub_143c361c0(struct s_143c361c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_143c361c0_32 *v3;
    uint8_t local_18[16];

    if (a2 <= 3) {
        v1 = a1->f0x0_64;
        v2 = a1->f0x8_64;
        *(uint64_u *)local_18 = v1;
        *(uint64_u *)&local_18[8] = v2;
        if (v1 != 0) {
            v3 = (struct s_143c361c0_32 *)sub_1407ba630(local_18);
            if (v3 != NULL) {
                sub_142ff2bb0(v3->f0x9c_32, a2); return;
            }
        }
    }
    return;
}
