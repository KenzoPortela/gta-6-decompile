#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bfe8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_1417b5120.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_1458e7930.h"

void class_146682770::vf2(struct s_1400032a0_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v7, v13, v14, v15;
    void *v4, *v5, *v8, *v16;
    uint64_t v6, v9, v10, v12;
    struct s_144dd3550_0 *v11;
    uint8_t local_58[12];

    if (a2 == NULL || a2->f0x0_8 != 37) {
        return;
    }
    v1 = a5;
    v2 = a6;
    this->f0xe0_64 = (uint64_t)a2;
    ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, v1, v2);
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    sub_1458e7930(((struct s_14006c4f0_35 *)(this->f0xe0_64)), ((struct s_1401cbc20_1 *)(local_58)));
    v3 = *(uint32_u *)&local_58[8];
    if (v3 == 0) {
        return;
    }
    v4 = ((char *)((void *)this)) + 240;
    v5 = (void *)(*(uint64_u *)local_58 + 8);
    v6 = 0;
    do {
        v7 = *(uint32_u *)(((char *)(v5)) - 8);
        if (v7 + 2 < 3) goto continue_b7;
        v8 = ((char *)(v5)) - 4;
        if (*(uint32_u *)v8 + 2 >= 3) {
            v9 = this->f0xe0_64;
            v10 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v7, 3)));
            v11 = (struct s_144dd3550_0 *)sub_144ddb100(6);
            v12 = ((uint64_t)(sub_144dd3550(v11, *(uint32_u *)v8, 3)));
            v13 = this->f0xec_32;
            v14 = *(uint32_u *)v5;
            v15 = *(uint32_u *)&g_14abbef40;
            this->f0xec_32 = v13 + 1;
            v16 = ((char *)(v4)) + (uint64_t)v13 * 40;
            *(uint64_u *)v16 = 0;
            *(uint64_u *)(((char *)(v16)) + 8) = v9;
            *(uint64_u *)(((char *)(v16)) + 16) = v10;
            *(uint64_u *)(((char *)(v16)) + 24) = v12;
            *(uint32_u *)(((char *)(v16)) + 32) = v14;
            *(uint32_u *)(((char *)(v16)) + 36) = v15;
        }
    continue_b7:
        v6 = v6 + 1;
        v5 = ((char *)(v5)) + 12;
    } while (v6 < v3);
    return;
}
