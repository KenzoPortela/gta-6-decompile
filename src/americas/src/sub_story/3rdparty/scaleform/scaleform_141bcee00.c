#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcee00.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/network/network_145defb30.h"

void sub_141bcee00(struct s_141bcee00_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    v256_t v1;
    uint32_t local_3c;
    uint8_t local_38[16];

    sub_140073530(local_38, a2, a2 >> 32);
    if ((uint32_t)a2 != 0) {
        sub_140e55a50(local_38, &local_3c);
        a1->f0x20_32 = local_3c;
        a1->f0x24_32 = 0x34d90761;
        v1 = *(v256_u *)(a4 + 32);
        *(v256_u *)((void *)a1 + 48) = *(v256_u *)a4;
        *(v256_u *)((void *)a1 + 80) = v1;
        a1->f0x80_64 = 0;
        *(uint128_t *)((void *)a1 + 112) = 0;
        sub_140522130(a1, 1);
        VCALL(a1, 4)(a1, 1);
        a1->f0x90_64 = a2;
        VCALL(a1, 7)(a1, a3);
        sub_145defb30(a1->f0x90_64);
    }
    return;
}
