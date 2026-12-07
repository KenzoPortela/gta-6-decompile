#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440d78d0.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1440d78d0(struct s_1440d78d0_0 *a1)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v5, *v6;
    uint32_t v2, v7;
    uint64_t v3, v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_1440d78d0_33 *v8;
    uint8_t v19;
    uint8_t local_38[16];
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
    v1 = (void *)a1 + 72;
    sub_144e3af50(v1);
    v2 = a1->f0x2c_32;
    v3 = (uint64_t)(v2 << 1) << 3;
    __chkstk();
    v4 = (uint64_t)local_38 - v3;
    if (v2 == 0) {
        return;
    }
    v5 = (void *)a1->f0x30_64;
    v6 = v5 + ((uint64_t)v2 << 3);
    v7 = 0;
    do {
        v8 = *(ptr_u *)(*(uint64_u *)v5 + 224);
        v9 = v8->f0x58_64;
        if (v9 != 0) {
            if (v7 == 0) {
                v10 = 0;
                *(uint64_u *)(v4 + (v10 << 3)) = v9;
                v7 = v7 + 1;
            } else {
                v11 = v7;
                v12 = v4;
                v13 = v11 << 3;
                while (*(uint64_u *)v12 != v9) {
                    if (v13 == 8) {
                        *(uint64_u *)(v4 + (v11 << 3)) = v9;
                        v7 = v7 + 1;
                        goto L_b11;
                    }
                    v12 = v12 + 8;
                    v13 = v13 - 8;
                }
                if ((~(v12 - v4) & 0x7fffffff8) == 0) {
                    *(uint64_u *)(v4 + (v11 << 3)) = v9;
                    v7 = v7 + 1;
                }
            }
        }
    L_b11:
        v14 = v8->f0x60_64;
        if (v14 == 0) goto continue_b20;
        if (v7 == 0) {
            v15 = 0;
            *(uint64_u *)(v4 + (v15 << 3)) = v14;
            v7 = v7 + 1;
        } else {
            v16 = v7;
            v17 = v4;
            v18 = v16 << 3;
            while (*(uint64_u *)v17 != v14) {
                if (v18 == 8) {
                    *(uint64_u *)(v4 + (v16 << 3)) = v14;
                    v7 = v7 + 1;
                    goto continue_b20;
                }
                v17 = v17 + 8;
                v18 = v18 - 8;
            }
            if ((~(v17 - v4) & 0x7fffffff8) == 0) {
                *(uint64_u *)(v4 + (v16 << 3)) = v14;
                v7 = v7 + 1;
            }
        }
    continue_b20:
        v5 = v5 + 8;
    } while (v5 != v6);
    if (v7 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144da3570)(local_38, 248);
        v19 = (uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]);
        *(uint64_u *)local_38 = v4;
        *(uint32_u *)&local_38[8] = v7;
        *(uint8_t *)(v4 - 16) = 0;
        sub_1402eaeb0(v1, local_38, (uint64_t)(v19 != 0) * 3, 0, __unset(stack_28));
    }
    return;
}
