#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14141ced0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abb20.h"
#include "americas/src/sub_story/game/audio/audio_1413ab2b0.h"

void sub_14141ced0(struct s_14141ced0_0 *a1)
{
    uint64_t v1, v2;
    struct s_14141cf20_0 *v3;

    if (__builtin_expect(!!((uint16_t)a1->f0x14_32 == 0), 1)) {
        return;
    }
    v1 = 8;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x30_64 + v1);
        if (v3 != NULL) {
            sub_14141cf20(v3);
        }
        v2 = v2 + 1;
        v1 = v1 + 32;
    } while (v2 < (uint16_t)a1->f0x14_32);
    return;
}

void sub_14141cf20(struct s_14141cf20_0 *a1)
{
    a1->f0x360_32 = 4;
    a1->f0x388_32 = v_umax16x8((uint128_t)a1->f0x388_64, *(uint128_u *)((void *)a1 + 1040));
    return;
}
