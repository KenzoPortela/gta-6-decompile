#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a0d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/script/script_1416a4570.h"

uint64_t sub_1420a0d90(struct s_1420a0d90_0 *a1)
{
    uint64_t v1, v2;
    struct s_1420a0d90_32 *v3;
    struct s_1420a0d90_33 *v4;
    void *v5;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v3 = (struct s_1420a0d90_32 *)sub_14133bbd0(local_10);
    if (v3 != NULL) {
        v4 = (struct s_1420a0d90_33 *)sub_1416a4650(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (void *)v4->f0x10_64;
            if (v5 != NULL) {
                return VCALL(v5, 1)(v5);
            }
        }
    }
    return 0xffffffff;
}
