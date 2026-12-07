#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412d29a0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_1464f1c50::vf1(struct s_140096f50_37 *a2, void *a3)
{
    void *v1, *v4, *v6, *v9;
    struct s_1412d29a0_32 *v2;
    uint32_t v3, v5, v7, v8;

    v1 = (void *)a2->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x8_32;
    if (v3 != 0) {
        v4 = (void *)sub_140504440(((void *)(v2->f0x0_64)), v2->f0x8_32, v3);
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 34))(v4, __noarg, v3)   != 0) {
                sub_144ed0120(a3, 0, ((void *)(VCALL(v4, 7)(v4))));
            }
        }
    }
    v5 = this->f0xc_32;
    if (v5 != 0) {
        v6 = (void *)sub_140504440(((void *)(v2->f0x0_64)), v2->f0x8_32, v5);
        if (v6 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 34))(v6, __noarg, v5)   != 0) {
                sub_144ed0120(a3, 1, ((void *)(VCALL(v6, 7)(v6))));
            }
        }
    }
    v8 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    v7 = this->f0x10_32;
    if (v7 == 0) {
        return v8;
    }
    v9 = (void *)sub_140504440(((void *)(v2->f0x0_64)), v2->f0x8_32, v7);
    if (v9 == NULL) {
        return v8;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 34))(v9, __noarg, v7)   == 0) {
        return v8;
    }
    sub_144ed0120(a3, 2, ((void *)(VCALL(v9, 7)(v9))));
    return v8;
}
