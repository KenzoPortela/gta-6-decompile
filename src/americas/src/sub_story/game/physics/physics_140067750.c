#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140067750.h"
#include "americas/src/sub_story/game/physics/physics_140067850.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

void sub_140067750(struct s_140067750_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1;
    uint64_t v2;
    struct class_146370990 *v3;
    void *v4;
    uint8_t local_528[32];
    uint128_t local_508;
    uint8_t local_4f8[25];
    uint8_t local_4d8[44];

    v1 = concat256_128(ymm0h, xmm0);
    *(v256_u *)local_4d8 = v_eq32x8(v1, v1);
    *(uint16_u *)&local_4d8[32] = 0;
    *(uint8_t *)&local_4d8[34] = 0;
    *(uint64_u *)&local_4d8[36] = 32;
    v2 = a1->f0x28_64 + ((uint64_t)a2 << 6);
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        *(uint64_u *)local_4f8 = a1->f0x340_64;
        *(ptr_u *)&local_4f8[8] = (void *)a1 + 688;
        *(uint64_u *)&local_4f8[16] = v2;
        *(uint8_t *)&local_4f8[24] = 0;
        sub_140067850(local_4f8, local_4d8);
        v4 = (void *)a1 + 664;
        local_508 = *(uint128_u *)v4;
        sub_144eae470(v3, &local_508, local_4d8, local_4f8);
        *(uint128_t *)&local_528[16] = *(uint128_u *)v4;
        v3->vt->vf5(v3);
        *(uint128_t *)local_528 = *(uint128_u *)v4;
        *(uint32_u *)(v2 + 28) = ((uint32_t (*)(FD_ANYARGS))v3->vt->vf4)(v3, local_528, local_4f8);
    }
    return;
}
