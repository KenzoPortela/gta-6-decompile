#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440398b0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14554a3f0.h"

int32_t class_146568dd0__vf2(uint64_t a1, uint64_t a2, struct s_1440398e0_0 *a3)
{
    uint32_t v1;
    uint32_t local_14;
    uint8_t local_10[12];

    v1 = *(uint32_u *)&g_14999a140;
    *(ptr_u *)local_10 = &local_14;
    *(uint32_u *)&local_10[8] = 1;
    local_14 = v1;
    return sub_1440398e0(a3, ((struct s_140004ce0_1 *)(local_10)));
}

int32_t sub_1440398e0(struct s_1440398e0_0 *a1, struct s_1440398e0_1 *a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a2->f0x0_64;
    sub_14554a3f0(v1, ((char *)(v1)) + ((uint64_t)a2->f0x8_32 << 2), ((char *)((void *)a1)) + 0x8908);
    v2 = a2->f0x8_32;
    a1->f0x8918_32 = v2;
    return v2;
}

int8_t class_146568db0__vf1(uint64_t a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    *(uint32_u *)a5 = 0x3c00001 - (uint32_t)((a3 & 8) == 0);
    return 1;
}

int32_t class_146568db0::vf2(uint64_t a2, struct s_1440398e0_0 *a3, struct s_1406ff280_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;
    uint8_t local_68[32];

    v1 = a5;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 32;
        v3 = (void *)(a6 + 8);
        v4 = 0;
        do {
            *(v256_u *)local_68 = *(v256_u *)(*(uint64_u *)v3 + 176);
            sub_14503e1d0(local_68, ((struct s_140184d90_1 *)(v2)));
            sub_145392750(a3, a4, 34, local_68, 8, 0, (uint32_t)v4);
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 16;
        } while (v1 != v4);
    }
    *(ptr_u *)local_68 = ((char *)((void *)this)) + 8;
    *(uint32_u *)&local_68[8] = 4;
    return sub_1440398e0(a3, ((struct s_140004ce0_1 *)(local_68)));
}
