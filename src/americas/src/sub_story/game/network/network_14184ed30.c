#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184ed30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/physics/physics_141182b20.h"

void sub_14184ed30(struct s_14184ed30_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    void *v3, *v10;
    uint32_t v6, v7, v8, v9, v11, v12, v13, v14;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if (__builtin_expect(!!((uint32_t)(v1 >> 5) == 0), 1)) {
        return;
    }
    v2 = (v1 >> 5) & 0xffffffff;
    v3 = *(ptr_u *)&g_14ab83ee0;
    v4 = 0;
    do {
        v5 = v4 << 2;
        v6 = ctz32(*(uint32_u *)(v3 + v5));
        if (v6 >= 32) goto continue_b3;
        v7 = v6;
        v8 = 0xffffffff;
        for (;;) {
            v9 = rol32(0xfffffffe, (uint8_t)v7 & 0x1f);
            v10 = v3 + v5;
            v11 = *(uint32_u *)v10;
            v12 = v7 & 0x1f;
            *(uint32_u *)v10 = v11 & ~shl32(1, v12);
            if (lshr32(v11, v12) & 1) {
                sub_14184ede0((uint64_t)(v7 | ((uint32_t)v4 << 5)) * 592 + *(uint64_u *)&g_14ab83ed0, a1->f0x0_64, a1->f0x8_64);
            }
            v3 = *(ptr_u *)&g_14ab83ee0;
            v13 = v8 & v9;
            v14 = ctz32(*(uint32_u *)(v3 + v5) & v13);
            if (v14 > 31) break;
            v7 = v14;
            v8 = v13;
        }
    continue_b3:
        v4 = v4 + 1;
    } while (v4 != v2);
    return;
}

void sub_14184ede0(void *a1, uint64_t a2, fn_t a3)
{
    uint64_t v1, v2, v3, v8, v9;
    int16_t v4, v5;
    uint32_t v6, v7;

    if (a3 != NULL) {
        if (__builtin_expect(!!(a2 == 0), 0)) {
            a3();
        } else {
            a3(a2, a1);
        }
    }
    VCALL(a1, 0)(a1, 0);
    v1 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)&g_14ab83ed0) >> 4) * 0x914c1bad;
    v2 = v1 < *(uint64_u *)&g_14ab83ef0 ? v1 : 0xffffffff;
    v3 = *(uint64_u *)&g_14ab83ee8 + (v2 << 1);
    v4 = *(uint16_u *)v3;
    if (v4 == 0xffff) {
        v5 = 1;
    } else {
        v5 = v4 + 1;
    }
    *(uint16_u *)v3 = v5;
    do {
        v6 = *(uint32_u *)&g_14ab83efc;
        v7 = *(uint32_u *)&g_14ab83ef8;
        *(uint32_u *)a1 = v7;
        v8 = ((uint64_t)v6 << 32) | v7;
        v9 = atomic_cas64((uint64_t)&g_14ab83ef8, v8, ((uint64_t)v7 << 32) | v2);
    } while (v8 != v9);
    return;
}
