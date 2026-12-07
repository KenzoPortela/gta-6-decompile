#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ee090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a430.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

__regs_t sub_1444ee090(struct s_1444ee090_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_1444ee090_32 *v1;
    uint64_t v2;
    uint8_t local_18[16];

    v1 = (struct s_1444ee090_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != NULL) {
        v1 = (struct s_1444ee090_32 *)((void * (*)(FD_ANYARGS))sub_14526e340)(local_18,   &xmm0);
        if (v1 != NULL) {
            v1 = (struct s_1444ee090_32 *)sub_140d6b730(v1->f0x9c_32, 0, 0);
            if (v1 != NULL) {
                return __tailcall(sub_14308a430(v1, a2));
            }
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
