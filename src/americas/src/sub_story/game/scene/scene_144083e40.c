#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144083e40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/renderer/renderer_145338110.h"

uint64_t sub_144083e40(struct s_144083e50_0 *a1, uint64_t a2)
{
    return sub_144083e50(a1, a2);
}

void *sub_144083e50(struct s_144083e50_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a1->f0x1d_8;
    if (v1 > 14) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0:
        return (void *)(a2 + a1->f0x10_64);
    case 1: case 2:
        return *(ptr_u *)(a2 + a1->f0x10_64);
    case 3:
        v2 = a2 + a1->f0x10_64;
        v3 = *(uint64_u *)v2;
        return (void *)(*(int8_t *)(v2 + 15) < 0 ? v2 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb));
    case 4: case 5: case 6: case 7: case 9: case 10: case 12: case 13:
        return NULL;
    case 8:
        v4 = a1->f0x10_64;
        v5 = 1;
        break;
    case 11:
        v4 = a1->f0x10_64;
        v5 = a1->f0x22_8;
        break;
    case 14:
        return sub_145338110(a1->f0x22_8, *(uint64_u *)(a2 + a1->f0x10_64));
    default:
        __unreachable();
    }
    return sub_144da8040(v5, *(uint32_u *)(a2 + v4));
}
