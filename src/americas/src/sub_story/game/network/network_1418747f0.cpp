#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1418747f0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"

uint64_t class_1461bd0c0::vf3(uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    void *v1;
    uint64_t v2, v7, v8;
    struct s_1418747f0_32 *v3;
    struct s_1418747f0_33 *v4;
    uint16_t v5, v9;
    uint8_t v6;
    uint32_t v10;
    uint8_t local_38[6];
    uint8_t local_30[6];

    v1 = (void *)sub_1418748a0(this->f0x10_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_1418747f0_32 *)a9;
        v4 = (struct s_1418747f0_33 *)a5;
        v5 = v4->f0x4_16;
        v6 = a8;
        v7 = a7;
        v8 = a6;
        v9 = v3->f0x4_16;
        v10 = v4->f0x0_32;
        *(uint32_u *)local_30 = v3->f0x0_32;
        *(uint16_u *)&local_30[4] = v9;
        *(uint32_u *)local_38 = v10;
        *(uint16_u *)&local_38[4] = v5;
        v2 = VCALL(v1, 3)(v1, a2, a3, a4, local_38, v8, v7, v6, local_30);
    }
    return v2;
}

uint64_t sub_1418748a0(uint32_t a1)
{
    return sub_1418748b0(a1);
}

uint64_t sub_1418748b0(uint32_t a1)
{
    struct s_1418748b0_32 *v1;
    uint16_t v2;
    struct s_1418748b0_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    v1 = ((struct s_1418748b0_32 *)(*(ptr_u *)&g_1474fa5c0));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1418748b0_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_1418748b0_33 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a1) {
        return v5->f0x8_64;
    }
    return 0;
}
