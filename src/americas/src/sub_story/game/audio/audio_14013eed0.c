#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14013eed0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_1451d8c80.h"

void sub_14013eed0(uint32_t a1)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14013eed0_32 *v1;
    void *v2, *v7, *v11, *v13;
    uint32_t v3, v8, v9, v10;
    uint64_t v4, v5, v6, v12, v14;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    v1 = (struct s_14013eed0_32 *)sub_144e3bfa0(&g_14ab83cd8);
    v2 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)a1 << 3));
    v3 = v1->f0x4_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = *(uint32_u *)&g_14ab83cac;
        v6 = 0;
        v7 = *(ptr_u *)&g_14ab83c98;
        v8 = v3;
        for (;;) {
            v9 = (uint32_t)v5 * a1 + (uint32_t)v6;
            v10 = *(uint32_u *)(v7 + ((uint64_t)(v9 >> 5) << 2));
            if ((v10 >> (v9 & 0x1f)) & 1) {
                v11 = *(ptr_u *)(v1->f0x8_64 + (v6 << 3));
                v4 = VCALL(v11, 5)(v11, v5, v7, v10);
                v8 = v1->f0x4_32;
                v5 = *(uint32_u *)&g_14ab83cac;
                v7 = *(ptr_u *)&g_14ab83c98;
            } else {
                v4 = 0;
            }
            v6 = v6 + 1;
            if (v6 >= v8) break;
            if ((uint8_t)v4 != 0) break;
        }
    }
    VCALL(v2, 10)(v2, (uint32_t)v4);
    v12 = sub_1451d8c80();
    v13 = *(ptr_u *)v2;
    v14 = (uint8_t)v12;
    __indirect_jump(*(uint64_u *)(v13 + (v14 << 3) + 128),   v14,   v2,   v13);
}
