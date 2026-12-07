#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141264780.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

void sub_141264780(struct s_141264780_0 *a1)
{
    uint128_t xmm0;
    void *v1, *v3;
    uint128_t v2;
    struct class_14663bde0 *v4;

    v1 = (void *)a1->f0x8_64;
    v2 = v_eq32x4(xmm0, xmm0);
    *(ptr_u *)(a1->f0x0_64 + 8) = v1;
    *(uint64_u *)v1 = a1->f0x0_64;
    *(uint128_u *)a1 = v2;
    if (a1->f0x20_64 != 0) {
        v3 = (void *)a1->f0x18_64;
        *(ptr_u *)(a1->f0x10_64 + 8) = v3;
        *(uint64_u *)v3 = a1->f0x10_64;
        *(uint128_u *)&a1->f0x10_64 = v2;
        a1->f0x20_64 = 0;
    }
    v4 = *(ptr_u *)&g_14abcc310;
    v4->vt->vf12__purecall(v4, a1); return;
}
