#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458f1110.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140660ae0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_145268620.h"

int32_t sub_1458f1110(uint8_t a1, uint64_t a2)
{
    uint64_t rdi;
    uint64_t r8;
    uint32_t v1, v2, v4, v6, v8, v10, v12, v15, v16, v17;
    uint64_t v3, v5, v7, v9, v11, v13, v14;

    if (a1 == 255) {
        v1 = (uint32_t)sub_145268620();
        if (__builtin_expect(!!(v1 > 3), 0)) {
            rdi = 0;
            return rdi;
        }
        v2 = a2;
        v3 = v1;
    } else {
        if (a1 != 253) {
            if (__builtin_expect(!!(a1 != 254), 0)) {
                if (a1 > 3) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b78, 1, __noarg, 526, 0x1691f68d, 2, (int32_t)(int8_t)a1);
                    rdi = 0;
                    return rdi;
                }
                v3 = (uint32_t)(int8_t)a1;
                return sub_1458f1330(v3, a2);
            }
            v4 = *(uint32_u *)(sub_1451181c0(0, __noarg, r8)   + 640);
            if (__builtin_expect(!!((uint8_t)sub_1450903f0(v4) != 0), 0)) {
                v5 = sub_1458f1330(0, (uint32_t)a2);
                rdi = (rdi & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
                    return rdi;
                }
            }
            v6 = *(uint32_u *)(sub_1451181c0(1, __noarg, __noarg)   + 640);
            if (__builtin_expect(!!((uint8_t)sub_1450903f0(v6) != 0), 0)) {
                v7 = sub_1458f1330(1, (uint32_t)a2);
                rdi = (rdi & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
                    return rdi;
                }
            }
            v8 = *(uint32_u *)(sub_1451181c0(2, __noarg, __noarg)   + 640);
            if (__builtin_expect(!!((uint8_t)sub_1450903f0(v8) != 0), 0)) {
                v9 = sub_1458f1330(2, (uint32_t)a2);
                rdi = (rdi & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
                    return rdi;
                }
            }
            v10 = *(uint32_u *)(sub_1451181c0(3, __noarg, __noarg)   + 640);
            if ((uint8_t)sub_1450903f0(v10) == 0) {
                rdi = 0;
                return rdi;
            }
            v11 = sub_1458f1330(3, (uint32_t)a2);
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v11 == 0) {
                rdi = 0;
                return rdi;
            }
            return rdi;
        }
        v12 = *(uint32_u *)(sub_1451181c0(0, __noarg, r8)   + 640);
        v13 = sub_1450903f0(v12);
        v14 = (uint32_t)v13;
        if (__builtin_expect(!!((uint8_t)v13 != 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_1458f1330(0, (uint32_t)a2) == 0), 0)) {
                rdi = 0;
                return rdi;
            }
        }
        v15 = *(uint32_u *)(sub_1451181c0(1, __noarg, __noarg)   + 640);
        if (__builtin_expect(!!((uint8_t)sub_1450903f0(v15) != 0), 0)) {
            if ((uint8_t)sub_1458f1330(1, (uint32_t)a2) == 0) {
                rdi = 0;
                return rdi;
            }
            v14 = (v14 & 0xffffffffffffff00) | 1;
        }
        v16 = *(uint32_u *)(sub_1451181c0(2, __noarg, __noarg)   + 640);
        if (__builtin_expect(!!((uint8_t)sub_1450903f0(v16) != 0), 0)) {
            if ((uint8_t)sub_1458f1330(2, (uint32_t)a2) == 0) {
                rdi = 0;
                return rdi;
            }
            v14 = (v14 & 0xffffffffffffff00) | 1;
        }
        v17 = *(uint32_u *)(sub_1451181c0(3, __noarg, __noarg)   + 640);
        if (__builtin_expect(!!((uint8_t)sub_1450903f0(v17) == 0), 1)) {
            rdi = (uint32_t)v14;
            return rdi;
        }
        v2 = a2;
        v3 = 3;
    }
    a2 = v2;
    return sub_1458f1330(v3, a2);
}

int32_t sub_1458f1330(uint32_t a1, uint32_t a2)
{
    uint64_t r8;
    struct s_1458f1330_32 *v1;
    uint32_t v2;

    if (a1 <= 3) {
        v1 = (struct s_1458f1330_32 *)sub_1451181c0(a1, __noarg, r8);
        v2 = v1->f0x280_32;
        if ((uint8_t)sub_1450903f0(v2) != 0) {
            return sub_1458f1380(v2, v1->f0x438_32, a2);
        }
    }
    return 0;
}

int8_t sub_1458f1380(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1450903f0(a1) & ((a2 >> (a3 & 0x1f)) & 1);
    return v1;
}
