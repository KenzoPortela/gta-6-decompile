#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d360.h"
#include "americas/src/sub_story/game/renderer/renderer_1401c34e0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c50b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c5200.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"

int8_t sub_14551d360(struct s_14551d360_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14551d360_32 *v1;
    uint64_t v2, v8, v10, v11;
    uint128_t v3;
    bool v4;
    void *v5, *v7, *v9;
    uint8_t v6;

    v1 = (struct s_14551d360_32 *)sub_1414c5200(a1);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = *(uint64_u *)(g_14654fea0 + (a2 << 3));
    v3 = 0x3ed0 / (uint128_t)v2;
    if ((uint128_t)(uint64_t)v3 != v3) __trap("de");
    v1->f0x0_32 = v2;
    v1->f0x4_32 = a2;
    v4 = (uint8_t)a3 == 0;
    v5 = (void *)((v4 ? (uint64_t)a1 : (uint64_t)a1 + 416) + 272);
    v6 = (uint8_t)((uint32_t)a3 << 1) | (v1->f0xb_8 & 0xf8);
    v1->f0xb_8 = v6;
    v1->f0xa_8 = 0;
    v1->f0xb_8 = v6 & 0x82;
    v1->f0x8_16 = 0;
    v1->f0x20_64 = 0;
    sub_1408481e0(a1->f0xf98_64, v1, (void *)v1 + 0x4000);
    v7 = (void *)v1 + 304;
    v8 = (uint64_t)v3 - 1;
    v1->f0x10_64 = (uint64_t)v7;
    if ((uint64_t)v3 == 1) {
        v9 = v7;
    } else {
        v10 = 0;
        do {
            v9 = v7 + v2;
            v10 = v10 + 1;
            *(ptr_u *)v7 = v9;
            v7 = v9;
        } while (v10 < v8);
    }
    *(uint64_u *)v9 = 0;
    sub_1408481c0(v5, a2, v1);
    sub_1414c50b0(a1, v4 ? (uint64_t)v1 : (uint64_t)v1 | 1);
    v11 = atomic_add64((uint64_t)&a1->f0x7b0_64, 1);
    return v1 != NULL;
}
