#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb46d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

int32_t class_1464022f0::vf8(struct s_1403e9ea0_1 *a2, void *a3)
{
    uint64_t rsi;
    uint64_t rax;
    uint8_t v1, v2, v6;
    uint64_t v3, v12, v13;
    uint16_t v4;
    struct s_141bb46d0_32 *v5;
    uint32_t v7, v9, v10, v11;
    struct s_141bb46d0_33 *v8;

    v1 = a2->f0x394_8;
    v2 = ~v1;
    v3 = ((uint64_t)(uint32_t)((rax & 0xffffffffffffff00) | v1) & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(((((v1 & 2) == 0) | v2) & 1) == 0), 0)) {
        v4 = a2->f0x114_32;
        if (!((v4 >> 13) & 1) && (((v1 & 4) == 0) | !((v4 >> 14) & 1)) != 0) {
            return 0;
        }
    }
    v5 = (struct s_141bb46d0_32 *)this->f0x2a8_64;
    v6 = (v5 != NULL) & (this->f0x2d8_32 != 0);
    if (v6 == 1) {
        v7 = v5->f0x40_32;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) {
                v3 = v10;
            } else {
                v11 = v10 & 0x7fe0000;
                if (v11 == (v7 & 0xfffe0000)) {
                    v12 = v9 * v8->f0x8_32 + v8->f0x0_64;
                    v3 = v11;
                    v13 = VCALL(a3, 2)(a3, v12, a3, v3);
                    return (rsi & 0xffffffffffffff00) | (v6 & (uint8_t)v13);
                }
                v3 = v11;
            }
        }
        v12 = 0;
        v13 = VCALL(a3, 2)(a3, v12, a3, v3);
        return (rsi & 0xffffffffffffff00) | (v6 & (uint8_t)v13);
    }
    v13 = 0;
    return (rsi & 0xffffffffffffff00) | (v6 & (uint8_t)v13);
}
