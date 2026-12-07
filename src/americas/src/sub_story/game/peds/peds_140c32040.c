#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c32040.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_140c321a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0db0.h"
#include "americas/src/sub_story/game/scene/scene_14509e250.h"
#include "americas/src/sub_story/game/scene/scene_14509f4f0.h"

uint64_t sub_140c32040(struct s_140c32040_0 *a1, struct s_1401dfde0_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v13;
    uint64_t v2, v6, v7, v10, v11;
    void *v3;
    struct s_144fd0e40_0 *v8;
    uint8_t v9, v12, v14;

    v1 = a1->f0xe4_32;
    if (v1 != a1->f0xe0_32) {
        v2 = v1;
        v3 = (void *)a1->f0xe8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0xe4_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0xe8_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0xe8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0xe8_64 = (uint64_t)v3;
        a1->f0xe0_32 = v4;
        v2 = a1->f0xe4_32;
    }
    a1->f0xe4_32 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    if ((uint8_t)sub_14509f4f0(a2) == 0) {
        a1->f0x10d_8 = a1->f0x10d_8 & 0xef;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140c321a0)(a2, a1, a1->f0x100_64,   &v7);
    if (a3 == 0) {
        v8 = (struct s_144fd0e40_0 *)sub_1435ca710((void *)a1 + 240);
        sub_14509e250(a1, a1->f0x100_64 + 64, a2, v8, 1, 1);
        v9 = a1->f0x10c_8;
        if ((v9 & 4) == 0) {
            v10 = (__clobbered_rcx & 0xffffffffffffff00) | v9;
        } else {
            v11 = sub_1401dfde0(a1, a2);
            v12 = a1->f0x10c_8;
            v10 = (__clobbered_rcx & 0xffffffffffffff00) | ((v12 & 0xf7) | (uint8_t)((uint8_t)v11 == 0 ? (uint32_t)(v12 & 8) : 8));
        }
        v13 = v10 << 1;
        v14 = (uint8_t)v13 & 0x20;
        a1->f0x10c_8 = ((uint8_t)v10 & 0xdf) | v14;
        v7 = ((uint64_t)v13 & 0xffffffffffffff00) | v14;
    }
    return v7;
}
