#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c34e50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/network/network_141df28b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

int32_t sub_143c34e50(uint32_t a1)
{
    struct s_143c34e50_32 *v1;
    int32_t v2;
    uint32_t v3;
    void *v4;
    int64_t v5, v7;
    struct s_143c34e50_33 *v6;

    sub_140004b40(&g_14ab7f9a0);
    v1 = *(ptr_u *)&g_14a951458;
    sub_140004b40(&g_14ab7f9a0);
    v2 = v1->f0x28c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v2 < 1) {
        v3 = 0;
        sub_144d9dab0(&g_14ab7f9a0);
        return v3;
    }
    v4 = (void *)v1 + 8;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + ((uint32_t)*(uint16_u *)((void *)v1 + (v5 << 1) + 588) << 4) + 8);
        if (v6 == NULL) goto continue_143c34ed4;
        if ((v6->f0x28_8 & 2) == 0 || v6->f0x10c_32 != a1) goto continue_143c34ed4;
        if ((uint8_t)sub_144fc30b0((__clobbered_rcx & 0xffffffffffffff00) | v6->f0x112_8) != 0) {
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_14ab7f9a0);
            return v3;
        }
    continue_143c34ed4:
        v5 = v5 + 1;
        sub_140004b40(&g_14ab7f9a0);
        v7 = (int32_t)v1->f0x28c_32;
        sub_144d9dab0(&g_14ab7f9a0);
    } while (v5 < v7);
    v3 = 0;
    sub_144d9dab0(&g_14ab7f9a0);
    return v3;
}
