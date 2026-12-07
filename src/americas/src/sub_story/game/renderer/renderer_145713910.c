#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145713910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ac500.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_145713910(struct s_145713910_0 *a1, struct s_145713910_1 *a2)
{
    uint32_t v1, v2;
    struct s_1413ac500_0 *v3;
    uint64_t v4, v6, v10;
    void *v5, *v7, *v8;
    struct s_1450caf90_0 *v9;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_143b5c090(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_1413ac500_0 *)a2->f0x8_64;
            v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
            v5 = (void *)(a1->f0x8_64 + 16);
            v6 = 16;
            for (;;) {
                v7 = v5 - 16;
                if ((uint64_t)v5 == 16) goto continue_b11;
                v8 = (void *)v3 + v6;
                *(uint128_t *)v7 = *(uint128_t *)(v8 - 16);
                v9 = *(ptr_u *)v8;
                *(ptr_u *)v5 = v9;
                if (v9 != NULL) {
                    sub_1450caf90(v9, v5);
                }
                *(uint128_u *)(v5 + 8) = *(uint128_u *)(v8 + 8);
            continue_b11:
                if (v6 - v4 != -32) {
                    v5 = v5 + 48;
                    v6 = v6 + 48;
                } else {
                    break;
                }
            }
            do {
                sub_1413ac500(v3);
                v3 = (void *)v3 + 48;
                v4 = v4 - 48;
            } while (v4 != 0);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
