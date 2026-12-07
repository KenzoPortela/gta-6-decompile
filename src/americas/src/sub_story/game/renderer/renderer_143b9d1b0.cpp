#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d0e0.h"

uint64_t class_146534250::vf4(void *a2)
{
    struct s_140d4f600_1 *v1;
    uint64_t v2, v3, v7;
    uint16_t v4;
    void *v5;
    uint32_t v6;
    uint32_t local_c;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)this->f0x8_8 ^ 1) << 3) + 24)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_140d4f600(&local_c, v1);
        v3 = this->f0x10_64;
        v4 = this->f0x18_16;
        v5 = (void *)(v3 + ((uint64_t)v4 << 2));
        if (v4 == 0) {
            return (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != (uint64_t)v5);
        }
        v6 = local_c;
        v7 = (uint32_t)v4 << 2;
        do {
            if (*(uint32_u *)v3 == v6) {
                return (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != (uint64_t)v5);
            }
            v3 = v3 + 4;
            v7 = v7 - 4;
        } while (v7 != 0);
        v3 = (uint64_t)v5;
        v2 = (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != (uint64_t)v5);
    }
    return v2;
}
