#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f33bc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"

void sub_145f33bc0(struct s_145f33bc0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v6, v9;
    struct s_145f33bc0_32 *v3;
    void *v7, *v8;

    sub_141722ae0(a1);
    v1 = a1->f0xc4_32;
    if (v1 != 0) {
        v2 = (uint64_t)a1 + (uint64_t)v1 * 224 + 208;
        v3 = (void *)a1 + 208;
        do {
            sub_141722ae0(v3);
            *(uint128_t *)((void *)v3 + 192) = 0;
            v3->f0xd0_64 = 0x1ffff;
            v3->f0xd8_32 = 0xffffffff;
            v3 = (void *)v3 + 224;
        } while ((uint64_t)v3 != v2);
        v4 = a1->f0xc4_32;
        if (v4 != 0) {
            v5 = (uint64_t)v4 * 224;
            v6 = 0;
            for (;;) {
                v7 = (void *)a1 + v6;
                *(uint32_u *)(v7 + 316) = 0;
                v8 = v7 + 320;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v7 + 312) = 0;
                *(uint64_u *)v8 = 0;
                sub_145224170(*(uint64_u *)(v7 + 296));
                v6 = v6 + 224;
                if (v5 == v6) break;
            }
        }
    }
    a1->f0xc4_32 = 0;
    *(v256_u *)((void *)a1 + 1552) = v256(0, 0, 0, 0);
    a1->f0x630_64 = 0xffffffff0001ffff;
    return;
}
