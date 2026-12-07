#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144908450.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_1450b3ed0.h"

void sub_144908450(struct s_1450b3ee0_0 *a1, struct s_144908450_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144908450_32 *v1;
    uint32_t v2, v3;
    uint32_t local_c;

    v1 = (struct s_144908450_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a5;
    if ((uint8_t)sub_1450b3ed0(a1, a3, v2, &local_c) == 0) {
        return;
    }
    v3 = local_c;
    v1->f0xb0_32 = v3;
    if (v3 > 3) {
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        v1->f0xb4_8 = v1->f0xb4_8 | 2;
        return;
    case 1:
        v1->f0x61_8 = 1;
        break;
    case 2:
        v1->f0x61_8 = 2;
        break;
    case 3:
        v1->f0x61_8 = 0;
        break;
    default:
        __unreachable();
    }
    v1->f0x62_8 = v1->f0x62_8 & 0xfd;
    v1->f0xb4_8 = v1->f0xb4_8 & 0xfd;
    return;
}
