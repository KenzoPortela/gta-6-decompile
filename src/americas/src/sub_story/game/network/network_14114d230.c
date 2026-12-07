#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14114d230.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"

int32_t sub_14114d230(struct s_14114d230_0 *a1, void *a2)
{
    uint64_t v1, v2, v5;
    uint8_t v3, v4;
    uint32_t v6;
    uint8_t local_6c[4];
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint8_t local_60[4];
    uint8_t local_5c[4];
    uint8_t local_58[4];
    uint8_t local_54[4];
    uint8_t local_50[4];
    uint8_t local_4c[4];
    uint8_t local_48[4];
    uint32_t local_44;

    *(uint128_u *)a1 = 0;
    if (a2 == NULL) {
        return 0;
    }
    v1 = strlen(a2);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 1;
    do {
        v4 = *(uint8_t *)(a2 + v2);
        if (v4 != 45 && v4 != 123 && v4 != 125 && (uint8_t)(v4 - 48) >= 10 && (uint32_t)((uint64_t)v4 - 97) > 5 && (uint32_t)v4 - 65 >= 6) {
            v3 = 0;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    if ((lshr8(85, (uint8_t)v1 & 0x1f) & (v1 - 32 < 7) & v3) != 0) {
        v5 = *(uint64_u *)(g_146188b78 + (v1 << 3));
        *(uint32_u *)local_6c = 0;
        *(uint32_u *)local_5c = 0;
        local_44 = 0;
        *(uint32_u *)local_48 = 0;
        *(uint32_u *)local_4c = 0;
        *(uint32_u *)local_50 = 0;
        *(uint32_u *)local_54 = 0;
        *(uint32_u *)local_58 = 0;
        *(uint32_u *)local_60 = 0;
        *(uint32_u *)local_64 = 0;
        *(uint32_u *)local_68 = 0;
        sub_1412da520(a2, *(uint64_u *)(g_146187ad0 + (v5 << 3)), &local_44, local_48, local_6c, local_5c, local_60, local_64, local_68, local_4c, local_50, local_54, local_58);
        a1->f0x0_32 = local_44;
        a1->f0x4_16 = *(uint16_u *)local_48;
        a1->f0x6_16 = *(uint16_u *)local_6c;
        a1->f0x8_8 = *(uint8_t *)local_5c;
        a1->f0x9_8 = *(uint8_t *)local_60;
        a1->f0xa_8 = *(uint8_t *)local_64;
        a1->f0xb_8 = *(uint8_t *)local_68;
        a1->f0xc_8 = *(uint8_t *)local_4c;
        a1->f0xd_8 = *(uint8_t *)local_50;
        a1->f0xe_8 = *(uint8_t *)local_54;
        a1->f0xf_8 = *(uint8_t *)local_58;
        v6 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    } else {
        v6 = 0;
    }
    return v6;
}
