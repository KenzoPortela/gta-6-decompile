#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_1401416e0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

int8_t sub_14047bb50(struct s_14047bb50_0 *a1, uint32_t a2)
{
    struct s_14047bb50_33 *v1;
    uint32_t v2, v3, v6;
    uint64_t v4;
    uint8_t v5;

    if (a1->f0x42ad_8 != 0) {
        return 0;
    }
    v1 = (struct s_14047bb50_33 *)sub_144e371c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x63_8 & 2) == 0) {
        return 0;
    }
    v2 = a1->f0x4290_32;
    v3 = a2 - v2;
    v4 = sub_1401416e0(a1);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
        return v3 > 800;
    }
    if (v2 == 0) {
        return 1;
    }
    if ((uint8_t)sub_14047bbe0() == 0) {
        v5 = a1->f0x42ee_8;
        if (v5 > 2) {
            v6 = 500;
        } else {
            v6 = *(uint32_u *)(g_1463d8dd4 + ((uint64_t)v5 << 2));
        }
        return v3 > v6;
    }
    return 0;
}

int8_t sub_14047bbe0(void)
{
    struct s_14047bbe0_32 *v1;

    v1 = *(ptr_u *)&g_149e40e48;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x8_32 != v1->f0xc_32;
}
