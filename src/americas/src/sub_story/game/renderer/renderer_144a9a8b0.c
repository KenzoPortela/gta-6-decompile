#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9a8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_141622700.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

__regs_t sub_144a9a8b0(void *a1)
{
    struct s_144a9a8b0_32 *rax;
    uint128_t v1;
    struct s_141622700_0 *v2;
    uint8_t local_10[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return __regs(  (uint64_t)rax,   v1);
    }
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        rax = (struct s_144a9a8b0_32 *)((uint64_t)(uint32_t)(v1 >> 32) << 32);
        return __regs(  (uint64_t)rax,   v1);
    }
    rax = (struct s_144a9a8b0_32 *)((uint64_t (*)(FD_ANYARGS))sub_140d35050)(local_10,   &v1);
    if (rax != NULL) {
        rax = (struct s_144a9a8b0_32 *)sub_144db7a10(rax->f0x9c_32);
        if (rax != NULL) {
            v2 = *(ptr_u *)((void *)rax + 1192);
            if (v2 != NULL) {
                return __tailcall(sub_141622700(v2));
            }
        }
    }
    return __regs(  (uint64_t)rax,   v1);
}
