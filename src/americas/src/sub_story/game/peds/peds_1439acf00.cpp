#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439acf00.h"
#include "americas/src/sub_story/game/peds/peds_1439ace10.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/renderer/renderer_14575c610.h"

__regs_t class_14651f500::vf2(uint64_t x1)
{
    uint128_t xmm0;
    void *v1;

    v1 = (void *)sub_144da6540(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    return __tailcall(sub_14575c610(((struct s_14141ac10_35 *)(((char *)(v1)) + 160))));
}
