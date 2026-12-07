#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140654090.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"

int32_t sub_140654090(struct s_140654090_0 *a1)
{
    uint16_t v1, v3;
    struct s_140654090_32 *v2;
    struct s_140654090_33 *v4;

    if ((int32_t)a1->f0x24_32 >= 2) {
        v1 = *(uint16_u *)a1->f0x28_64;
        v2 = (struct s_140654090_32 *)sub_145033d30();
        if ((uint8_t)sub_140654100(*(uint64_u *)(v2->f0x8_64 + v1 * v2->f0x14_32 + 56)) != 0) {
            v3 = *(uint16_u *)(a1->f0x28_64 + ((uint64_t)(a1->f0x24_32 - 1) << 1));
            v4 = (struct s_140654090_33 *)sub_145033d30();
            return sub_140654100(*(uint64_u *)(v4->f0x8_64 + v3 * v4->f0x14_32 + 56));
        }
    }
    return 0;
}

int8_t sub_140654100(uint64_t a1)
{
    uint8_t v1;
    uint64_t v2, v5;
    struct s_140654100_33 *v3;
    struct s_140654100_35 *v4;
    uint16_t v6;

    v1 = 1;
    if ((uint32_t)a1 == 0) {
        return v1;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        return 0;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)(v3->f0x8_64 + 32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) == 0xfffe || v4->f0x10_8 != 6) {
        return v1;
    }
    v6 = (uint16_t)sub_1403dc2f0(v3, v5);
    if (v6 != 0xffff && v6 < v4->f0x9a_16) {
        return *(uint64_u *)(v4->f0x70_64 + ((uint64_t)v6 << 3)) != 0;
    }
    return 0;
}
