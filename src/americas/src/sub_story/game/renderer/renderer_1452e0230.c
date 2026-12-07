#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452e0230.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/task/ai_140501fa0.h"
#include "americas/src/sub_story/game/task/ai_140502d50.h"
#include "americas/src/sub_story/game/network/network_143ebadb0.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"
#include "americas/src/sub_story/game/renderer/renderer_1452e05d0.h"

void sub_1452e0230(struct s_1452e0230_0 *a1, struct s_1452e0230_1 *a2, struct s_1452e0230_2 *a3, struct s_1452e0230_3 *a4)
{
    uint64_t v1, v2, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    v256_t v3;
    int32_t v4;
    uint32_t v6, v7;
    void *v17;
    uint8_t local_1a8[64];
    uint8_t local_168[16];
    uint8_t local_150[16];
    uint8_t local_140[16];
    uint8_t local_130[16];
    uint8_t local_120[40];
    uint64_t local_f8;
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint64_t local_d0;
    uint8_t local_c8[44];
    uint8_t local_98[36];
    uint128_t local_68;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x0_64 + v1 * 44;
        v3 = *(v256_u *)(v2 + 12);
        *(v256_u *)local_c8 = *(v256_u *)v2;
        *(v256_u *)&local_c8[12] = v3;
        if ((float)(int32_t)*(int16_u *)local_c8 >= a4->f0x8_f32) goto continue_b3;
        if (a4->f0x0_f32 >= (float)(int32_t)*(int16_u *)&local_c8[4]) goto continue_b3;
        if ((float)(int32_t)*(int16_u *)&local_c8[2] >= a4->f0xc_f32) goto continue_b3;
        if (a4->f0x4_f32 >= (float)(int32_t)*(int16_u *)&local_c8[6]) goto continue_b3;
        if (*(uint8_t *)&local_c8[28] == 0) {
            v4 = a2->f0x800_32;
            if (v4 != 128) {
                local_68 = *(uint64_u *)local_c8;
                sub_140501fa0(&local_68, local_168);
                a2->f0x800_32 = v4 + 1;
                *(uint128_u *)((void *)a2 + ((int64_t)v4 << 4)) = *(uint128_u *)local_168;
            }
        } else {
            *(ptr_u *)&local_1a8[56] = a1;
            *(ptr_u *)&local_120[32] = a2;
            *(ptr_u *)&local_1a8[48] = a4;
            *(ptr_u *)&local_1a8[40] = a3;
            sub_144e93a10(&local_168[8]);
            sub_144e93a10(local_150);
            sub_144e93a10(local_140);
            sub_144e93a10(local_130);
            sub_144e93a10(local_120);
            v5 = sub_1452e05d0(local_c8, local_168);
            a1 = *(ptr_u *)&local_1a8[56];
            a3 = *(ptr_u *)&local_1a8[40];
            a4 = *(ptr_u *)&local_1a8[48];
            if ((uint32_t)v5 != 0) {
                v6 = (uint32_t)v5 - 2;
                if ((uint32_t)v5 != 2) {
                    v7 = a3->f0x1200_32;
                    if (v7 != 128) {
                        v8 = *(uint64_u *)&local_168[8];
                        *(uint64_u *)&local_120[24] = v6;
                        *(uint64_u *)&local_120[16] = *(uint64_u *)local_168;
                        v9 = v7;
                        v10 = 0;
                        for (;;) {
                            if ((uint32_t)v9 == 128) {
                                v10 = v10 + 1;
                                a3 = *(ptr_u *)&local_1a8[40];
                            } else {
                                *(uint32_u *)&local_98[32] = 0;
                                *(v256_u *)local_98 = v256(0, 0, 0, 0);
                                sub_144e93a10(local_f0);
                                sub_144e93a10(local_e0);
                                sub_144e93a10(&local_d0);
                                v11 = v10 + 1;
                                v12 = (uint64_t)local_1a8 + ((uint64_t)((uint32_t)v10 + 2) << 4);
                                v13 = *(uint64_u *)(v12 + 72);
                                local_f8 = *(uint64_u *)&local_120[16];
                                *(uint64_u *)local_f0 = v8;
                                v14 = (uint64_t)local_1a8 + (v11 << 4);
                                v15 = *(uint64_u *)(v14 + 72);
                                v16 = *(uint64_u *)(v12 + 64);
                                *(uint64_u *)&local_f0[8] = *(uint64_u *)(v14 + 64);
                                *(uint64_u *)local_e0 = v15;
                                *(uint64_u *)&local_e0[8] = v16;
                                local_d0 = v13;
                                sub_140502d50(&local_f8, local_98);
                                a3 = *(ptr_u *)&local_1a8[40];
                                a3->f0x1200_32 = v9 + 1;
                                v17 = (void *)a3 + (int64_t)(int32_t)v9 * 36;
                                *(uint32_u *)(v17 + 32) = *(uint32_u *)&local_98[32];
                                *(v256_u *)v17 = *(v256_u *)local_98;
                                v10 = v11;
                            }
                            if (v10 == *(uint64_u *)&local_120[24]) {
                                a1 = *(ptr_u *)&local_1a8[56];
                                a4 = *(ptr_u *)&local_1a8[48];
                                break;
                            }
                            v9 = a3->f0x1200_32;
                        }
                    }
                }
            }
            a2 = *(ptr_u *)&local_120[32];
        }
    continue_b3:
        v1 = v1 + 1;
    } while (v1 < a1->f0x8_16);
    return;
}
