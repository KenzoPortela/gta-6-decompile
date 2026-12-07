#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecd820.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/scene/scene_142e62230.h"

__regs_t sub_145ecd820(void)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t r10;
    uint64_t r11;
    uint32_t v1, v9;
    uint16_t v2;
    uint64_t v3, v6, v7, v10, v13;
    uint128_t v4;
    void *v5, *v8, *v11, *v12;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    v1 = *(uint32_u *)&g_14a91d39c;
    v2 = *(uint16_u *)&g_14a91d390;
    *(uint32_u *)&g_147c8450c = v1;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = *(ptr_u *)&g_14a91d388;
        v6 = 32;
        v7 = 0;
        do {
            v8 = v5 + v6;
            v9 = *(uint32_u *)(v8 - 28);
            if ((uint32_t)v7 > 3) {
                __trap("bp");
            }
            v10 = (uint32_t)v7;
            r14 = *(int32_u *)(g_146754010 + (v10 << 2)) + (uint64_t)g_146754010;
            switch (v10) {
            case 0:
                *(uint32_u *)&g_147c84528 = v9;
                *(uint32_u *)&g_147c84538 = *(uint32_u *)(v8 - 24);
                *(uint32_u *)&g_147c84548 = *(uint32_u *)(v8 - 20);
                *(uint32_u *)&g_147c84558 = *(uint32_u *)(v8 - 16);
                *(uint32_u *)&g_147c84568 = *(uint32_u *)(v8 - 12);
                *(uint32_u *)&g_147c84578 = *(uint32_u *)(v8 - 8);
                *(uint32_u *)&g_147c84588 = *(uint32_u *)(v8 - 4);
                v4 = *(uint32_u *)v8;
                v11 = (void *)&g_147c84598;
                goto continue_b9;
            case 1:
                *(uint32_u *)&g_147c8452c = v9;
                *(uint32_u *)&g_147c8453c = *(uint32_u *)(v8 - 24);
                *(uint32_u *)&g_147c8454c = *(uint32_u *)(v8 - 20);
                *(uint32_u *)&g_147c8455c = *(uint32_u *)(v8 - 16);
                *(uint32_u *)&g_147c8456c = *(uint32_u *)(v8 - 12);
                *(uint32_u *)&g_147c8457c = *(uint32_u *)(v8 - 8);
                *(uint32_u *)&g_147c8458c = *(uint32_u *)(v8 - 4);
                v11 = (void *)&g_147c8459c;
                break;
            case 2:
                *(uint32_u *)&g_147c84530 = v9;
                *(uint32_u *)&g_147c84540 = *(uint32_u *)(v8 - 24);
                *(uint32_u *)&g_147c84550 = *(uint32_u *)(v8 - 20);
                *(uint32_u *)&g_147c84560 = *(uint32_u *)(v8 - 16);
                *(uint32_u *)&g_147c84570 = *(uint32_u *)(v8 - 12);
                *(uint32_u *)&g_147c84580 = *(uint32_u *)(v8 - 8);
                *(uint32_u *)&g_147c84590 = *(uint32_u *)(v8 - 4);
                v11 = (void *)&g_147c845a0;
                break;
            case 3:
                *(uint32_u *)&g_147c84534 = v9;
                *(uint32_u *)&g_147c84544 = *(uint32_u *)(v8 - 24);
                *(uint32_u *)&g_147c84554 = *(uint32_u *)(v8 - 20);
                *(uint32_u *)&g_147c84564 = *(uint32_u *)(v8 - 16);
                *(uint32_u *)&g_147c84574 = *(uint32_u *)(v8 - 12);
                *(uint32_u *)&g_147c84584 = *(uint32_u *)(v8 - 8);
                *(uint32_u *)&g_147c84594 = *(uint32_u *)(v8 - 4);
                v11 = (void *)&g_147c845a4;
                break;
            default:
                __unreachable();
            }
            v4 = *(uint32_u *)v8;
        continue_b9:
            *(uint32_u *)v11 = v4;
            v7 = v7 + 1;
            v6 = v6 + 36;
        } while (v7 < v2);
        if (v2 >= 4) {
            return __regs(  v6,   v4);
        }
        v3 = v2;
        rbx = v2;
        rsi = (uint64_t)&g_147c845a4;
        r10 = (uint64_t)&g_147c8459c;
        r11 = (uint64_t)&g_147c845a0;
    }
    v6 = (uint16_t)v3;
    switch (v6) {
    case 0:
        v12 = (void *)&g_147c84528;
        break;
    case 1:
        v12 = (void *)&g_147c8452c;
        break;
    case 2:
        v12 = (void *)&g_147c84530;
        break;
    case 3:
        *(uint32_u *)&g_147c84534 = 0;
        return __regs(  v6,   v4);
    default:
        __unreachable();
    }
    for (;;) {
        v6 = (uint32_t)v6 + 1;
        *(uint32_u *)v12 = 0;
        v13 = *(int32_u *)(g_146754020 + (v6 << 2)) + (uint64_t)g_146754020;
        switch (v6) {
        case 0:
            v12 = (void *)&g_147c84528;
            break;
        case 1:
            v12 = (void *)&g_147c8452c;
            break;
        case 2:
            v12 = (void *)&g_147c84530;
            break;
        case 3:
            *(uint32_u *)&g_147c84534 = 0;
            return __regs(  v6,   v4);
        default:
            __indirect_jump(__undef64(),   v6,   &g_147c84528,   g_146754020,   rbx,   rsi,   v3,   &g_147c84528,   v13,   r10,   r11,   r14);
        }
    }
}
