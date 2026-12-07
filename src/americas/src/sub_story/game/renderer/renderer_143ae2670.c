#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141606300.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

uint64_t sub_143ae2670(struct s_143ae2670_0 *a1)
{
    struct s_143ae2670_32 *v1;
    struct s_144e9b250_0 *v2;

    v1 = (struct s_143ae2670_32 *)a1->f0x0_64;
    v2 = (struct s_144e9b250_0 *)sub_145310cd0(v1->f0x8_64);
    if (v2 != NULL) {
        v2 = (struct s_144e9b250_0 *)sub_144e9b250(v2);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return sub_141606300(v1, a1->f0x8_8, a1->f0x9_8);
        }
    }
    return (uint64_t)v2;
}
