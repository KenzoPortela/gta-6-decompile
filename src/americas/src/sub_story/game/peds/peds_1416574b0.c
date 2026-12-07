#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416574b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141727220.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"

__regs_t sub_1416574b0(struct s_144ede720_0 *a1, struct s_1416574b0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_1416574f0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_1416574f0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144da6210)(a1, a3, a5, &local_c,   &xmm0);
        if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
            return __tailcall(sub_1416574f0(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_1416574f0(struct s_1416574f0_0 *a1, uint32_t a2)
{
    struct s_141727420_0 *v1;

    a1->f0x70_32 = a2;
    v1 = (struct s_141727420_0 *)a1->f0x50_64;
    if (v1 != NULL) {
        sub_141727420(v1, a2); return;
    }
    return;
}
