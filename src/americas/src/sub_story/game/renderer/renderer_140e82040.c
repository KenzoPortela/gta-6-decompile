#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140e82040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44f0.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffaab0.h"
#include "americas/src/sub_story/game/weapons/weapons_1430ecc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fcbac0.h"

uint64_t sub_140e82040(struct s_140e82040_0 *a1)
{
    struct s_140e82040_33 *v1;
    int16_t v2;
    struct s_140e82040_34 *v3;
    uint64_t v4, v5, v6, v11, v12;
    struct s_1435cf320_0 *v7;
    uint32_t v8;
    struct s_1435cf450_3 *v9;
    struct s_140e82040_32 *v10;
    uint32_t local_3c;

    sub_140004b40(&g_147f56698);
    if (a1 == NULL || a1->f0x80_64 == 0 || *(uint32_u *)&g_148d7a9f4 == 0) {
        return sub_144d9dab0(&g_147f56698);
    }
    v1 = (struct s_140e82040_33 *)sub_140846520(a1->f0x20_64, a1->f0x9c_32);
    v2 = a1->f0x92_16;
    if (v2 < 0) {
        return sub_144d9dab0(&g_147f56698);
    }
    v3 = (struct s_140e82040_34 *)v1->f0x0_64;
    if ((int32_t)sub_144fcbac0(v3->f0x38_64) <= v2) {
        return sub_144d9dab0(&g_147f56698);
    }
    v4 = (uint32_t)v2;
    v5 = v4 << 3;
    *(uint64_u *)(v3->f0x10_64 + v5) = 0;
    sub_141ffaab0(v1->f0x0_64, (uint32_t)v2, 0.0);
    v6 = v4 << 1;
    if (*(uint16_u *)(v1->f0x20_64 + v6) == 0xffff) {
        v7 = *(ptr_u *)(v1->f0x10_64 + v5);
        if (v7 != NULL) {
            v8 = a1->f0x9c_32;
            v9 = (struct s_1435cf450_3 *)sub_140846580(v8);
            sub_1408465a0(v8, &local_3c);
            v10 = (struct s_140e82040_32 *)a1->f0x20_64;
            if (v10 == NULL) {
                v11 = 0;
            } else {
                v11 = v10->f0x60_64;
            }
            v12 = sub_1435cf320(v7, v11, local_3c, v9);
            *(uint16_u *)(v1->f0x20_64 + v6) = v12;
        }
    }
    sub_140337760(a1);
    if (*(uint64_u *)(v1->f0x10_64 + v5) == 0) {
        sub_1430ee560(v1, (uint32_t)v2);
    }
    return sub_144d9dab0(&g_147f56698);
}
