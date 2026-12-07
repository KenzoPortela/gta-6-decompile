#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14256d0b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_14256ce70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14256d0b0(uint64_t a1, struct s_14256d0b0_1 *a2)
{
    void *v1, *v4, *v6, *v7;
    uint32_t v2;
    uint64_t v3, v5, v9, v10, v11;
    uint16_t v8;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        local_48 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 656 + (uint64_t)v1;
        do {
            v4 = v1 + 16;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b9;
                *(uint8_t *)v6 = 128;
                v7 = v4 + v5 * 40;
                v8 = *(uint16_u *)(v7 + 18);
                if (v8 == 0) goto continue_b9;
                v9 = (uint64_t)v8 * 176;
                v10 = *(uint64_u *)(v7 + 8);
                v11 = 0;
                do {
                    sub_14256cec0(v10 + v11);
                    v11 = v11 + 176;
                } while (v9 != v11);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b9:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 656;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
