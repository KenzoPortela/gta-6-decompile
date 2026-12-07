#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c35f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/network/network_141bffd90.h"
#include "americas/src/sub_story/game/camera/camera_1458e9380.h"

void sub_143c35f90(struct s_143c35f90_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c35f90_32 *v3;
    struct s_141bffd90_0 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c35f90_32 *)sub_1407ba630(local_10);
        if (v3 != NULL) {
            v4 = (struct s_141bffd90_0 *)sub_140a0aa60(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_1458e95e0(v4); return;
            }
        }
    }
    return;
}
