#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d2b3a0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/audio/audio_140d2ac60.h"
#include "americas/src/sub_story/game/audio/audio_14199c210.h"
#include "americas/src/sub_story/game/network/network_141d27140.h"

int32_t sub_140d2b3a0(struct s_140d2b3a0_0 *a1, struct s_140d2b3a0_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v2, v4, v11;
    v256_t v3, v7, v8, v9;
    void *v5;
    uint64_t v6, v10;
    uint8_t local_e8[56];
    uint8_t local_b0[136];

    v1 = a1->f0x458_32;
    if (v1 - 2 > 5) {
        if (v1 != 1) {
            v2 = 0;
        } else {
            v3 = *(v256_u *)a2;
            *(v256_u *)&local_e8[16] = *(v256_u *)((void *)a2 + 16);
            *(v256_u *)local_e8 = v3;
            *(uint64_u *)&local_e8[48] = 2;
            v4 = a2->f0x34_32;
            if (v4 != 0) {
                v5 = (void *)a2 + 56;
                v6 = (uint64_t)v4 << 3;
                if (v4 >= 3) {
                    *(uint32_u *)&local_e8[48] = v4;
                }
                memcpy(local_b0, v5, v6);
                *(uint32_u *)&local_e8[52] = v4;
            }
            v7 = *(v256_u *)((void *)a2 + 72);
            v8 = *(v256_u *)((void *)a2 + 104);
            v9 = *(v256_u *)((void *)a2 + 136);
            *(v256_u *)&local_b0[104] = *(v256_u *)((void *)a2 + 160);
            *(v256_u *)&local_b0[80] = v9;
            *(v256_u *)&local_b0[48] = v8;
            *(v256_u *)&local_b0[16] = v7;
            *(uint64_u *)local_e8 = a1->f0x8_64;
            sub_14199c210(a1, local_e8);
            v10 = VCALL(a1, 23)(a1, local_e8);
            if ((uint8_t)v10 == 0) {
                v11 = 7;
            } else {
                sub_141d27140(a1);
                if (*(uint8_t *)(a1->f0x8_64 + 61) != 0) {
                    v11 = 2;
                } else {
                    sub_140d2ad80(a1, a1->f0x468_64);
                    v11 = 2;
                }
            }
            a1->f0x458_32 = v11;
            v2 = v10;
        }
    } else {
        v2 = (rdi & 0xffffffffffffff00) | 1;
    }
    return v2;
}
