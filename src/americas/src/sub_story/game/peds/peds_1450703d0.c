#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7830.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_145070490.h"

int32_t sub_1450703d0(struct s_1450703d0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5, v6;
    int32_t v2;
    uint64_t v3;
    struct s_1450703d0_32 *v4;

    if ((uint8_t)sub_144e59120(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)a2;
        if (v2 < 0 || (uint32_t)v2 != a1->f0x18c4_32) {
            v3 = (uint32_t)v2;
        } else {
            a1->f0x19d6_8 = a1->f0x19d6_8 | 2;
            v3 = *(uint32_u *)a2;
        }
        v4 = (struct s_1450703d0_32 *)sub_145070490(a1, v3, 0);
        if (v4 == NULL) {
            v1 = 0;
            *(uint32_u *)a2 = 0xffffffff;
            return v1;
        }
        ((void (*)(FD_ANYARGS))sub_1401a7830)((void *)v4 + 416, a3, 0);
        v5 = v4->f0x1a0_32;
        if (v5 == 0) {
            v1 = 1;
            *(uint32_u *)a2 = 0xffffffff;
            return v1;
        }
        v6 = v4->f0x1a8_32;
        if (v6 == -1) {
            return 1;
        }
        if ((uint8_t)sub_144db7770(v6 + v5 + v4->f0x1a4_32) == 0) {
            return 1;
        }
        v1 = 1;
    }
    *(uint32_u *)a2 = 0xffffffff;
    return v1;
}
