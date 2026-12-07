#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f462b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0a0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_14489c7d0.h"
#include "americas/src/sub_story/game/physics/physics_14489d0f0.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"
#include "americas/src/sub_story/game/physics/physics_14489f110.h"
#include "americas/src/sub_story/game/physics/physics_1448a0c60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f463f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f466b0.h"
#include "americas/src/sub_story/game/peds/peds_1456a5080.h"

void sub_144f462b0(struct s_1400bb540_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    if (a2 > 21) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_144f466b0(a1); return;
    case 1:
        sub_1456a5080(a1); return;
    case 2:
        sub_1400bb9e0(a1); return;
    case 3:
        sub_1400bc050(a1); return;
    case 4:
        sub_14489da10(a1); return;
    case 5:
        sub_1400bb520(a1); return;
    case 6:
        sub_1400bb5b0(a1); return;
    case 7:
        sub_14489d9e0(a1); return;
    case 8:
        sub_14489df70(a1); return;
    case 9:
        sub_1400bb530(a1); return;
    case 10:
        sub_14489d0f0(a1); return;
    case 11:
        sub_1448a0c60(a1); return;
    case 12:
        sub_1400bba00(a1); return;
    case 13:
        sub_1400bb570(a1); return;
    case 14:
        sub_1400bc0a0(a1); return;
    case 15:
        break;
    case 16:
        sub_14489f110(a1); return;
    case 17:
        sub_14489c7d0(a1); return;
    case 18:
        sub_1400bb540(a1); return;
    case 19:
        sub_1400bb970(a1); return;
    case 20:
        sub_144f46340(a1); return;
    case 21:
        sub_1400bbbe0(a1, __noarg, 84, a4); return;
    default:
        __unreachable();
    }
    return;
}

void sub_144f46340(struct s_144f46340_0 *a1)
{
    void *v1, *v3, *v8;
    uint32_t v2, v7;
    struct s_144f46340_32 *v4;
    uint64_t v5, v10;
    uint128_t v6, v11;
    struct s_144f46340_33 *v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v4 = (struct s_144f46340_32 *)a1->f0x10_64;
        v3 = v1 + 768;
        v5 = (uint64_t)v2 << 6;
        do {
            v6 = v4->f0x2c_32;
            local_48 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            sub_144f463f0(v3, v4, &local_48);
            v4 = (void *)v4 + 64;
            v5 = v5 - 64;
        } while (v5 != 0);
    }
    v7 = a1->f0x1c_32;
    if (v7 != 0) {
        v8 = v1 + 768;
        v9 = (struct s_144f46340_33 *)a1->f0x20_64;
        v10 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6);
        do {
            v11 = v9->f0x2c_32;
            local_58 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            sub_144f463f0(v8, v9, &local_58);
            v9 = (void *)v9 + 80;
            v10 = v10 - 80;
        } while (v10 != 0);
    }
    return;
}
