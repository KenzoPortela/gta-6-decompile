#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a02d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_140d60520.h"

void class_146484d80::vf15(struct s_140007b80_0 *a2)
{
    struct s_1451a02d0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    int32_t v7;

    if (this->f0x20_16 == 0) {
        return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 16));
    v2 = 0;
    do {
        v3 = *(uint64_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
        if (v3 != 0) {
            v4 = a2->f0x0_64;
            v5 = a2->f0x8_64;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v6 = ((fn_t)v5)(v3);
            } else {
                v6 = ((fn_t)v5)(v4, v3);
            }
            if ((uint8_t)v6 != 0) break;
        }
        v7 = v2 + 1;
        if (v7 < v1->f0x10_16) {
            v2 = v7;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}
