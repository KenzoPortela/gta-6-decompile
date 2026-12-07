#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14207d770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"

void sub_14207d770(struct s_14207d770_0 *a1)
{
    uint32_t v1, v3, v4, v9;
    struct s_14207d770_32 *v2;
    void *v5, *v10;
    struct s_14207d770_33 *v6;
    uint16_t v7;
    uint8_t v8, v14;
    uint64_t v11, v12;
    uint128_t v13;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x60_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((~v4 & v2->f0x30_32) == 0), 0)) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_14207d770_33 *)sub_144fdf400(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                    if (v6 != NULL) {
                        v7 = atomic_and16((uint64_t)&v6->f0x14_16, 0xffef);
                    }
                }
            }
        }
    }
    v8 = a1->f0x188_8;
    if (__builtin_expect(!!((v8 & 1) != 0), 0)) {
        a1->f0x188_8 = v8 & 0xfe;
    }
    v9 = a1->f0x194_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (void *)a1 + 408;
        v11 = (uint64_t)v9 << 3;
        for (;;) {
            sub_1452a2430(v10);
            v10 = v10 + 8;
            v12 = v11 - 8;
            if (v11 == 8) break;
            v11 = v12;
        }
    }
    a1->f0x194_32 = 0;
    a1->f0x60_32 = 0x1ffff;
    v13 = a1->f0x64_32;
    local_38 = 0;
    local_28 = v13;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_28, &local_38) == 0), 0)) {
        a1->f0x64_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x78_32 != 0), 0)) {
        a1->f0x78_32 = 0;
    }
    a1->f0x1b8_32 = 0xffffffff;
    if (__builtin_expect(!!(a1->f0x90_32 != -1), 0)) {
        a1->f0x90_32 = 0xffffffff;
    }
    a1->f0xf4_32 = 0xbf800000;
    a1->f0x114_32 = 0xbf800000;
    *(uint128_t *)((void *)a1 + 64) = 0;
    if (a1->f0xa8_32 != -1) {
        a1->f0xa8_32 = 0xffffffff;
    }
    if (a1->f0xc0_32 != -1) {
        a1->f0xc0_32 = 0xffffffff;
    }
    if (a1->f0xd8_32 != -1) {
        a1->f0xd8_32 = 0xffffffff;
    }
    a1->f0x134_32 = 0xbf800000;
    a1->f0x154_32 = 0xbf800000;
    v14 = a1->f0x188_8;
    if ((v14 & 0x70) != 0) {
        a1->f0x188_8 = v14 & 0x8f;
    }
    if (a1->f0x170_8 != 0) {
        a1->f0x170_8 = 0;
    }
    return;
}
