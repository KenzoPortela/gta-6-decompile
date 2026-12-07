#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214fd60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/task/ai_140f18670.h"
#include "americas/src/sub_story/game/text/text_140f18680.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"

__regs_t sub_14214fd60(struct s_144ede720_0 *a1, struct s_14214fd60_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_140f18680_0 *v1;
    uint32_t local_c;

    v1 = (struct s_140f18680_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144da6210)(a1, a3, a5, &local_c,   &xmm0);
        if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
            return __tailcall(sub_140f18680(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}
