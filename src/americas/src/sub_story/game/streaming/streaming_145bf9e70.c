#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bf9e70.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144043ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"

int32_t sub_145bf9e70(struct s_145bf9e70_0 *a1, struct s_145bf9e70_1 *a2, struct s_145bf9e70_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_1c;

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x8_8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a3->f0x424_32;
    if (a2->f0x424_32 != v2) {
        sub_1403df4b0(&local_1c, v2);
        if ((uint8_t)sub_142217630(local_1c) != 0) {
            sub_14375c2f0();
        }
    } else {
        v3 = a3->f0x2e4_32;
        if (a2->f0x2e4_32 != v3) {
            sub_1440454f0((void *)a1 + 0x85d30, v3);
        } else if (a2->f0x2f8_32 != a3->f0x2f8_32) {
            sub_1458428e0((void *)a1 + 0x85d30, 0);
        }
    }
    sub_14375d560(a3->f0x414_32);
    sub_14375d590(a3->f0x41c_32);
    sub_14375d5c0(a3->f0x418_32);
    v1 = sub_14375d600(a3->f0x420_32);
    return v1;
}
