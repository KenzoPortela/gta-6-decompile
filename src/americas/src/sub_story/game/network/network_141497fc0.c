#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141497fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"

void sub_141497fc0(struct s_141497fc0_0 *a1)
{
    uint64_t r9;
    void *v1, *v14;
    uint64_t v2, v5, v8, v10, v15;
    int32_t v3, v7, v9, v11, v13;
    bool v4;
    struct s_141497fc0_32 *v6;
    struct s_141497fc0_33 *v12;

    v1 = (void *)a1 + 38;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(v1 - 6);
        v4 = v3 == 0x1ffff;
        if (__builtin_expect(!!(v4), 0)) {
            if (*(uint16_u *)v1 == 0) goto continue_b7;
            v5 = (r9 & 0xffffffffffffff00) | 1;
        } else {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v3 & 0x1ffff;
            v8 = (uint64_t)v7 << 2;
            v9 = *(uint32_u *)(v6->f0x28_64 + v8);
            if (__builtin_expect(!!((~v9 & v6->f0x30_32) != 0), 0)) {
                r9 = v9;
                v10 = 0;
            } else {
                v11 = v9 & 0x7fe0000;
                if (__builtin_expect(!!(v11 != (v3 & 0xfffe0000)), 0)) {
                    r9 = v11;
                    v10 = 0;
                } else {
                    v10 = v7 * v6->f0x8_32 + v6->f0x0_64;
                    r9 = v11;
                }
            }
            if (v10 == 0 && *(uint16_u *)v1 == 0) goto continue_b7;
            v5 = (r9 & 0xffffffffffffff00) | 1;
            if (!v4) {
                v12 = *(ptr_u *)&g_14abb6918;
                v13 = *(uint32_u *)(v12->f0x28_64 + v8);
                if ((~v13 & v12->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                    v14 = (void *)v12->f0x0_64;
                    if (v14 != NULL) {
                        ((int8_t (*)(FD_ANYARGS))sub_141498160)(*(uint32_u *)(v14 + v7 * v12->f0x8_32 + 156),   &v15);
                        v5 = (uint32_t)v15;
                    }
                }
            }
        }
        VCALL(a1, 1)(a1, (uint32_t)v2, 0, v5);
        r9 = __clobbered_r9;
    continue_b7:
        v1 = v1 + 192;
        v2 = v2 + 1;
    } while (v2 != 20);
    a1->f0x1014_8 = 0;
    *(uint128_u *)((void *)a1 + 4096) = 0;
    sub_1414980f0(a1); return;
}

void sub_1414980f0(void *a1)
{
    sub_141498100(a1 + 3856); return;
}

void sub_141498100(struct s_141498100_0 *a1)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    a1->f0x10_32 = 0x1ffff;
    v1 = a1->f0x14_32;
    local_28 = 0;
    local_18 = v1;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_18, &local_28) == 0), 0)) {
        a1->f0x14_32 = 0;
    }
    a1->f0x64_32 = 0;
    a1->f0xb4_64 = 0;
    a1->f0xbc_32 = 0xffffffff;
    return;
}

int8_t sub_141498160(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144da10f0(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)(v1 + 288);
        if ((uint32_t)sub_144e92640(v2, 207) == -1) {
            v1 = sub_144e92640(v2, 123);
            if ((uint32_t)v1 == -1) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
