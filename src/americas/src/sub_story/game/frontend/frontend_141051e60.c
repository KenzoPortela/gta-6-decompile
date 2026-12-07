#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141051e60.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/frontend/frontend_141051f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_141051e60(struct s_141051e60_0 *a1)
{
    int32_t v1, v2;
    uint16_t v3;
    void *v4, *v5;
    uint64_t v6, v7;

    a1->f0x10_64 = sub_1406dfd70(a1->f0xc_32);
    a1->f0xb8_64 = sub_141051f70(a1->f0xb0_32);
    v1 = a1->f0x5c_32;
    a1->f0x68_32 = a1->f0x50_32;
    if (v1 <= a1->f0x7a_16) {
        v2 = v1;
    } else {
        v3 = a1->f0x78_16;
        v4 = (void *)a1->f0x70_64;
        v5 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v1 << 3);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            memcpy(v5, v4, (uint32_t)v3 << 3);
        }
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_144d9c130(v4);
        }
        a1->f0x7a_16 = v1;
        a1->f0x70_64 = (uint64_t)v5;
        v2 = a1->f0x5c_32;
    }
    a1->f0x78_16 = v1;
    if (v2 == 0) {
        v6 = v1;
    } else {
        v7 = 0;
        do {
            v6 = sub_141051f30(*(uint32_u *)(a1->f0x60_64 + (v7 << 2)));
            *(uint64_u *)(a1->f0x70_64 + (v7 << 3)) = v6;
            v7 = v7 + 1;
        } while (v2 != v7);
    }
    return v6;
}

uint64_t sub_141051f30(uint32_t a1)
{
    struct s_141051f30_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = *(ptr_u *)&g_149ab12a8;
    if (((v1 != NULL) & (a1 != 0)) != 1) {
        return 0;
    }
    v2 = v1->f0x3c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x40_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (*(uint32_u *)v5 == a1) {
                return (uint64_t)v5;
            }
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    return 0;
}
