#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df28b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/network/network_141df2980.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

int32_t sub_141df28b0(uint32_t a1)
{
    struct s_141df28b0_32 *v1;
    int32_t v2, v6, v9;
    void *v3;
    uint32_t v4;
    uint64_t v5, v7;
    struct s_141df28b0_33 *v8;

    v1 = *(ptr_u *)&g_14a951458;
    sub_140004b40(&g_14ab7f9a0);
    sub_140004b40(&g_14ab7f9a0);
    v2 = v1->f0x28c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v2 >= 1) {
        v3 = (void *)v1 + 8;
        v4 = 0;
        v5 = __clobbered_rcx;
        v6 = v2;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(v3 + ((uint32_t)*(uint16_u *)((void *)v1 + ((uint64_t)v4 << 1) + 588) << 4) + 8);
            if (v8 == NULL) goto continue_b5;
            if ((v8->f0x28_8 & 2) == 0 || v8->f0x10c_32 != a1) goto continue_b5;
            v5 = (v5 & 0xffffffffffffff00) | v8->f0x112_8;
            if ((uint8_t)sub_144fc30b0(v5) != 0) {
                sub_141df2980(v1, v8);
                v4 = v4 - 1;
                v6 = v6 - 1;
                v5 = __clobbered_rcx;
                v7 = (v7 & 0xffffffffffffff00) | 1;
            }
        continue_b5:
            v9 = v4 + 1;
            if (v9 >= v6) {
                sub_144d9dab0(&g_14ab7f9a0);
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
            v4 = v9;
        }
    }
    v7 = 0;
    sub_144d9dab0(&g_14ab7f9a0);
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}
