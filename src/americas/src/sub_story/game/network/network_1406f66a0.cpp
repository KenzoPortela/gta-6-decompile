#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406f66a0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d22b0.h"

void sub_1406f66a0(struct s_1406f66a0_0 *a1, void *a2)
{
    *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)a2;
    a1->f0x2bc_32 = 0;
    a1->f0x2b0_32 = 0;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)a1))->vf2();
    a1->f0x2c0_32 = 1;
    a1->f0x2a8_64 = (uint64_t)a1;
    sub_1406f66f0(a1); return;
}

void sub_1406f66f0(struct s_1406f66f0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149ce1f40)));
    a1->f0x2c0_32 = 2;
    v1 = *(uint32_u *)&g_149e8c714;
    if (v1 != *(uint32_u *)&g_149e8c710) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1456d22b0)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_149e8c714;
    }
    v4 = *(ptr_u *)&g_149e8c718;
    *(uint32_u *)&g_149e8c714 = v2 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    ((void (*)(FD_ANYARGS))sub_140522430)(&g_149ce1f40, __noarg); return;
}
