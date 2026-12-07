#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143792e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_140d3bdc0.h"
#include "americas/src/sub_story/game/scene/scene_141f9ee30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t class_14650d760__vf5(uint64_t a1, struct s_143792e60_1 *a2)
{
    uint64_t rbx;
    struct s_143792e60_32 *v1;
    uint32_t v2, v3;
    struct s_143792e60_33 *v4;
    int32_t v5;
    uint64_t v6;

    v1 = (struct s_143792e60_32 *)sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v3) != 0) {
        return v2;
    }
    v4 = (struct s_143792e60_33 *)sub_144da10f0(v3);
    if (v4 == NULL) {
        return v2;
    }
    if ((v4->f0x3c5_8 & 0x40) == 0) {
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_140d3bdc0(v1));
        return v2;
    }
    v5 = v4->f0x3b8_32;
    if (v5 < 1) {
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_140d3bdc0(v1));
        return v2;
    }
    v6 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v4 + (v6 << 2) + 850) << 16 == 0x16e0000) break;
        v6 = v6 + 1;
        if ((uint64_t)v5 == v6) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_140d3bdc0(v1));
            return v2;
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}
