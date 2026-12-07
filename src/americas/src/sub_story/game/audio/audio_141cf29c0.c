#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cf29c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141cf29c0_0 *sub_141cf29c0(struct s_141cf29c0_0 *a1)
{
    struct s_141cf29c0_33 *v1;
    void *v2, *v4, *v5, *v7;
    uint64_t v3, v6;

    a1->f0x0_32 = 0;
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    v2 = (void *)v1 + 5192;
    v3 = 78;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v2 == 0) {
            v4 = (void *)a1 + v3;
            *(uint32_u *)(v4 - 7) = 0;
            *(uint32_u *)(v4 - 10) = 0;
        }
        v5 = (void *)a1 + v3;
        *(uint16_u *)(v5 - 2) = 0;
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfe;
        v3 = v3 + 16;
    } while (v3 != 4174);
    a1->f0x1044_64 = 0xffffffffffffffff;
    a1->f0x124c_32 = 0;
    a1->f0x1450_32 = 0;
    a1->f0x165c_16 = 0;
    a1->f0x1654_64 = 0;
    a1->f0x165e_8 = a1->f0x165e_8 & 0xfe;
    a1->f0x165f_16 = 0;
    a1->f0x1661_8 = a1->f0x1661_8 & 0xfe;
    a1->f0x1662_16 = 0;
    a1->f0x1664_8 = a1->f0x1664_8 & 0xfe;
    a1->f0x1665_16 = 0;
    a1->f0x1667_8 = a1->f0x1667_8 & 0xfe;
    a1->f0x1668_16 = 0;
    a1->f0x166a_8 = a1->f0x166a_8 & 0xfe;
    a1->f0x166b_16 = 0;
    a1->f0x166d_8 = a1->f0x166d_8 & 0xfe;
    a1->f0x166e_16 = 0;
    a1->f0x1670_8 = a1->f0x1670_8 & 0xfe;
    a1->f0x1671_16 = 0;
    a1->f0x1673_8 = a1->f0x1673_8 & 0xfe;
    a1->f0x1674_16 = 0;
    a1->f0x1676_8 = a1->f0x1676_8 & 0xfe;
    a1->f0x1677_16 = 0;
    a1->f0x1679_8 = a1->f0x1679_8 & 0xfe;
    a1->f0x167a_16 = 0;
    a1->f0x167c_8 = a1->f0x167c_8 & 0xfe;
    a1->f0x167d_16 = 0;
    a1->f0x167f_8 = a1->f0x167f_8 & 0xfe;
    a1->f0x1680_16 = 0;
    a1->f0x1682_8 = a1->f0x1682_8 & 0xfe;
    a1->f0x1683_16 = 0;
    a1->f0x1685_8 = a1->f0x1685_8 & 0xfe;
    a1->f0x1686_16 = 0;
    a1->f0x1688_8 = a1->f0x1688_8 & 0xfe;
    a1->f0x1689_16 = 0;
    a1->f0x168b_8 = a1->f0x168b_8 & 0xfe;
    a1->f0x168c_32 = 16;
    a1->f0x1658_32 = 3;
    a1->f0x1040_32 = 256;
    v6 = 78;
    do {
        v7 = (void *)a1 + v6;
        *(uint16_u *)(v7 - 2) = 0;
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfe;
        *(uint32_u *)(v7 - 7) = 0;
        *(uint64_u *)(v7 - 14) = 3;
        v6 = v6 + 16;
    } while (v6 != 4174);
    return a1;
}
