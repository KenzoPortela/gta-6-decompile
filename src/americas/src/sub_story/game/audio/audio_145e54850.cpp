#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e54850.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/peds/peds_1403929d0.h"
#include "americas/src/sub_story/game/audio/audio_140d2ac60.h"
#include "americas/src/sub_story/game/audio/audio_140d2b3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c55d0.h"
#include "americas/src/sub_story/game/task/ai_1419045c0.h"

int8_t class_1466266f0::vf23(struct s_145e54850_1 *a2)
{
    uint32_t v1, v4;
    struct s_145e54850_33 *v2, *v3;
    void *v5;
    uint64_t v6;
    v256_t v7, v8, v9;
    struct s_145e54850_34 *v10;
    uint8_t local_e8[56];
    uint8_t local_b0[136];

    v1 = *(uint32_u *)(this->f0x8_64 + 136);
    if (v1 == 0) {
        return 0;
    }
    if (this->f0x4c8_32 >= v1) {
        return 0;
    }
    if (this->f0x4b8_64 == 0) {
        return 0;
    }
    v2 = (struct s_145e54850_33 *)this->f0x4c0_64;
    if (v2 != NULL) {
        sub_140d2acc0(v2);
        v3 = (struct s_145e54850_33 *)this->f0x4c0_64;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        this->f0x4c0_64 = 0;
    }
    *(uint64_u *)&local_e8[32] = a2->f0x20_64;
    *(v256_u *)local_e8 = *(v256_u *)a2;
    *(uint64_u *)&local_e8[48] = 2;
    v4 = a2->f0x34_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)a2)) + 56;
        v6 = (uint64_t)v4 << 3;
        if (v4 > 2) {
            *(uint32_u *)&local_e8[48] = v4;
        }
        memcpy(local_b0, v5, v6);
        *(uint32_u *)&local_e8[52] = v4;
    }
    v7 = *(v256_u *)(((char *)((void *)a2)) + 72);
    v8 = *(v256_u *)(((char *)((void *)a2)) + 104);
    v9 = *(v256_u *)(((char *)((void *)a2)) + 136);
    *(v256_u *)&local_b0[104] = *(v256_u *)(((char *)((void *)a2)) + 160);
    *(v256_u *)&local_b0[80] = v9;
    *(v256_u *)&local_b0[48] = v8;
    *(v256_u *)&local_b0[16] = v7;
    *(uint64_u *)&local_e8[40] = (uint64_t)sub_1410c58b0(this, this->f0x4c8_32);
    if ((uint8_t)sub_140d2b3a0(((struct class_1466264d0 *)(this->f0x4b8_64)), ((struct s_1400668b0_32 *)(local_e8))) != 0) {
        if ((uint8_t)sub_141904670(((struct s_1407e9180_32 *)(this->f0x8_64)), ((struct class_146627e80 *)(this->f0x10_64)), __noarg, __noarg) != 0) {
            v10 = (struct s_145e54850_34 *)this->f0x4b8_64;
            this->f0x468_64 = v10->f0x468_64;
            return 1;
        }
    }
    return 0;
}
