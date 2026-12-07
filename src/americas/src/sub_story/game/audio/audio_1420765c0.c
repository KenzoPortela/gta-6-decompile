#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420765c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_1420765c0(struct class_146528920 *a1, struct s_1420765c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3, v4;
    struct s_1420765c0_32 *v5;
    struct s_1420765c0_33 *v6;
    uint128_t v7;

    v1 = *(uint32_u *)&g_1492e1d40;
    if (v1 > a1->f0x25c_32) {
        return 0;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint16_u *)(v2 + 192) == 12 || *(uint16_u *)(v2 + 194) == 12) {
        return 0;
    }
    if ((uint8_t)sub_144f40600(*(uint32_u *)(v2 + 156)) != 0) {
        return 0;
    }
    v3 = a2->f0x30_8;
    if (v3 == 3) {
        v4 = (*(uint8_t *)(sub_144fa1860(a2->f0x9c_32) + 3673) & 0x40) == 0;
    } else {
        v4 = v3 == 2;
    }
    if (v4 == 0 || (*(uint8_t *)(v2 + 257) & 8) != 0) {
        return 0;
    }
    v5 = (struct s_1420765c0_32 *)sub_144e258f0(a2);
    if (v5 != NULL) {
        v6 = (struct s_1420765c0_33 *)v5->f0x170_64;
        if (v6 != NULL) {
            v7 = sub_1404434b0(v6->f0x500_32);
            if (as_f32((uint32_t)v7) > 1.0f) {
                a1->f0x25c_32 = v1 + 1;
                return 1;
            }
        }
    }
    return 0;
}
