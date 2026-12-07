#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_145297a00.h"

uint64_t sub_144ea5550(struct s_144ea5550_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x0_16;
    v2 = sub_144ddb170(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v2 = sub_144da4370(((uint64_t)v1 & 0xffffffffffffff00) | a1->f0x3_8);
        if ((uint8_t)v2 != 0) {
            v3 = (void *)sub_145297a90(v1);
            v2 = VCALL(v3, 6)(v3, (uint32_t)(int8_t)a1->f0x2_8);
            a1->f0x3_8 = 0;
        }
    }
    return v2;
}
