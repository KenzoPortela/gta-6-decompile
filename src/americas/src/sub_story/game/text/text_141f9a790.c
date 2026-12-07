#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141f9a790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/network/network_141df2980.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

void sub_141f9a790(struct s_141f9a790_0 *a1)
{
    struct s_141f9a790_32 *v1;
    int32_t v2, v6, v11;
    void *v3, *v8;
    uint32_t v4;
    uint64_t v5;
    struct s_141f9a790_33 *v7;
    uint128_t v9, v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14a951458;
    sub_140004b40(&g_14ab7f9a0);
    sub_140004b40(&g_14ab7f9a0);
    v2 = v1->f0x28c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v2 < 1) {
        sub_144d9dab0(&g_14ab7f9a0);
        return;
    }
    v3 = (void *)v1 + 8;
    v4 = 0;
    v5 = __clobbered_rcx;
    v6 = v2;
    do {
        v7 = *(ptr_u *)(v3 + ((uint32_t)*(uint16_u *)((void *)v1 + ((uint64_t)v4 << 1) + 588) << 4) + 8);
        if (v7 == NULL) goto continue_b7;
        if ((v7->f0x28_8 & 2) == 0) goto continue_b7;
        v5 = (v5 & 0xffffffffffffff00) | v7->f0x112_8;
        if ((uint8_t)sub_144fc30b0(v5) != 0) goto continue_b7;
        VCALL(v7, 72)(v7, &local_58);
        local_a8 = local_58;
        v8 = (void *)a1->f0x18_64;
        if (v8 == NULL) {
            v5 = __clobbered_rcx;
            goto continue_b7;
        }
        v9 = *(uint128_t *)((void *)a1 + 144);
        v10 = local_a8;
        local_78 = *(uint128_t *)((void *)a1 + 160);
        local_68 = v9;
        local_88 = v10;
        local_98 = v10;
        if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) == 0) {
            v5 = (uint64_t)&local_68;
            goto continue_b7;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, &local_a8, &local_88, &local_98)   == 0) {
            v5 = __clobbered_rcx;
        } else {
            sub_141df2980(v1, v7);
            v4 = v4 - 1;
            v6 = v6 - 1;
            v5 = __clobbered_rcx;
        }
    continue_b7:
        v11 = v4 + 1;
        v4 = v11;
    } while ((int32_t)v4 < v6);
    sub_144d9dab0(&g_14ab7f9a0);
    return;
}
