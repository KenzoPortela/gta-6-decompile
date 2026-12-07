#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14554f460.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde4f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d44e40.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14554f460(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v4, v5, v11, v19, v21;
    void *v2, *v13, *v24;
    uint32_t v3, v6, v9, v10, v12, v14, v17, v20, v22, v23;
    uint8_t v7, v16;
    bool v8, v15, v18;
    uint8_t local_68[40];
    uint64_t local_40;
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
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (*(uint32_u *)&g_148420894 == 0) {
        return;
    }
    v1 = (((uint64_t)*(uint32_u *)&g_148420894 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(ptr_u *)&local_68[32] = (void *)local_68 - v1;
    v2 = *(ptr_u *)&g_148420898;
    v3 = *(uint32_u *)&g_148420894;
    if (v3 == 0) {
        v4 = 0;
    } else {
        *(ptr_u *)&local_68[24] = v2 + ((uint64_t)v3 << 3);
        v4 = 0;
        do {
            v5 = *(uint64_u *)v2;
            *(uint32_u *)(*(uint64_u *)&local_68[32] + (v4 << 2)) = v5;
            *(uint64_u *)&local_68[16] = v4 + 1;
            v6 = (uint32_t)v5 & 0xfffffff;
            v7 = v6 != 0xfffffff;
            v8 = v6 == 0xfffffff;
            v9 = v8 ? 0xffffffff : v6;
            for (;;) {
                v10 = *(uint32_u *)&g_1484208a0;
                if (v10 == 0) goto continue_b17;
                v11 = *(uint64_u *)&g_1484208a8;
                v12 = v10 - 1;
                v13 = (void *)(v11 + ((uint64_t)(v12 & v9) << 3));
                v14 = *(uint32_u *)v13 & 0xfffffff;
                v15 = v14 == 0xfffffff;
                v16 = v15;
                if ((uint8_t)(v15 ? (uint32_t)v8 : (uint32_t)((v6 == v14) & v7)) != 0) break;
                while ((v16 & 1) == 0) {
                    v13 = (void *)(v11 + ((uint64_t)((uint32_t)(((uint64_t)v13 - v11 + 8) >> 3) & v12) << 3));
                    v17 = *(uint32_u *)v13 & 0xfffffff;
                    v18 = v17 == 0xfffffff;
                    if ((uint8_t)(v18 ? (uint32_t)v8 : (uint32_t)((v6 == v17) & v7)) != 0) goto break_b15;
                    v16 = v18;
                }
                if (*(uint32_u *)&g_1484208a4 == v10 * 75 / 100) goto continue_b17;
                *(uint32_u *)v13 = v5;
                *(uint32_u *)&g_1484208a4 = *(uint32_u *)&g_1484208a4 + 1;
                v19 = *(uint64_u *)&g_1484208a8;
                v20 = *(uint32_u *)&g_1484208a0;
                v21 = (uint64_t)v13 - v19;
                v22 = v21 >> 3;
                if (v20 != (uint32_t)(v21 >> 3)) {
                    for (;;) {
                        if ((~*(uint32_u *)(v19 + ((uint64_t)v22 << 3)) & 0xfffffff) != 0) break;
                        v23 = v22 + 1;
                        if (v20 == v23) {
                            v22 = v20;
                            break;
                        }
                        v22 = v23;
                    }
                }
                *(uint32_u *)(v19 + ((uint64_t)v22 << 3) + 4) = (uint32_t)(v5 >> 32);
                break;
            continue_b17:
                sub_141d44e40(&g_1484208a0, v10 << 1);
            }
        break_b15:
            v4 = *(uint64_u *)&local_68[16];
            v2 = v2 + 8;
        } while ((uint64_t)v2 != *(uint64_u *)&local_68[24]);
    }
    v24 = (void *)sub_144d9eda0();
    *(uint64_u *)local_68 = *(uint64_u *)&local_68[32];
    *(uint32_u *)&local_68[8] = v4;
    sub_140004ce0(v24, local_68, 11, 0);
    return;
}
