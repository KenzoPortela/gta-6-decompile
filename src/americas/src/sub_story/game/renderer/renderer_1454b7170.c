#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b7170.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"

int32_t sub_1454b7170(struct s_1454b7170_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v5, v7, v10;
    uint16_t v2;
    int32_t v3, v4;
    uint64_t v6, v8, v9;

    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        rbp = 0;
        return rbp;
    }
    v1 = a1->f0x118_32;
    v2 = (int16_t)v1 > 1 ? v1 : 1;
    v3 = (uint32_t)sub_144eb6c10(a1);
    if (v3 < v2) {
        rbp = 0;
        return rbp;
    }
    v4 = v3 - 1;
    v5 = v3 + 1;
    v6 = v2;
    do {
        v7 = v6 - 1;
        v8 = sub_144eb7050(a1, v7);
        if (v8 == 0) goto continue_b7;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v8 + 16) & 1) != 0) {
            return rbp;
        }
        if ((int32_t)v7 >= v4 || (*(uint8_t *)(v8 + 15) & 0x30) == 0) goto continue_b7;
        if (*(uint8_t *)(v8 + 43) < 5) goto continue_b7;
        v9 = sub_144eb7050(a1, (uint32_t)v6);
        if (v9 == 0 || *(uint8_t *)(v9 + 44) < 3) goto continue_b7;
        if (*(uint8_t *)(v9 + 43) < 5) {
            return rbp;
        }
    continue_b7:
        v10 = (uint32_t)v6 + 1;
        v6 = v10;
    } while (v5 != v10);
    rbp = 0;
    return rbp;
}
