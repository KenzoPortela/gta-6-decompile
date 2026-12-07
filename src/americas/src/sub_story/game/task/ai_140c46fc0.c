#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c46fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b10.h"

int8_t sub_140c46fc0(struct s_140c46fc0_0 *a1)
{
    uint128_t v1;
    struct s_140c46fc0_33 *v2;
    struct s_140c46fc0_34 *v3;
    struct s_140c46fc0_35 *v4;

    if (*(uint8_t *)(sub_1452e3b10() + 50) == 1) {
        ((void (*)(FD_ANYARGS))sub_140e9f1f0)(  &v1);
        if (0.0f >= as_f32((uint32_t)v1)) {
            return 0;
        }
    }
    v2 = (struct s_140c46fc0_33 *)sub_144e58980(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = (struct s_140c46fc0_34 *)sub_1452e3b10();
        return v3->f0x30_8;
    }
    if ((uint8_t)sub_140c47020(a1, v2->f0x9c_32) != 0) {
        return 0;
    }
    v4 = (struct s_140c46fc0_35 *)sub_1452e3b10();
    return v4->f0x31_8;
}

int8_t sub_140c47020(void *a1, uint32_t a2)
{
    struct s_140394a80_0 *v1;
    struct s_140c47020_32 *v2;

    v1 = (struct s_140394a80_0 *)sub_144eb3780(a2);
    if (v1 != NULL) {
        v2 = (struct s_140c47020_32 *)sub_140394a60(v1, a1);
        if (v2 != NULL) {
            return (v2->f0x36_8 & 0x20) >> 5;
        }
    }
    return 0;
}
