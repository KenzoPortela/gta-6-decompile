#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412de5b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_140ee2010.h"
#include "americas/src/sub_story/game/network/network_140f13ea0.h"
#include "americas/src/sub_story/game/network/network_143df4750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_1412de5b0(void *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9;
    uint8_t v7;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_18 = v1;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1), 0)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_18 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_18 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_18;
        }
    }
    ((struct class_146550380 *)((struct class_146550380 *)(v1 + 8)))->ctor();
    v5 = *(uint64_u *)&g_14abce178;
    v6 = *(uint64_u *)*(uint64_u *)a1;
    v7 = (v5 + 0x1fffff >= v6) & (v5 <= v6);
    if (__builtin_expect(!!(v7 == 1), 0)) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)local_10 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)local_10 < v8)) == 0) {
            v9 = v9 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v9) = 1;
        }
    } else {
        v9 = (v6 & 0xffffffffffffff00) | v7;
    }
    return v9;
}

struct class_146550380 *class_146550380::ctor()
{
    uint16_t v1, v4, v9;
    uint32_t v2, v5, v6, v10;
    uint64_t v3;
    void *v7, *v8, *v11;

    this->vt = ((struct class_146550380_vtbl *)((void *)&g_146550380));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = (uint32_t)sub_143df49f0();
    v1 = this->f0x28_32 + 1;
    if (__builtin_expect(!!(this->f0x12_16 >= v1), 0)) {
        v2 = this->f0x28_32;
        v3 = this->f0x8_64 + ((uint64_t)(v2 >> 5) << 2);
        *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
        return this;
    }
    v4 = this->f0x10_16;
    v5 = (uint32_t)v1 + 31;
    v6 = v5 >> 5;
    if (v6 > v4) {
        v7 = (void *)sub_144f97130(v6 << 2);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v8 = (void *)this->f0x8_64;
            memcpy(v7, v8, (uint32_t)v4 << 2);
            if (v8 == NULL) {
                v9 = v4;
            } else {
                sub_144d9c130(((uint64_t)(v8)));
                v9 = this->f0x10_16;
            }
        } else {
            v9 = 0;
        }
        v10 = v6 - v9;
        v11 = ((char *)(v7)) + ((uint64_t)v9 << 2);
        if (v10 != 1) {
            memset(v11, 0, (int64_t)(int32_t)(v10 << 2));
        } else {
            *(uint32_u *)v11 = 0;
        }
        this->f0x10_16 = (uint16_t)(v5 >> 5);
        this->f0x8_64 = (uint64_t)v7;
    }
    this->f0x12_16 = v1;
    v2 = this->f0x28_32;
    v3 = this->f0x8_64 + ((uint64_t)(v2 >> 5) << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    return this;
}
