#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/scene/scene_140128ea0.h"
#include "americas/src/sub_story/game/peds/peds_1407c3470.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/peds/peds_141fa92f0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/network_14512a8c0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int32_t sub_14011c6a0(struct s_1408b0940_2 *a1, struct s_14011c6a0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    struct s_14011c6a0_32 *v4;

    if (a2->f0x23e_8 != 0) {
        sub_141fa92f0(a2);
    }
    if (a2->f0x23f_8 != 0) {
        sub_140128ea0(a2);
    }
    if (a2->f0x23d_8 != 0) {
        sub_1407c3470(a2);
    }
    if (a2->f0x240_8 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ef3ee0(a2) == 0) {
        return 0;
    }
    if ((a2->f0x214_8 & 1) != 0) {
        sub_145224e10(a1, a2, a2->f0x180_64, 1);
    }
    v1 = sub_144fd53c0();
    v2 = sub_144e3f250(a2->f0x1a4_32, (uint32_t)v1);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    a2->f0x1a4_32 = (uint32_t)sub_144fd53c0();
    sub_14512a8c0(a2, a1);
    v4 = (struct s_14011c6a0_32 *)a2->f0x178_64;
    if (v4 == NULL) {
        return v3;
    }
    v5 = sub_140080ae0(v4->f0xc_32);
    if (v5 == 0) {
        return v3;
    }
    v6 = sub_14011c6a0(a1, v5);
    a2->f0x216_8 = (a2->f0x216_8 & 0xfe) | (uint8_t)v6;
    return v3;
}
