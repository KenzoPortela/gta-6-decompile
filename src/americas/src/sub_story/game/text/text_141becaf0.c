#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141becaf0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_14179f0d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_141becaf0(struct s_141becb00_0 *a1, void *a2, void *a3)
{
    if (a1 != NULL) {
        return sub_141becb00(a1, a2, a3);
    }
    return 0;
}

int8_t sub_141becb00(struct s_141becb00_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v6, v7, v9, v10, v11, v12, v14, v15;
    uint32_t v5, v13;
    void *v8;
    uint16_t v16;
    uint8_t local_38[12];
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    if (a2 == NULL) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v2 = 1;
        v3 = 1831;
        v4 = 0xbbab5201;
    } else if (*(uint32_u *)a3 == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v2 = 1;
        v3 = 1832;
        v4 = 0x8506bc33;
    } else if (a1->f0x90_64 == 0) {
        sub_1402675a0(&g_146cb4b68, 4, __noarg, 1836, 0x4234a748, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v2 = 1;
        v3 = 1836;
        v4 = 0x5c76a506;
    } else if ((uint8_t)sub_14122a840(a1) == 0) {
        sub_1402675a0(&g_146cb4b68, 4, __noarg, 1840, 0x9ebd9ee, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v2 = 1;
        v3 = 1840;
        v4 = 0xbf8df262;
    } else {
        v5 = *(uint32_u *)a3 << 1;
        local_2c = v5;
        v6 = ((uint64_t)v5 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v7 = (uint64_t)local_38 - v6;
        v8 = (void *)a1->f0x90_64;
        v9 = v7 - 16;
        *(ptr_u *)v9 = &local_2c;
        *(uint64_u *)(v7 - 8) = 0;
        v10 = WinHttpQueryHeaders(v8, 22, 0, v7, __unset(stack_28), __unset(stack_30));
        v11 = v7 - 32;
        if ((uint32_t)v10 == 0) {
            *(uint32_u *)v9 = (uint32_t)GetLastError();
            *(uint32_u *)(v7 - 24) = 5;
            *(uint32_u *)v11 = 0x76bd49b6;
            sub_1402675a0(&g_146cb4b68, 4, __noarg, 1856, __unset(stack_28), __unset(stack_30));
            v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
            v2 = 1;
            v3 = 1856;
            v4 = 0x5c4818fd;
        } else {
            v12 = wcslen(v7);
            v13 = local_2c;
            if (v13 >> 1 != (uint32_t)v12) {
                v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                v2 = 1;
                v3 = 1858;
                v4 = 0x6f5681d3;
            } else {
                if (*(uint32_u *)a3 > (uint32_t)v12) {
                    if ((int32_t)v13 >= 1) {
                        v14 = (uint64_t)v13 - 1;
                        v15 = 0;
                        for (;;) {
                            v16 = *(uint16_u *)(v7 + (v15 << 1));
                            *(uint8_t *)(a2 + v15) = v16;
                            if (v16 == 0) break;
                            if (v14 != v15) {
                                v15 = v15 + 1;
                            } else {
                                break;
                            }
                        }
                    }
                    *(uint32_u *)a3 = v12;
                    return 1;
                }
                v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                v2 = 1;
                v3 = 1859;
                v4 = 0x8bbc5641;
            }
        }
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}
