#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d32810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/renderer/renderer_14175c9b0.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_142d32400.h"
#include "americas/src/sub_story/game/network/network_143ddcd30.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int32_t class_146374ef0::vf38(struct s_1400016d0_33 *a2, struct s_140004ce0_1 *a3)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142d32810_32 *v4;
    struct s_142d32810_33 *v5;
    struct s_14067cd10_0 *v7;
    uint128_t v8;
    uint128_t local_58;
    uint128_t local_48;

    if (this->f0x28_8 == 1) {
        if ((uint8_t)sub_145268800(a2) == 0) {
            return 0;
        }
    }
    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_140de5ee0(v1)));
    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = (struct s_142d32810_32 *)sub_144da6540(v1);
    if (v4 == NULL) {
        return v3;
    }
    v5 = (struct s_142d32810_33 *)sub_1414f2740(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v5 == NULL) {
        return v3;
    }
    local_58 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    sub_144dc3790(&local_58, &local_48);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_48)) & 7) == 0) {
        return ((uint64_t)&local_48 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v5, 0)   == 0) {
        return 0;
    }
    if ((v5->f0x34_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140de63c0(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xcf646566, (__clobbered_r9 & 0xffffffffffffff00) | this->f0x29_8) != 0 || v4->f0x2788_64 != 0) {
        v6 = sub_143ddcd30(v5);
    } else {
        v7 = (struct s_14067cd10_0 *)sub_144edc640(v5->f0x9c_32);
        if (v7 == NULL) {
            return 0;
        }
        ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0x84b6abb9,   &v8);
        v6 = sub_14067cd10(v7, v8, 0, 0, 0);
    }
    return v6;
}
