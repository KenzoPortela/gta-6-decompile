#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140071d10.h"
#include "americas/src/sub_story/game/scene/scene_140071d40.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_141350960.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_14652bc30::vf8(struct s_1400720b0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1, v5, v7, v9, v13;
    uint32_t v2, v14, v16, v20, v21, v25, v28;
    void *v3, *v22;
    uint64_t v4, v10, v11, v18, v19, v26, v27;
    bool v6;
    struct s_140072420_33 *v8;
    struct s_140072420_32 *v12;
    struct s_140072420_35 *v15;
    struct s_140072420_36 *v17;
    struct s_140072420_38 *v23;
    struct s_140072420_39 *v24;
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
    v1 = a2->f0x8_32;
    v2 = a2->f0x44_32;
    v3 = (void *)a2->f0x48_64;
    v4 = sub_140071d10(v2, v3);
    v5 = (uint32_t)sub_140071d40(v2, v3) + (uint32_t)v4;
    if (v1 <= v5) {
        return (uint32_t)v5;
    }
    *(uint32_u *)&local_68[36] = v5;
    *(ptr_u *)&local_68[16] = a2;
    *(uint32_u *)&local_68[32] = v1;
    *(ptr_u *)&local_68[24] = this;
    v6 = v2 == 0;
    if (v6) {
        v7 = 0;
        v8 = (struct s_140072420_33 *)(uint64_t)(uint32_t)v5;
    } else {
        v9 = this->f0x4c_32;
        v10 = (uint64_t)v2 << 3;
        v11 = 0;
        v7 = 0;
        do {
            v12 = ((struct s_140072420_32 *)(*(ptr_u *)(((char *)(v3)) + v11)));
            v8 = (struct s_140072420_33 *)v12->f0xa8_64;
            if (v8 == NULL) goto continue_b7;
            v13 = v8->f0x24_32;
            if (v13 <= v9) {
                v14 = 0;
            } else {
                v8 = (struct s_140072420_33 *)sub_1413515f0((uint32_t)v13, ((void *)(v8->f0x28_64)), (uint32_t)v9);
                v14 = *(uint32_u *)(((char *)((void *)v8)) + 4);
            }
            v12->f0x94_32 = v14;
            v7 = v7 + v14;
        continue_b7:
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    v15 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_68[16]));
    v16 = *(uint32_u *)&local_68[32];
    v17 = ((struct s_14000b5b0_32 *)(*(ptr_u *)&local_68[24]));
    v15->f0xc_32 = v7;
    if (v7 <= *(int32_u *)&local_68[36]) {
        return (uint64_t)v8;
    }
    v18 = (uint64_t)(((int64_t)v7 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v19 = (uint64_t)local_68 - v18;
    *(uint64_u *)&local_68[8] = v19;
    *(uint32_u *)local_68 = v7;
    if (v6) {
        v20 = 0;
    } else {
        v21 = v17->f0x4c_32;
        v22 = ((char *)(v3)) + ((uint64_t)v2 << 3);
        v20 = 0;
        do {
            v23 = ((struct s_140072420_33 *)(*(ptr_u *)(*(uint64_u *)v3 + 168)));
            if (v23 == NULL) goto continue_b17;
            v24 = (struct s_140072420_39 *)sub_1413515f0(v23->f0x24_32, ((void *)(v23->f0x28_64)), v21);
            v25 = v24->f0x4_32;
            if (v25 == 0) goto continue_b17;
            v26 = v24->f0x8_64;
            v27 = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 5);
            for (;;) {
                v28 = v20 + 1;
                *(uint64_u *)(v19 + ((uint64_t)v20 << 3)) = v26;
                if (v27 != 48) {
                    v20 = v28;
                    v26 = v26 + 48;
                    v27 = v27 - 48;
                } else {
                    v20 = v28;
                    break;
                }
            }
        continue_b17:
            v3 = ((char *)(v3)) + 8;
        } while (v3 != v22);
    }
    *(uint32_u *)&local_68[4] = v20;
    v8 = (struct s_140072420_33 *)sub_143b5c760(((struct s_14005bce0_43 *)(v15)), ((struct s_1400095e0_32 *)(local_68)), *(uint32_u *)&local_68[36], v16);
    return (uint64_t)v8;
}
