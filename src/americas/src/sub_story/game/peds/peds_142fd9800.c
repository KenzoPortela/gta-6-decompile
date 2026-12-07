#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd9800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/text/text_140f1cd40.h"
#include "americas/src/sub_story/game/audio/audio_14245c590.h"
#include "americas/src/sub_story/game/audio/audio_142462950.h"
#include "americas/src/sub_story/game/text/text_144fd45b0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"

int32_t sub_142fd9800(struct s_142fd9800_0 *a1, void *a2)
{
    struct s_142fd9800_32 *v1;
    struct s_142fd9800_33 *v2;
    struct s_140f1d220_0 *v3;
    struct s_142fd9800_34 *v4;
    uint32_t v5, v9;
    uint8_t v6, v8;
    uint64_t v7;
    uint8_t local_78[50];

    v1 = *(ptr_u *)&g_14ab5cdf8;
    v2 = (struct s_142fd9800_33 *)sub_144fd45b0(v1->f0xfa0_32, v1->f0xfa8_64);
    if (v2 != NULL && v2->f0x3d7_8 == 1) {
        return sub_14245c590(v2->f0x1c0_64, v2->f0x38c_32);
    }
    sub_1450e5730(local_78);
    v3 = *(ptr_u *)&g_14ab5cdf8;
    *(ptr_u *)&local_78[16] = a2;
    *(uint32_u *)&local_78[24] = 0x41200000;
    *(uint8_t *)&local_78[49] = 1;
    v4 = (struct s_142fd9800_34 *)sub_142462950(v3, local_78);
    v5 = *(uint32_u *)&g_14abbef40;
    if (v4 != NULL) {
        v6 = v4->f0x614_8;
        v7 = sub_140c04880(v4);
        v8 = (uint8_t)v7 & v6;
        v4 = (struct s_142fd9800_34 *)((v7 & 0xffffffffffffff00) | v8);
        if (v8 == 1) {
            a1->f0x80_32 = v5;
            return (v7 & 0xffffffffffffff00) | 1;
        }
        if (v6 != 0) {
            a1->f0x80_32 = 0;
            return 0;
        }
    }
    v9 = a1->f0x80_32;
    if (v9 == 0) {
        return 0;
    }
    if (v9 + 500 > v5) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    a1->f0x80_32 = 0;
    return 0;
}
