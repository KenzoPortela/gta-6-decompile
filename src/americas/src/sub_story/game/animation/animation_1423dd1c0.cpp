#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dd1c0.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"

uint64_t class_1462b4ca0::vf23(void *a2, void *a3)
{
    struct s_1423dd1c0_32 *v1;
    uint64_t v2;
    void *v3;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1423dd1c0_32 *)this->f0x60_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        do {
            v3 = (void *)v1->f0x0_64;
            local_48 = *(uint128_t *)a3;
            local_58 = *(uint128_t *)a2;
            v2 = VCALL(v3, 23)(v3, &local_58, &local_48);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            v1 = (struct s_1423dd1c0_32 *)v1->f0x8_64;
        } while (v1 != NULL);
    }
    return v2;
}
