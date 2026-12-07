#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c363c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

__regs_t sub_143c363c0(struct s_143c363c0_0 *a1)
{
    uint128_t xmm0;
    struct s_143c363c0_32 *v1;
    uint64_t v2;
    uint8_t local_10[16];

    v1 = (struct s_143c363c0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != NULL) {
        v1 = (struct s_143c363c0_32 *)((void * (*)(FD_ANYARGS))sub_1407ba630)(local_10,   &xmm0);
        if (v1 != NULL) {
            v1 = (struct s_143c363c0_32 *)sub_1450da490(v1->f0x9c_32);
            if (v1 != NULL) {
                return __tailcall(sub_1440b7ec0(v1));
            }
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
