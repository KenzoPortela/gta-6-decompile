#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

struct s_141526830_0 *sub_1415267d0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_141526830_0 *v1;

    v1 = (struct s_141526830_0 *)sub_1450449c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return sub_141526830(v1, a2, a3);
}

int32_t sub_141526800(struct s_141526800_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144e66c30(a1->f0x4c_16) != 0), 0)) {
        v1 = a1->f0x7c_32;
    } else {
        v1 = 0;
    }
    return v1;
}

uint64_t sub_141526830(struct s_141526830_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v2, v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (a2 & 7) - 1;
    if (v2 > 4) {
        v3 = 0;
        v4 = (uint64_t)((uint8_t)a2 & 0x7f) << 32;
        a1->f0x18_64 = (v3 + v1) | v4;
        return v4;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = 5000;
        break;
    case 1:
        v3 = 0x7530;
        break;
    case 2:
        v3 = 0xea60;
        break;
    case 3:
        v3 = 0x1d4c0;
        break;
    case 4:
        v3 = a3;
        break;
    default:
        __unreachable();
    }
    v4 = (uint64_t)((uint8_t)a2 & 0x7f) << 32;
    a1->f0x18_64 = (v3 + v1) | v4;
    return v4;
}
