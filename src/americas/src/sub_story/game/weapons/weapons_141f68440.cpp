#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68440.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/task/ai_1452467c0.h"

uint64_t class_146195080::vf8(struct s_1400095e0_32 *a2)
{
    uint32_t v1, v5, v8;
    void *v2, *v3;
    struct s_141f68440_33 *v4;
    uint64_t v6, v7;
    uint8_t local_c8[32];
    uint8_t local_a8[8];

    this->f0x4d_16 = 0;
    *(uint64_u *)local_a8 = 32;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    do {
        v4 = ((struct s_1400095e0_32 *)(*(ptr_u *)(*(uint64_u *)v2 + 16)));
        sub_1452467c0(v4->f0x4_32, ((void *)(v4->f0x8_64)), ((struct s_140001550_33 *)(local_a8)));
        v5 = *(uint32_u *)&local_a8[4];
        if (v5 == 0) {
            v6 = v5;
            goto continue_b9;
        }
        v6 = (uint64_t)v5 << 2;
        v7 = 0;
        do {
            v8 = *(uint32_u *)(local_c8 + v7 + 40);
            if (v8 != 0x300c) {
                if (v8 == 0x3009) {
                    this->f0x4d_8 = 1;
                }
            } else {
                this->f0x4e_8 = 1;
            }
            v7 = v7 + 4;
        } while (v6 != v7);
    continue_b9:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v3);
    return v6;
}
