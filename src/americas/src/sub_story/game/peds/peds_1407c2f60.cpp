#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c2f60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141278300.h"
#include "americas/src/sub_story/game/streaming/streaming_14128f9b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_146680260::vf3(void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1407c2f60_32 *v1;
    uint32_t v2, v11;
    uint64_t v3, v4, v5, v6, v8, v10;
    uint8_t v7, v9, v13;
    uint128_t v12;
    v256_t v14;
    uint8_t local_f8[32];
    uint8_t local_c8[48];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint128_t local_78;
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
    v1 = (struct s_1407c2f60_32 *)VCALL(a2, 1)(a2, 0);
    v2 = this->f0x44_32;
    v3 = (uint64_t)v2 << 2;
    v4 = (v3 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_f8 - v4;
    if (v2 != 0) {
        *(ptr_u *)&local_68[32] = a2;
        *(ptr_u *)&local_68[24] = a3;
        v6 = 0;
        v7 = 0;
        do {
            v8 = sub_1400746e0(((struct class_146699e40 *)(v1->f0x8_64)), *(uint32_u *)(this->f0x48_64 + v6), ((void *)(v5 + v6)));
            v6 = v6 + 4;
            v9 = v7 | ((uint8_t)v8 ^ 1);
            v7 = v9;
        } while (v3 != v6);
        if ((v9 & 1) != 0) {
            return 0;
        }
        a2 = *(ptr_u *)&local_68[32];
        a3 = *(ptr_u *)&local_68[24];
    }
    v10 = this->f0x58_64;
    v11 = this->f0x54_32;
    *(uint64_u *)local_88 = v5;
    *(uint32_u *)&local_88[8] = v2;
    *(uint64_u *)local_98 = v10;
    *(uint32_u *)&local_98[8] = v11;
    sub_14128f9b0(local_f8, ((struct class_146699e40 *)(v1->f0x8_64)), ((struct s_140004ce0_1 *)(local_88)), local_98);
    v12 = *(uint128_t *)local_f8;
    v13 = this->f0x60_8;
    *(uint128_t *)local_68 = *(uint128_t *)&local_f8[16];
    local_78 = v12;
    *(ptr_u *)(v5 - 8) = ((char *)((void *)v1)) + 16;
    *(ptr_u *)(v5 - 16) = local_68;
    sub_141278300(v13, local_c8, a2, &local_78, __unset(stack_28), __unset(stack_30));
    v14 = *(v256_u *)local_c8;
    *(v256_u *)(((char *)(a3)) + 16) = *(v256_u *)&local_c8[16];
    *(v256_u *)a3 = v14;
    return 1;
}
