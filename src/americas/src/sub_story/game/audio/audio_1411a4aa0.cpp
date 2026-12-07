#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a4aa0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/task/ai_140556310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1463d5e20::sub_1411a4aa0(struct s_1411a4aa0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    int8_t v1, v2, v21;
    struct s_1411a4aa0_32 *v3;
    uint64_t v4, v5, v6, v8, v9, v10, v12, v13, v17, v18, v19;
    void *v7;
    uint32_t v11;
    int32_t v14;
    struct s_1404f8e80_0 *v15, *v16;
    struct s_1411a4aa0_33 *v20;
    uint64_t local_48;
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
    local_48 = rax;
    v1 = this->f0xf6_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a2->f0xf6_8;
        if (v2 == 0) {
            return;
        }
        v3 = (struct s_1411a4aa0_32 *)a2->f0x20_64;
        v4 = (uint64_t)((uint32_t)v2 << 2) * 3;
        v5 = (uint32_t)(v4 + 15) & 0x1ff0;
        __chkstk();
        v6 = (uint64_t)&local_48 - v5;
        v7 = (void *)this->f0x20_64;
        v8 = v4 + (uint64_t)v3;
        v9 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v10 = 0;
        do {
            v11 = v3->f0x0_32;
            v12 = 0;
            while (*(uint32_u *)(((char *)(v7)) + v12) != v11) {
                v12 = v12 + 12;
                if (v9 == v12) {
                    v13 = v6 + (uint64_t)(uint32_t)v10 * 12;
                    *(uint32_u *)(v13 + 8) = v3->f0x8_32;
                    *(uint64_u *)v13 = v3->f0x0_64;
                    v10 = (uint32_t)v10 + 1;
                    break;
                }
            }
            v3 = ((struct s_140214c90_1 *)(((char *)((void *)v3)) + 12));
        } while ((uint64_t)v3 != v8);
        if ((uint32_t)v10 == 0) {
            return;
        }
        v14 = v10 + v1;
        local_48 = (uint64_t)this;
        v15 = (struct s_1404f8e80_0 *)sub_144f97130(mulhi_u64((uint64_t)v14, 12) == 0 ? (int64_t)v14 * 12 : -1);
        if (v15 != NULL && v14 != 0) {
            v16 = v15;
            v17 = ((int64_t)v14 << 2) + ((int64_t)v14 << 3);
            do {
                sub_1404f8e80(v16);
                v16 = ((struct s_14001b020_1 *)(((char *)((void *)v16)) + 12));
                v17 = v17 - 12;
            } while (v17 != 0);
        }
        v18 = (uint64_t)((uint32_t)v1 << 2) * 3;
        memcpy(v15, v7, v18);
        v19 = (int32_t)v10;
        memcpy(((char *)((void *)v15)) + v18, ((void *)(v6)), (v19 << 2) + (v19 << 3));
        v20 = (struct s_1411a4aa0_33 *)local_48;
        v20->f0xf6_8 = (uint8_t)v10 + v1;
        v21 = v20->f0x106_8;
        if ((v21 & 2) != 0) {
            if (__builtin_expect(!!((v21 & 4) == 0), 0)) {
                if (v7 != NULL) {
                    sub_144d9c130(((uint64_t)(v7)));
                    v20 = (struct s_1411a4aa0_33 *)local_48;
                }
            } else if (v7 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(((char *)(v7)) - 8, 8);
                v20 = (struct s_1411a4aa0_33 *)local_48;
            }
        }
        v20->f0x20_64 = (uint64_t)v15;
        v20->f0x106_8 = (v20->f0x106_8 & 0xf9) | 2;
    } else {
        this->f0x106_8 = this->f0x106_8 & 0xfd;
        this->f0xf6_8 = a2->f0xf6_8;
        this->f0x20_64 = a2->f0x20_64;
    }
    return;
}
