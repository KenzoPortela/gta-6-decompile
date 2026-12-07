#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559d650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

__regs_t sub_14559d650(struct s_144ea42c0_0 *a1, struct s_14559d650_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14559d650_32 *v1, *v3;
    uint128_t v2;
    uint64_t local_18;

    v1 = (struct s_14559d650_32 *)((int8_t (*)(FD_ANYARGS))sub_144ea3f10)(a1, a3, a5, &local_18,   &v2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
        return __regs(  (uint64_t)v1,   v2);
    }
    v3 = (struct s_14559d650_32 *)local_18;
    v1 = (struct s_14559d650_32 *)a2->f0xd8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_144ea36f0)(v1,   &v2,   &v1);
        a2->f0xd8_64 = 0;
    }
    if (v3 != NULL) {
        v1 = (struct s_14559d650_32 *)v3->f0x6e8_64;
        if (*(uint32_u *)((void *)v1 + 52) != 0) {
            a2->f0xd8_64 = (uint64_t)v3;
            return __tailcall(sub_144ff22e0(v3));
        }
    }
    return __regs(  (uint64_t)v1,   v2);
}
