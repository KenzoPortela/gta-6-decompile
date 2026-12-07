#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407cc850.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc8e0.h"

int8_t sub_1407cc850(struct s_1407cc850_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct class_14640af60 *v2;
    struct s_1407cc850_32 *v3;

    if (a1->f0x21_8 != 0 || a1->f0x22_8 != 0 || a1->f0x23_8 != 0) {
        return 1;
    }
    if (a1->f0x24_8 == 1) {
        if ((uint8_t)sub_14054b210(a1->f0x190_64, (a2 & 0xffffffffffffff00) | a1->f0x198_8) == 0) {
            return 1;
        }
        v1 = a1->f0x1a4_32;
        if (v1 == 0) {
            return 1;
        }
        if (*(uint32_u *)&g_14a943788 > v1 + 0x493e0) {
            return 1;
        }
    }
    v2 = (struct class_14640af60 *)sub_140388470();
    if (v2 != NULL) {
        v3 = (struct s_1407cc850_32 *)((struct class_14640af60 *)(v2))->vf6();
        return sub_1407cc8e0(v3->f0x0_64, v3->f0x8_8, a1->f0x190_64, a1->f0x198_8);
    }
    return 1;
}
