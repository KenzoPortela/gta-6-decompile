#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144534be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

void sub_144534be0(struct s_144534be0_0 *a1)
{
    struct s_144534cd0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144534cd0_0 *)sub_144534ca0(sub_14506c3d0(a1->f0x9c_32));
        if (v1 != NULL) {
            sub_144534cd0(v1); return;
        }
    }
    return;
}

__regs_t sub_144534c20(struct s_144534c20_0 *a1)
{
    uint128_t xmm0;
    struct s_144534c90_0 *rax;

    if (a1 != NULL) {
        rax = (struct s_144534c90_0 *)((uint64_t (*)(FD_ANYARGS))sub_144534c60)(sub_14506c3d0(a1->f0x9c_32),   &xmm0);
        if (rax != NULL) {
            return __tailcall(sub_144534c90(rax));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

uint64_t sub_144534c60(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0x99896358);
}

void sub_144534c90(struct s_144534c90_0 *a1)
{
    a1->f0x1150_64 = 0;
    return;
}

uint64_t sub_144534ca0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0xc0ecdc9a);
}

void sub_144534cd0(struct s_144534cd0_0 *a1)
{
    a1->f0xad8_8 = 0;
    a1->f0x5d8_64 = 0;
    a1->f0xadc_32 = 0;
    *(uint128_u *)((void *)a1 + 1624) = 0;
    return;
}
