#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce9700.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/system/system_143cd9810.h"
#include "americas/src/sub_story/game/system/system_143ce4080.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143ce9700(struct s_143ce9700_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v10;
    uint64_t v2, v3, v4, v8, v9;
    uint8_t v5;
    void *v6, *v11;
    struct s_143ce9700_33 *v7;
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
    if (a1 == NULL) {
        return;
    }
    v1 = (uint16_t)sub_144db6ef0(a1->f0x8_32);
    v2 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)&local_38 - v2;
    if (v1 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = (void *)a1 + a1->f0x10_32 * (uint32_t)v4;
        v7 = (struct s_143ce9700_33 *)sub_143cdba00(*(uint64_u *)(*(uint64_u *)(v6 + 40) + 16), *(uint64_u *)(v6 + 48));
        if (v7 == NULL) {
            *(uint16_u *)(v3 + (v4 << 2) + 2) = 0;
            v4 = v4 + 1;
            if (v4 == v1) break;
            v5 = 1;
        } else {
            *(uint32_u *)(v3 + (v4 << 2)) = v7->f0x8_32;
            v4 = v4 + 1;
            if (v1 != v4) continue;
            if ((v5 & 1) != 0) break;
            v8 = 0;
            for (;;) {
                v9 = v3 + (v8 << 2);
                v10 = *(uint16_u *)v9;
                if (v10 != 0xffff && (uint16_t)(*(uint16_u *)(v9 + 2) - 1) <= 0xfffd) {
                    v11 = a2 + ((uint64_t)((uint32_t)v10 >> 6) << 3);
                    *(uint64_u *)v11 = *(uint64_u *)v11 | ((uint64_t)1 << ((uint8_t)v10 & 0x3f));
                }
                v8 = v8 + 1;
                if (v1 == v8) {
                    return;
                }
            }
        }
    }
    return;
}
