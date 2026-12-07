#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14593f940.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t sub_14593f940(struct s_14593f940_0 *a1, uint8_t a2, uint8_t a3)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    struct s_14593f940_32 *v5;

    v1 = a1->f0xa24_32;
    if (v1 > 0) {
        v2 = (uint64_t)(uint32_t)v1 * 120;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = (struct s_14593f940_32 *)sub_1450fb340(*(uint32_u *)((void *)a1 + v3 + 2664));
            if (v5 != NULL && v5->f0x30_8 == 3) {
                if ((uint8_t)sub_144e23920(v5->f0x9c_32) != 0) {
                    v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 + (uint8_t)((uint8_t)sub_144ead9e0(*(uint32_u *)(v5->f0x20_64 + 612)) != 0 ? (uint32_t)a2 : (uint32_t)a3));
                }
            }
            v3 = v3 + 120;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}
