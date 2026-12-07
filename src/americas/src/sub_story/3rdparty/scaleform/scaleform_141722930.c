#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722930.h"
#include "americas/src/sub_story/game/system/system_140d29520.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"

void sub_141722930(struct s_141722930_0 *a1)
{
    uint32_t v1, v4, v8, v11;
    uint64_t v2, v5, v9, v12, v13, v15;
    struct s_141722930_34 *v3;
    struct s_141722930_32 *v6;
    void *v7, *v14;
    struct s_141722930_33 *v10;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)a1 + (uint64_t)v1 * 224 + 16;
        v3 = (void *)a1 + 16;
        for (;;) {
            sub_141722ae0(v3);
            *(uint128_t *)((void *)v3 + 192) = 0;
            v3->f0xd0_64 = 0x1ffff;
            v3->f0xd8_32 = 0xffffffff;
            v3 = (void *)v3 + 224;
            if ((uint64_t)v3 == v2) break;
        }
    }
    v4 = a1->f0x554_32;
    if (v4 == 0) {
        return;
    }
    v5 = (uint64_t)a1 + (uint64_t)v4 * 1600 + 1376;
    v6 = (void *)a1 + 1376;
    v7 = (void *)a1 + 1696;
    do {
        sub_141722ae0(v6);
        v8 = v6->f0xc4_32;
        if (v8 == 0) goto continue_b4;
        v9 = (uint64_t)v6 + (uint64_t)v8 * 224 + 208;
        v10 = (void *)v6 + 208;
        do {
            sub_141722ae0(v10);
            *(uint128_t *)((void *)v10 + 192) = 0;
            v10->f0xd0_64 = 0x1ffff;
            v10->f0xd8_32 = 0xffffffff;
            v10 = (void *)v10 + 224;
        } while ((uint64_t)v10 != v9);
        v11 = v6->f0xc4_32;
        if (v11 == 0) goto continue_b4;
        v12 = (uint64_t)v11 * 224;
        v13 = 0;
        for (;;) {
            v14 = v7 + v13;
            *(uint32_u *)(v14 - 4) = 0;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v14 - 8) = 0;
            *(uint64_u *)v14 = 0;
            sub_145224170(*(uint64_u *)(v14 - 24));
            v13 = v13 + 224;
            if (v12 == v13) break;
        }
    continue_b4:
        v6->f0xc4_32 = 0;
        *(v256_u *)((void *)v6 + 1552) = v256(0, 0, 0, 0);
        v6->f0x630_64 = 0xffffffff0001ffff;
        v6 = (void *)v6 + 1600;
        v7 = v7 + 1600;
    } while ((uint64_t)v6 != v5);
    return;
}
