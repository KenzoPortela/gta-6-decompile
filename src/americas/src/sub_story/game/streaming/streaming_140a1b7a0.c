#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/physics/physics_1437e6300.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140a1b7a0(struct s_140a1b7a0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v5;
    uint64_t v3, v4, v7, v8, v10, v12, v13, v15, v16, v17;
    void *v6, *v11;
    struct s_140a1b7a0_32 *v9;
    struct s_140a1b7a0_33 *v14;
    uint8_t local_48[12];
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
    sub_144e3af50(a2);
    v1 = a1->f0xc_32;
    v2 = a1->f0x1c_32;
    v3 = (((uint64_t)(v2 + v1) << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_48 - v3;
    if (v1 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)a1->f0x10_64;
        v7 = (uint64_t)v1 << 3;
        v8 = 0;
        v5 = 0;
        do {
            v9 = *(ptr_u *)(v6 + v8);
            if (v9->f0x96_8 != 5) goto continue_b6;
            v10 = v9->f0x78_64;
            if (v10 != 0 && (v9->f0x94_16 & a3) != 0) {
                *(uint64_u *)(v4 + ((uint64_t)v5 << 3)) = v10;
                v5 = v5 + 1;
            }
        continue_b6:
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    if (v2 != 0) {
        v11 = (void *)a1->f0x20_64;
        v12 = (uint64_t)v2 << 3;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(v11 + v13);
            v15 = v14->f0x0_64;
            if (v15 == 0) goto continue_b14;
            if ((v14->f0xa_16 & a3) != 0) {
                *(uint64_u *)(v4 + ((uint64_t)v5 << 3)) = v15;
                v5 = v5 + 1;
            }
        continue_b14:
            v13 = v13 + 8;
        } while (v12 != v13);
    }
    if (v5 != 0) {
        v16 = (uint64_t)(a4 != 0) * 3;
        v17 = sub_1437e6400(a1->f0x0_32);
        *(uint64_u *)local_48 = v4;
        *(uint32_u *)&local_48[8] = v5;
        *(uint8_t *)(v4 - 16) = 0;
        sub_1402eaeb0(a2, local_48, v16, (uint32_t)v17, __unset(stack_28));
    }
    return;
}
