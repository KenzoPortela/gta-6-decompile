#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce0990.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_142ce0900.h"
#include "americas/src/sub_story/game/streaming/streaming_144a2f080.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

struct class_1466c8f50 *class_14635c5f0::vf20(struct s_142ce0990_1 *a2)
{
    struct s_142ce0990_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11, v12;
    void *v9;
    struct class_1466c8f50 *v10;
    uint128_t v13;
    uint8_t v14;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466c8f50 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x2c_32;
            v12 = this->f0x28_32;
            v13 = this->f0x24_32;
            v14 = this->f0x20_8;
            ((struct class_1466c8f50 *)(v10))->ctor_2(((struct s_1400016d0_33 *)(sub_144f200a0(*(uint32_u *)(a2->f0x108_64 + 104)))), v14, v13, v12, v11);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
