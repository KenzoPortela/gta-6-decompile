#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"

int32_t class_146319dd0::vf12(void *a2)
{
    sub_140c65950(((struct class_1463163c0 *)(this)), *(uint64_u *)a2);
    return 2;
}

uint64_t sub_140c65950(struct s_140c65950_0 *a1, uint64_t a2)
{
    uint32_t local_1c;

    VCALL(a1, 23)(a1, &local_1c);
    return sub_140c659b0(a2, a1->f0x8_8, local_1c);
}

void *class_146319dd0::vf23(void *a2)
{
    struct s_140c65990_32 *v1;
    uint32_t v2;

    v1 = (struct s_140c65990_32 *)this->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x18_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

uint64_t sub_140c659b0(uint64_t a1, uint8_t a2, uint32_t a3)
{
    struct s_140c659b0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    v1 = (struct s_140c659b0_32 *)sub_140420340(((void *)(a1)));
    v2 = ((uint64_t)(sub_140c65a70(a2, &local_21, &local_22, &local_23, ((uint64_t)(&local_24)))));
    if (local_21 == 1) {
        v3 = (uint32_t)v1->f0x33_8 << 24;
        v1->f0x30_32 = (a3 & 0xffffff) | v3;
        v1->f0x58_8 = v1->f0x58_8 + 1;
        v2 = v3;
    }
    if (local_22 == 1) {
        v4 = (uint32_t)v1->f0x37_8 << 24;
        v1->f0x34_32 = (a3 & 0xffffff) | v4;
        v1->f0x58_8 = v1->f0x58_8 + 1;
        v2 = v4;
    }
    if (local_23 == 1) {
        v5 = (uint32_t)v1->f0x3b_8 << 24;
        v1->f0x38_32 = (a3 & 0xffffff) | v5;
        v1->f0x58_8 = v1->f0x58_8 + 1;
        v2 = v5;
    }
    if (local_24 == 1) {
        v6 = (uint32_t)v1->f0x3f_8 << 24;
        v1->f0x3c_32 = (a3 & 0xffffff) | v6;
        v1->f0x58_8 = v1->f0x58_8 + 1;
        v2 = v6;
    }
    return v2;
}

void *sub_140c65a70(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint8_t v2, v3, v4, v5;

    v1 = (void *)a5;
    if (__builtin_expect(!!((uint8_t)a1 != 0), 0)) {
        v2 = ((uint8_t)a1 >> 3) & 1;
        v3 = ((uint8_t)a1 >> 4) & 1;
        v4 = ((uint8_t)a1 >> 2) & 1;
        v5 = ((uint8_t)a1 >> 1) & 1;
    } else {
        v2 = 1;
        v3 = 1;
        v4 = 1;
        v5 = 1;
    }
    *(uint8_t *)a2 = v2;
    *(uint8_t *)a3 = v3;
    *(uint8_t *)a4 = v4;
    *(uint8_t *)v1 = v5;
    return v1;
}
