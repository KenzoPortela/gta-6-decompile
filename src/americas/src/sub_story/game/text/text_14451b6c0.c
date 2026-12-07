#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451b6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_145b77080.h"

__regs_t sub_14451b6c0(uint8_t a1)
{
    uint128_t xmm0;
    struct s_14451b6c0_32 *v1;
    void *v2;

    v1 = (struct s_14451b6c0_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v1 = (struct s_14451b6c0_32 *)sub_144da6540(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = *(ptr_u *)((void *)v1 + 4256);
            if (v2 != NULL) {
                return __tailcall(sub_145b77270(v2 + 0x46a0));
            }
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
