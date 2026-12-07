#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451fb430.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/text/text_140343c50.h"
#include "americas/src/sub_story/game/text/text_140343d20.h"
#include "americas/src/sub_story/game/system/system_1451fb510.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1451fb430(struct s_1451fb430_0 *a1, struct s_1451fb430_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v5, v7, v9;
    uint64_t v2, v3, v10, v11;
    void *v6;
    struct s_1451fb430_32 *v8;
    uint8_t v12;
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
    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)&local_38 - v2;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)((void *)a2 + a2->f0x10_32 * v4 + 40);
        if ((uint8_t)sub_140343c50(a1->f0x8_64, v6, 0) == 0) {
            *(ptr_u *)(v3 + ((uint64_t)v5 << 3)) = v6;
            v5 = v5 + 1;
        }
        v7 = v4 + 1;
        v4 = v7;
    } while (v4 < a2->f0x8_32);
    if (v5 != 0) {
        v8 = (struct s_1451fb430_32 *)a1->f0x8_64;
        v9 = v8->f0x64_32 + v5;
        if (v8->f0x60_32 < v9) {
            sub_1451fb510((void *)v8 + 96, v9);
        }
        v10 = (uint64_t)v5 << 3;
        v11 = 0;
        do {
            sub_140343d20(a1->f0x8_64, *(uint64_u *)(v3 + v11));
            v11 = v11 + 8;
        } while (v10 != v11);
        v12 = 1;
    } else {
        v12 = 0;
    }
    return v12;
}
