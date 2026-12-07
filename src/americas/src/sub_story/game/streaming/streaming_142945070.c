#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142945070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142945470.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_1461a4b20__vf15(uint64_t a1, struct s_1429450a0_0 *a2, uint8_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)a3 - 1;
    if (__builtin_expect(!!(v1 > 4), 1)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0: case 1: case 3: case 4:
        return sub_1429450a0(a2);
    case 2:
        return sub_142945280(a2);
    default:
        __unreachable();
    }
}

struct class_146302d90 *sub_1429450a0(struct s_1429450a0_0 *a1)
{
    struct class_146302d90 *v1;
    uint64_t v2, v6, v8, v12, v13, v15, v17, v21;
    void *v3, *v14, *v18;
    uint32_t v4, v5, v7, v9, v10, v11, v16, v19, v20;
    uint32_t local_2c;

    v1 = (struct class_146302d90 *)sub_144f97130(64);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        v1->vt = (void *)&g_146302d90;
    }
    v2 = sub_142a7bf70(a1);
    v1->f0x8_64 = (uint64_t)a1;
    v1->f0x14_32 = v2;
    local_2c = v2;
    *(ptr_u *)sub_142945470((void *)a1 + 64, &local_2c) = v1;
    v3 = (void *)a1->f0x18_64;
    v5 = a1->f0x14_32;
    v4 = a1->f0x10_32;
    if (v5 == 0) {
        if (v5 != v4) {
            v6 = 0;
        } else {
            v3 = (void *)sub_144d9c140(8, 8);
            v7 = a1->f0x14_32;
            if (v7 != 0) {
                memcpy(v3, a1->f0x18_64, (uint64_t)v7 << 3);
            }
            v8 = a1->f0x18_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = 1;
            v6 = a1->f0x14_32;
        }
        a1->f0x14_32 = v6 + 1;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v6 << 3)) = v1;
        }
    } else {
        if (v5 != v4) {
            v9 = v5;
        } else {
            v10 = (v5 == 1 ? v5 : v5 >> 1) + v5;
            v3 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a1->f0x14_32;
            if (v11 != 0) {
                memcpy(v3, a1->f0x18_64, (uint64_t)v11 << 3);
            }
            v12 = a1->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = v10;
            v9 = a1->f0x14_32;
        }
        v13 = (uint64_t)v9 << 3;
        v14 = v3 + v13;
        v15 = v13 - 8;
        *(uint64_u *)v14 = *(uint64_u *)(v3 + ((uint64_t)(v9 - 1) << 3));
        memmove(v14 - v15, v3, v15);
        a1->f0x14_32 = a1->f0x14_32 + 1;
        *(ptr_u *)v3 = v1;
    }
    v16 = a1->f0x24_32;
    if (v16 != a1->f0x20_32) {
        v17 = v16;
        v18 = (void *)a1->f0x28_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v20 = a1->f0x24_32;
        if (v20 != 0) {
            memcpy(v18, a1->f0x28_64, (uint64_t)v20 << 2);
        }
        v21 = a1->f0x28_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x28_64 = (uint64_t)v18;
        a1->f0x20_32 = v19;
        v17 = a1->f0x24_32;
    }
    a1->f0x24_32 = v17 + 1;
    *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v17 << 2)) = v2;
    return v1;
}

struct class_146302db0 *sub_142945280(struct s_142945280_0 *a1)
{
    struct class_146302db0 *v1;
    uint64_t v2, v6, v8, v12, v13, v15, v17, v21;
    void *v3, *v14, *v18;
    uint32_t v4, v5, v7, v9, v10, v11, v16, v19, v20;
    uint32_t local_2c;

    v1 = (struct class_146302db0 *)sub_144f97130(88);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        v1->vt = (void *)&g_146302db0;
        v1->f0x40_8 = 0;
        v1->f0x54_32 = 0;
        *(uint128_u *)((void *)v1 + 68) = 0;
    }
    v2 = sub_142a7bf70(a1);
    v1->f0x8_64 = (uint64_t)a1;
    v1->f0x14_32 = v2;
    local_2c = v2;
    *(ptr_u *)sub_142945470((void *)a1 + 64, &local_2c) = v1;
    v3 = (void *)a1->f0x18_64;
    v5 = a1->f0x14_32;
    v4 = a1->f0x10_32;
    if (v5 == 0) {
        if (v5 != v4) {
            v6 = 0;
        } else {
            v3 = (void *)sub_144d9c140(8, 8);
            v7 = a1->f0x14_32;
            if (v7 != 0) {
                memcpy(v3, a1->f0x18_64, (uint64_t)v7 << 3);
            }
            v8 = a1->f0x18_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = 1;
            v6 = a1->f0x14_32;
        }
        a1->f0x14_32 = v6 + 1;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v6 << 3)) = v1;
        }
    } else {
        if (v5 != v4) {
            v9 = v5;
        } else {
            v10 = (v5 == 1 ? v5 : v5 >> 1) + v5;
            v3 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a1->f0x14_32;
            if (v11 != 0) {
                memcpy(v3, a1->f0x18_64, (uint64_t)v11 << 3);
            }
            v12 = a1->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = v10;
            v9 = a1->f0x14_32;
        }
        v13 = (uint64_t)v9 << 3;
        v14 = v3 + v13;
        v15 = v13 - 8;
        *(uint64_u *)v14 = *(uint64_u *)(v3 + ((uint64_t)(v9 - 1) << 3));
        memmove(v14 - v15, v3, v15);
        a1->f0x14_32 = a1->f0x14_32 + 1;
        *(ptr_u *)v3 = v1;
    }
    v16 = a1->f0x24_32;
    if (v16 != a1->f0x20_32) {
        v17 = v16;
        v18 = (void *)a1->f0x28_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v20 = a1->f0x24_32;
        if (v20 != 0) {
            memcpy(v18, a1->f0x28_64, (uint64_t)v20 << 2);
        }
        v21 = a1->f0x28_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x28_64 = (uint64_t)v18;
        a1->f0x20_32 = v19;
        v17 = a1->f0x24_32;
    }
    a1->f0x24_32 = v17 + 1;
    *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v17 << 2)) = v2;
    return v1;
}
