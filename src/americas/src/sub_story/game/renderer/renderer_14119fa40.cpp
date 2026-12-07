#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fa40.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fa90.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d5630.h"

__regs_t class_14670b330::vf41()
{
    struct s_14119fa40_32 *v1;
    uint128_t v2;

    v1 = (struct s_14119fa40_32 *)((void * (*)(FD_ANYARGS))sub_14119fa90)(this,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    v1 = (struct s_14119fa40_32 *)v1->f0x48_64;
    if ((*(uint8_t *)(((char *)((void *)v1)) + 30) & 8) == 0) {
        this->f0x98_8 = 0;
    } else if (this->f0x98_8 == 0) {
        return __tailcall(this->sub_1458d5630(0));
    }
    return __regs(  (uint64_t)v1,   v2);
}
