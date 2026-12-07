#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141666420.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81020.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

struct class_1465351b0 *class_1465351b0::ctor()
{
    uint64_t v1;

    this->vt = ((struct class_1465351b0_vtbl *)((void *)&g_1465351b0));
    this->f0x8_64 = 1024;
    this->f0x810_64 = 1024;
    this->f0x1018_64 = 2048;
    v1 = 516;
    do {
        *(uint32_u *)(((char *)((void *)this)) + (v1 << 3)) = 0xffffffff;
        v1 = v1 + 1;
    } while ((uint32_t)v1 != 2564);
    this->f0x5020_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x5028) = 0;
    sub_141666490();
    return this;
}

void sub_141666490(void)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10;
    void *v4;

    *(uint32_u *)&g_14929c120 = 0x1ffff;
    *(uint32_u *)&g_14929c130 = 0;
    *(uint64_u *)&g_14929c124 = 0;
    *(uint16_u *)&g_14929c12c = 0;
    v1 = 0;
    do {
        v2 = v1 * 40;
        sub_144e71130(*(uint32_u *)(g_14929c150 + v2));
        *(uint16_u *)(g_14929c156 + v2) = 0;
        *(uint32_u *)(g_14929c158 + v2) = 0;
        v3 = v2 + (uint64_t)g_14929c138;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b5;
        v5 = v2 + (uint64_t)g_14929c154;
        memset(v4, 0, (uint32_t)*(uint16_u *)v5 << 6);
        if (*(uint16_u *)v5 == 0) goto continue_b5;
        v6 = 0;
        v7 = 42;
        do {
            v6 = v6 + 1;
            v8 = *(uint64_u *)v3 + v7;
            *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
            *(uint8_t *)v8 = 0;
            *(uint16_u *)(v8 - 2) = 0xffff;
            v7 = v7 + 64;
        } while (v6 < *(uint16_u *)v5);
    continue_b5:
        v9 = v1 << 4;
        *(uint128_t *)(g_14929c280 + v9) = 0;
        *(uint128_t *)(g_14929c300 + v9) = 0;
        *(uint128_t *)(g_14929c380 + v9) = 0;
        v10 = v1 << 2;
        *(uint32_u *)(g_14929c400 + v10) = 0xffffffff;
        *(uint32_u *)(g_14929c420 + v10) = 0xffffffff;
        v1 = v1 + 1;
    } while (v1 != 8);
    *(uint64_u *)&g_14929c440 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_14929c440)) + 8) = 0;
    *(uint64_u *)&g_14929c450 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_14929c450)) + 8) = 0;
    *(uint64_u *)&g_14929c460 = 0;
    *(uint64_u *)(((char *)((void *)&g_14929c460)) + 8) = 0x3f800000;
    *(v256_u *)&g_14929c470 = v256(0, 0, 0, 0);
    return;
}
