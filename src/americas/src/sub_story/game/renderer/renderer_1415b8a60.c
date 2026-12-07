#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8a60.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t sub_1415b8a60(struct s_1415b8a60_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1415b8ab0(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0xd0_32 & 0x1fc0000;
        if (v2 != 0x240000) {
            return 0;
        }
        v1 = v2;
    }
    if ((a1->f0x133_8 & 4) != 0) {
        return 1;
    }
    return (a1->f0x514_8 & 0x10) >> 4;
}

int8_t sub_1415b8ab0(uint32_t a1)
{
    struct s_1415b8ab0_32 *v1;
    uint64_t v2;
    struct s_1415b8ab0_33 *v3;
    uint8_t v4;
    uint32_t local_14;

    v1 = (struct s_1415b8ab0_32 *)sub_144eda700(a1);
    if (v1 == NULL || (v1->f0x10da9_8 & 2) == 0) {
        sub_140c29de0(&local_14, a1);
        v2 = sub_140c29e20(local_14);
        if (v2 != 0) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                return v3->f0x16f_8;
            }
        }
        v4 = 0;
    } else {
        v4 = 1;
    }
    return v4;
}
