#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414b96f0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/audio/audio_141168770.h"
#include "americas/src/sub_story/game/weapons/weapons_142cb96f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1454fd3b0.h"

uint64_t sub_1414b96f0(struct s_1414b96f0_0 *a1)
{
    uint64_t v1, v3, v4;
    int32_t v2, v8;
    struct s_1414b96f0_32 *v5;
    struct s_1414b96f0_33 *v6, *v7;

    v1 = sub_1454fd3b0(*(uint64_u *)&g_149dc6240, a1->f0x8_32);
    a1->f0x68_32 = v1;
    a1->f0x79_8 = 0;
    v2 = a1->f0x60_32;
    if (v2 < 1) {
        return v1;
    }
    v3 = (int64_t)v2 + 1;
    do {
        v4 = (uint64_t)a1 + (v3 << 3) + 16;
        v5 = *(ptr_u *)v4;
        v6 = (struct s_1414b96f0_33 *)v5->f0x8_64;
        if (v6 != NULL) {
            v1 = VCALL(v6, 1)(v6);
            if ((uint8_t)v1 != 0) {
                if (a1->f0x79_8 == 0) {
                    if (__builtin_expect(!!(v5->f0x10_f32 > 0.0f), 0)) {
                        a1->f0x79_8 = 1;
                    }
                }
                v7 = (struct s_1414b96f0_33 *)v5->f0x8_64;
                if (v7 == NULL) goto continue_b8;
                sub_14019c380(v7, a1);
                goto continue_b8;
            }
        }
        sub_142cb9910(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
        v8 = a1->f0x60_32;
        a1->f0x60_32 = v8 - 1;
        v1 = *(uint64_u *)((void *)a1 + ((int64_t)v8 << 3) + 24);
        *(uint64_u *)v4 = v1;
    continue_b8:
        v3 = v3 - 1;
    } while (v3 > 1);
    return v1;
}
