#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14093d500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/camera/camera_143c7ff70.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

void sub_14093d500(struct s_14093d500_0 *a1)
{
    struct s_14093d500_32 *v1, *v5;
    uint128_t v2, v6;
    uint64_t v3, v7;
    void *v4;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (struct s_14093d500_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        if (v1->f0x50_64 != 0) {
            if (sub_overflow_s8(0, a1->f0xa4_8 & 0x88)) {
                local_b0 = (uint64_t)sub_143c810d0;
                sub_144dd57c0(local_a8, a1, 0, &local_b0, 8);
                *(ptr_u *)&local_a8[24] = (void *)sub_1403b4dc0;
                v2 = *(uint128_u *)local_a8;
                v3 = *(uint64_u *)&local_a8[24];
                v4 = (void *)a1 + 128;
                *(uint64_u *)&local_68[16] = *(uint64_u *)&local_a8[16];
                *(uint64_u *)&local_68[24] = v3;
                *(uint128_u *)local_68 = v2;
                sub_140a53050(v1->f0x50_64, v4, 0xf6c5bd63, local_68, 0, 0);
                v5 = (struct s_14093d500_32 *)a1->f0x58_64;
                local_b0 = (uint64_t)sub_143c810d0;
                sub_144dd57c0(local_a8, a1, 0, &local_b0, 8);
                *(ptr_u *)&local_a8[24] = (void *)sub_1403b4dc0;
                v6 = *(uint128_u *)local_a8;
                v7 = *(uint64_u *)&local_a8[24];
                *(uint64_u *)&local_88[16] = *(uint64_u *)&local_a8[16];
                *(uint64_u *)&local_88[24] = v7;
                *(uint128_u *)local_88 = v6;
                sub_140a53050(v5->f0x50_64, v4, 0x1216b0d8, local_88, 0, 0);
                a1->f0xa4_8 = a1->f0xa4_8 | 8;
            }
        }
    }
    return;
}
