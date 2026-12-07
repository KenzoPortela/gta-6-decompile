#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce95b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/system/system_143cd9810.h"
#include "americas/src/sub_story/game/system/system_143ce4080.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143ce95b0(struct s_143ce95b0_0 *a1, struct s_143ce95b0_1 *a2, fn_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;
    struct s_143ce95b0_33 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = (uint16_t)sub_144db6ef0(a2->f0x8_32);
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)&local_38 - v2;
    v4 = 0;
    do {
        v5 = (void *)a2 + a2->f0x10_32 * (uint32_t)v4;
        v6 = (struct s_143ce95b0_33 *)sub_143cdba00(*(uint64_u *)(*(uint64_u *)(v5 + 40) + 16), *(uint64_u *)(v5 + 48));
        if (v6 == NULL) {
            *(uint16_u *)(v3 + (v4 << 2) + 2) = 0;
        } else {
            *(uint32_u *)(v3 + (v4 << 2)) = v6->f0x8_32;
        }
        v4 = v4 + 1;
    } while (v1 != v4);
    a3(a1->f0x8_64, v3, v1);
    return;
}
