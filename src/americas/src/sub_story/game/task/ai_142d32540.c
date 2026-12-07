#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d32540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"

uint64_t class_146374ef0__vf7(uint64_t a1, struct s_142d32540_1 *a2, struct s_142d32540_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_142d32540_32 *v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = a5;
    v2 = (struct s_142d32540_32 *)sub_1414f2740(a3->f0x0_64, a3->f0x8_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (void *)sub_140de5ee0(a2->f0x9c_32);
    if (v3 == NULL) {
        v2 = (struct s_142d32540_32 *)v3;
    } else {
        v4 = sub_144edc640(v2->f0x9c_32);
        if (v4 == 0) {
            v2 = (struct s_142d32540_32 *)v4;
        } else {
            v5 = (uint64_t)v1 * 1392;
            v6 = (uint64_t)v3 + v5 + 1450;
            if (*(uint8_t *)v6 != 1) {
                v2 = (struct s_142d32540_32 *)v5;
            } else {
                v2 = (struct s_142d32540_32 *)VCALL(v2, 57)(v2, 0);
                *(uint8_t *)v6 = 0;
            }
        }
    }
    return (uint64_t)v2;
}
