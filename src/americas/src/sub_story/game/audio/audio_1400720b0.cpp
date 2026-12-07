#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_140071d10.h"
#include "americas/src/sub_story/game/scene/scene_140071d40.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/control/control_141216790.h"
#include "americas/src/sub_story/game/audio/audio_141cd2cc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14652bdf0::vf8(struct s_1400720b0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v8, v13, v14, v15, v20, v33;
    void *v2, *v22, *v26, *v30, *v34;
    int32_t v3, v5, v17, v27, v28, v29, v32;
    uint64_t v6, v7, v9, v10, v18, v19, v21, v23, v31, v35;
    struct s_1400720b0_32 *v11;
    struct s_1400720b0_33 *v12;
    struct s_1400720b0_36 *v16;
    struct s_1400720b0_38 *v24;
    struct s_1400720b0_39 *v25;
    uint8_t local_78[16];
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
    v1 = a2->f0x44_32;
    v2 = (void *)a2->f0x48_64;
    v3 = a2->f0x8_32;
    *(ptr_u *)&local_78[8] = this;
    v4 = (uint32_t)sub_140071d10(v1, v2);
    v5 = (uint32_t)sub_140071d40(v1, v2) + v4;
    *(uint32_u *)&local_68[32] = v3;
    *(uint32_u *)&local_68[36] = v5;
    if (v3 <= v5) {
        return;
    }
    *(ptr_u *)&local_68[24] = a2;
    if (v1 == 0) {
        v6 = 0;
        v7 = 0;
        v8 = 0;
    } else {
        v9 = (uint64_t)v1 << 3;
        v10 = 0;
        v8 = 0;
        v7 = 0;
        v6 = 0;
        do {
            v11 = ((struct s_1400720b0_32 *)(*(ptr_u *)(((char *)(v2)) + v10)));
            if (v11->f0x79_8 == 0) {
                *(uint32_u *)&local_68[20] = v8;
                sub_140090e10(((struct class_14652ba50 *)(v11)));
                v12 = (struct s_1400720b0_33 *)sub_141217070(v11, 0);
                *(uint64_u *)local_78 = v7;
                v13 = v12->f0x4_32;
                v14 = *(uint32_u *)(((char *)(sub_141217070(v11, 1))) + 4);
                v15 = *(uint32_u *)(((char *)(sub_141217070(v11, 2))) + 4);
                v11->f0x94_32 = v14 + v13 + v15;
                v8 = *(uint32_u *)&local_68[20] + v13;
                v7 = (uint32_t)*(uint64_u *)local_78 + v15;
                v6 = (uint32_t)v6 + v14;
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    v16 = ((struct s_1400720b0_36 *)(*(ptr_u *)&local_68[24]));
    v17 = (uint32_t)(v6 + v7) + v8;
    v16->f0xc_32 = v17;
    if (v17 <= *(int32_u *)&local_68[36]) {
        return;
    }
    sub_141cd2cc0(v16);
    if ((int32_t)v8 < 1) {
        v18 = (uint64_t)local_78;
    } else {
        v19 = (((uint64_t)v8 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v18 = (uint64_t)local_78 - v19;
        *(uint32_u *)&local_68[4] = 0;
        *(uint64_u *)&local_68[8] = v18;
        *(uint32_u *)local_68 = v8;
        v20 = v16->f0x44_32;
        if (v20 != 0) {
            v21 = (uint64_t)v20 << 3;
            v22 = *(ptr_u *)(*(uint64_u *)&local_68[24] + 72);
            v23 = 0;
            do {
                v24 = ((struct s_1400720b0_38 *)(*(ptr_u *)(((char *)(v22)) + v23)));
                if (v24->f0x79_8 == 0) {
                    v25 = (struct s_1400720b0_39 *)sub_141217070(v24, 0);
                    v26 = (void *)v25->f0x8_64;
                    sub_1412170b0(((struct s_140003fc0_0 *)(local_68)), ((void *)(((uint64_t)*(uint32_u *)&local_68[4] << 2) + *(uint64_u *)&local_68[8])), v26, ((char *)(v26)) + ((uint64_t)v25->f0x4_32 << 2));
                }
                v23 = v23 + 8;
            } while (v21 != v23);
        }
        v16 = ((struct s_1400720b0_36 *)(*(ptr_u *)&local_68[24]));
        v27 = *(uint32_u *)&local_68[32];
        v28 = (uint32_t)sub_141217330(v16, ((struct s_1400095e0_32 *)(local_68)), *(uint32_u *)&local_68[36], (uint32_t)v27);
        *(uint32_u *)&local_68[36] = v28;
        if (v27 <= v28) {
            return;
        }
        if ((int32_t)v16->f0x90_32 > (int32_t)v16->f0x94_32) {
            return;
        }
    }
    if ((int32_t)v6 >= 1) {
        v29 = *(uint32_u *)&local_68[32];
        v30 = *(ptr_u *)&local_78[8];
        v31 = *(uint32_u *)&local_68[36];
        *(uint32_u *)(v18 - 8) = 1;
        *(uint32_u *)(v18 - 16) = v29;
        v32 = (uint32_t)((struct class_14652bdf0 *)(v30))->sub_141216790((uint32_t)v6, v31, v16, __unset(stack_28), __unset(stack_30));
        *(uint32_u *)&local_68[36] = v32;
        if (v29 <= v32) {
            return;
        }
        if ((int32_t)v16->f0x90_32 > (int32_t)v16->f0x94_32) {
            return;
        }
    }
    if ((int32_t)v7 >= 1) {
        v33 = *(uint32_u *)&local_68[32];
        v34 = *(ptr_u *)&local_78[8];
        v35 = *(uint32_u *)&local_68[36];
        *(uint32_u *)(v18 - 8) = 2;
        *(uint32_u *)(v18 - 16) = v33;
        ((struct class_14652bdf0 *)(v34))->sub_141216790((uint32_t)v7, v35, v16, __unset(stack_28), __unset(stack_30));
    }
    return;
}
