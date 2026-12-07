#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302b8c0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

uint64_t sub_14302b8c0(struct s_14302b8c0_0 *a1)
{
    struct s_14302b8c0_33 *v1;
    struct s_14302b8c0_34 *v2;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = (struct s_14302b8c0_33 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL || *(uint8_t *)&g_1499f74fc != 1) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14302b8c0_34 *)a1->f0x0_64;
    if (v2->f0x30_8 != 3) {
        return (uint64_t)v1;
    }
    v3 = sub_144da28f0(v2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v1 = (struct s_14302b8c0_33 *)v3;
    } else {
        v4 = v1->f0x180_32;
        if ((v4 >> 10) & 1) {
            v1 = (struct s_14302b8c0_33 *)(uint64_t)v4;
        } else {
            v1->f0x180_32 = v4 | 0x400;
            v5 = v1->f0x198_64 | v1->f0x188_64;
            if (v5 != 0) {
                return ((fn_t)v1->f0x1a0_64)((void *)v1 + 392, 10);
            }
            v1 = (struct s_14302b8c0_33 *)v5;
        }
    }
    return (uint64_t)v1;
}
