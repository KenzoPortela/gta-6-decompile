#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1419350d0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"

int8_t sub_1419350d0(struct s_1419350d0_0 *a1)
{
    if (a1->f0xc_8 != 0) {
        return sub_1419350f0(a1);
    }
    a1->f0xc_8 = 1;
    return sub_1419350f0(a1);
}

int8_t sub_1419350f0(struct s_1419350f0_0 *a1)
{
    uint64_t v1;
    uint8_t v2, v4, v6;
    uint32_t v3, v5;

    v1 = a1->f0x12_8;
    a1->f0x18_16 = (uint32_t)(v1 - 1) | 2;
    v2 = a1->f0x13_8;
    v3 = v1 + v2 + 2;
    a1->f0x1a_16 = v2 == 0 ? 0xffff : (uint32_t)(v1 + 2);
    v4 = a1->f0xfd_8;
    v5 = v4 + v3;
    v6 = a1->f0xfe_8;
    a1->f0x100_16 = v4 == 0 ? 0xffff : v3;
    a1->f0x102_16 = v6 == 0 ? 0xffff : v5;
    a1->f0x1c_16 = a1->f0x14_8 == 0 ? 0xffff : v6 + v5;
    return v6;
}
