#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145cc3030.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/network/network_141df2980.h"
#include "americas/src/sub_story/game/text/text_141f9a790.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

void sub_145cc3030(void *a1)
{
    struct s_145cc3030_32 *v1;
    int32_t v2, v6, v8;
    void *v3;
    uint32_t v4;
    uint64_t v5;
    struct s_145cc3030_33 *v7;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14a951458;
    sub_140004b40(&g_14ab7f9a0);
    sub_140004b40(&g_14ab7f9a0);
    v2 = v1->f0x28c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v2 <= 0) {
        sub_144d9dab0(&g_14ab7f9a0);
        return;
    }
    v3 = (void *)v1 + 8;
    v4 = 0;
    v5 = __clobbered_rcx;
    v6 = v2;
    for (;;) {
        v7 = *(ptr_u *)(v3 + ((uint32_t)*(uint16_u *)((void *)v1 + ((uint64_t)v4 << 1) + 588) << 4) + 8);
        if (v7 != NULL) {
            if ((v7->f0x28_8 & 2) != 0) {
                v5 = (v5 & 0xffffffffffffff00) | v7->f0x112_8;
                if ((uint8_t)sub_144fc30b0(v5) == 0) {
                    VCALL(v7, 72)(v7, &local_58);
                    local_68 = local_58;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, &local_68)   != 0) {
                        sub_141df2980(v1, v7);
                        v4 = v4 - 1;
                        v6 = v6 - 1;
                        v5 = __clobbered_rcx;
                    } else {
                        v5 = __clobbered_rcx;
                    }
                }
            }
        }
        v8 = v4 + 1;
        if (v8 >= v6) break;
        v4 = v8;
    }
    sub_144d9dab0(&g_14ab7f9a0);
    return;
}
