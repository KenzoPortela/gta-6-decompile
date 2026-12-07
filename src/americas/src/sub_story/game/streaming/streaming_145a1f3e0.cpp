#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a1f3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/control/control_14053f920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4410.h"
#include "americas/src/sub_story/game/control/control_142a550e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb650.h"

void sub_145a1f3e0(void *a1, struct s_145a1f3e0_1 *a2, struct s_145a1f3e0_2 *a3)
{
    uint64_t v1, v2, v3;
    struct class_146315a10 *v4;
    uint64_t local_b8;
    uint8_t local_b0[124];

    VCALL(a1, 6)(a1);
    *(uint64_u *)local_b0 = a3->f0x0_64;
    v1 = sub_144fb5bf0(((void *)(a3->f0x8_64)), 0xffffffff);
    *(uint64_u *)&local_b0[8] = v1;
    v2 = sub_144fb5bf0(((void *)(a3->f0x10_64)), 0xffffffff);
    *(uint64_u *)&local_b0[16] = v2;
    *(uint128_u *)&local_b0[24] = *(uint128_u *)(((char *)((void *)a3)) + 24);
    *(v256_u *)&local_b0[40] = *(v256_u *)(((char *)((void *)a3)) + 40);
    *(uint64_u *)&local_b0[72] = a3->f0x48_64;
    *(uint32_u *)&local_b0[80] = a3->f0x50_32;
    *(uint8_t *)&local_b0[92] = a3->f0x5c_8;
    *(uint32_u *)&local_b0[88] = a3->f0x58_32;
    *(uint32_u *)&local_b0[96] = a3->f0x60_32;
    *(uint64_u *)&local_b0[104] = a3->f0x68_64;
    v3 = sub_144fb5bf0(((void *)(a3->f0x70_64)), 0xffffffff);
    *(uint64_u *)&local_b0[112] = v3;
    *(uint32_u *)&local_b0[120] = a3->f0x78_32;
    *(uint32_u *)&local_b0[100] = a2->f0x4_32;
    v4 = (struct class_146315a10 *)sub_144f97130(144);
    if (v4 != NULL) {
        ((struct class_146315a10 *)(v4))->ctor(((struct s_142a552e0_3 *)(local_b0)), a2);
    }
    local_b8 = (uint64_t)v4;
    sub_145a1f540(((struct s_14005b720_0 *)(((char *)(a1)) + 8)), &local_b8);
    sub_144fb0750(((void *)(v3)));
    sub_144fb0750(((void *)(v2)));
    sub_144fb0750(((void *)(v1))); return;
}

uint64_t class_1462f30b0::vf6()
{
    return sub_145a1f530(((char *)((void *)this)) + 48);
}

uint64_t sub_145a1f530(void *a1)
{
    return VCALL(a1, 12)(a1);
}

void sub_145a1f540(struct s_145a1f540_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v12;
    uint64_t v4, v10, v11;
    bool v9;

    v1 = a1->f0x0_32;
    if (a1->f0x8_32 - a1->f0x4_32 >= v1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = a1->f0x8_32;
        for (;;) {
            v5 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (v5 != (uint32_t)v4) {
                v6 = a1->f0x8_32;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = atomic_cas32((uint64_t)&a1->f0x8_32, (uint32_t)v4, v7);
                v9 = (uint32_t)v4 == v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = (uint32_t)v10 & v3;
                    *(uint64_u *)(a1->f0x18_64 + (v11 << 3)) = *(uint64_u *)a2;
                    *(uint32_u *)(a1->f0x10_64 + (v11 << 2)) = v7;
                    return;
                }
                v4 = v10;
            }
        }
        v12 = a1->f0x0_32;
        v2 = v12;
    } while (v6 - a1->f0x4_32 < v2);
    return;
}

void sub_145a1f5b0(struct s_145a1f5b0_0 *a1, struct s_145a1f5b0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    v1 = atomic_add32((uint64_t)&a1->f0x168_32, 1);
    v2 = v1 + 1;
    v3 = v2;
    v4 = 0xfffffffe;
    for (;;) {
        if (v3 != 0) {
            if ((uint8_t)sub_145a1f610(a1, v3) == 0) break;
        }
        v5 = atomic_add32((uint64_t)&a1->f0x168_32, 1);
        v6 = v5 + 1;
        if (v4 == 1) {
            v3 = v6;
            break;
        }
        v3 = v6;
        v4 = v4 - 1;
    }
    a2->f0x4_32 = v3;
    return;
}

int8_t sub_145a1f610(void *a1, uint32_t a2)
{
    bool v1;
    uint32_t local_8;
    uint32_t local_4;

    local_8 = 0;
    local_4 = a2;
    v1 = (uint32_t)sub_14053f920(a1) != -1;
    return v1;
}

struct class_146315a10 *class_146315a10::ctor(struct s_142a552e0_3 *a2, struct s_140005030_32 *a3)
{
    this->vt = ((struct class_146315a10_vtbl *)((void *)&g_146315a50));
    this->f0x8_32 = a3->f0x0_32;
    this->f0xc_32 = a3->f0x4_32;
    this->vt = ((struct class_146315a10_vtbl *)((void *)&g_146315a10));
    this->f0x10_64 = a2->f0x0_64;
    this->f0x18_64 = sub_144fb5bf0(((void *)(a2->f0x8_64)), 0xffffffff);
    this->f0x20_64 = sub_144fb5bf0(((void *)(a2->f0x10_64)), 0xffffffff);
    *(uint128_u *)(((char *)((void *)this)) + 40) = *(uint128_u *)(((char *)((void *)a2)) + 24);
    this->f0x38_32 = a2->f0x28_32;
    this->f0x3c_32 = a2->f0x2c_32;
    this->f0x40_32 = a2->f0x30_32;
    this->f0x44_32 = a2->f0x34_32;
    this->f0x48_32 = a2->f0x38_32;
    this->f0x4c_32 = a2->f0x3c_32;
    this->f0x50_32 = a2->f0x40_32;
    this->f0x54_32 = a2->f0x44_32;
    this->f0x58_32 = a2->f0x48_32;
    this->f0x5c_32 = a2->f0x4c_32;
    this->f0x60_32 = a2->f0x50_32;
    this->f0x6c_8 = a2->f0x5c_8;
    this->f0x68_32 = a2->f0x58_32;
    this->f0x70_32 = a2->f0x60_32;
    this->f0x74_32 = a2->f0x64_32;
    this->f0x78_64 = a2->f0x68_64;
    this->f0x80_64 = sub_144fb5bf0(((void *)(a2->f0x70_64)), 0xffffffff);
    this->f0x88_32 = a2->f0x78_32;
    return this;
}
