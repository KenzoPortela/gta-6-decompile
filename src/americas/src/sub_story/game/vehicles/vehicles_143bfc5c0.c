#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfc5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ebcd0.h"

uint64_t sub_143bfc5c0(struct s_143bfc5c0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_143bfc5c0_32 *v2;
    struct s_1450ebcd0_0 *v3;
    uint8_t v4;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x10_32 = a2;
    a1->f0x14_32 = v1;
    v2 = (struct s_143bfc5c0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = (struct s_1450ebcd0_0 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 != NULL) {
        v3 = (struct s_1450ebcd0_0 *)sub_1450ebcd0(v3, 5);
        v2 = (struct s_143bfc5c0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    if (v2 == NULL) {
        return (uint64_t)v3;
    }
    if (v2->f0x30_8 == 2) {
        v4 = v2->f0xfa_8 - 12;
        if (v4 > 2) {
            v3 = (struct s_1450ebcd0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
        } else {
            v3 = (struct s_1450ebcd0_0 *)sub_140830a60(v2->f0x9c_32);
            if (v3 != NULL) {
                *(uint8_t *)((void *)v3 + 216) = *(uint8_t *)((void *)v3 + 216) | 4;
            }
        }
    }
    return (uint64_t)v3;
}
