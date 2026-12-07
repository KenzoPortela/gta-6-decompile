#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14277ccb0.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/task/ai_142644740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14277ccb0(struct s_14277ccb0_0 *a1)
{
    uint64_t v1, v5;
    struct s_14277ccb0_0 *v2;
    uint32_t v3;
    struct s_14277ccb0_32 *v4;
    int32_t v6;

    if (a1->f0x10_16 == 0) {
        if (a1->f0x12_16 != 0) {
            v1 = a1->f0x8_64;
            if (v1 != 0) {
                sub_144d9c130(v1); return;
            }
        }
        return;
    }
    v2 = a1;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8);
        if (v4 != NULL) {
            if (v4->f0x2a_16 != 0) {
                v5 = v4->f0x20_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
        }
        v6 = v3 + 1;
        if (v6 < v2->f0x10_16) {
            v3 = v6;
        } else {
            v3 = 0;
            v2 = NULL;
        }
    } while (((v2 != NULL) | (v3 != 0)) != 0);
    if (a1->f0x12_16 != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
