#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145359770.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453597b0.h"

int8_t sub_145359770(struct class_1466854c0 *a1)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = sub_1453597b0(a1->f0x8_64, 35);
    if ((uint8_t)v1 != 0) {
        v1 = ((int8_t (*)(FD_ANYARGS))sub_1450fcb50)(a1, 35);
        if ((uint8_t)v1 == 0) {
            v2 = *(uint8_t *)&g_149fd6618;
            if ((v2 & 2) != 0) {
                v1 = (v1 & 0xffffffffffffff00) | v2;
            } else {
                v3 = v2 | 2;
                *(uint8_t *)&g_149fd6618 = v3;
                v1 = (v1 & 0xffffffffffffff00) | v3;
            }
        }
    }
    return v1;
}
