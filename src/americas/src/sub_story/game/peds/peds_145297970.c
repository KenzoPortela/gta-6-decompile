#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/peds/peds_145297a00.h"

uint64_t sub_145297970(struct s_145297970_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3, v4;
    uint8_t v5;
    void *v6;

    v1 = a1->f0x0_16;
    v2 = sub_144ddb170(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = (int8_t)a1->f0x2_8;
    v4 = a2 == -1 ? v3 : a2;
    if (v4 == -1) {
        v2 = sub_144ea5550(a1);
        v5 = 255;
    } else {
        v6 = (void *)sub_145297a90(v1);
        v2 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x3_8);
        if ((uint8_t)v2 != 0) {
            if (v4 == v3) {
                v5 = v4;
            } else {
                v2 = VCALL(v6, 10)(v6, v3, v4);
                v5 = v4;
            }
        } else {
            a1->f0x3_8 = 1;
            v2 = VCALL(v6, 5)(v6, v4);
            v5 = v4;
        }
    }
    a1->f0x2_8 = v5;
    return v2;
}
