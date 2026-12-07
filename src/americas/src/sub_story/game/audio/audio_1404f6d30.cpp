#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404f6d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/audio/audio_1404f6e60.h"
#include "americas/src/sub_story/game/audio/audio_1404f7900.h"
#include "americas/src/sub_story/game/system/system_140f40900.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

int8_t class_1465cf0a0::vf5()
{
    struct s_1404f6d60_1 *v1;

    v1 = (struct s_1404f6d60_1 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        sub_1404f6d60(this, v1, 0);
    }
    return 1;
}

void sub_1404f6d60(struct class_1465cf0a0 *a1, struct s_1404f6d60_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v7;
    struct s_1404f6d60_32 *v2;
    struct s_1404f6d60_33 *v3;
    struct s_1404f79e0_0 *v4;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1404f6d60_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1404f6d60_33 *)v2->f0x1eb0_64;
    }
    v4 = (struct s_1404f79e0_0 *)sub_1451cada0(v1);
    if (v3 == NULL || v4 == NULL) {
        return;
    }
    v5 = (uint32_t)sub_1450e18b0(a2);
    if (v5 != v3->f0xd8_32 || a3 != 0) {
        v3->f0x487_8 = 1;
        v3->f0xd8_32 = v5;
        sub_1404f7900(v4, 0);
    }
    sub_1404f6e60(a1, a2, ((struct s_1404f6e60_2 *)(v3)));
    v6 = a2->f0x9c_32;
    v7 = (uint32_t)*(uint64_u *)(sub_144fa1860(v6) + 3648) & 4;
    if (v7 != 0) {
        if ((a1->f0x20_8 & 1) == 0 && a3 == 0) {
            sub_140f40900(v2, *(uint64_u *)(sub_144e59150(v6) + 8), v4, 0, 11);
        }
    }
    a1->f0x20_8 = (uint8_t)(v7 >> 2);
    return;
}
