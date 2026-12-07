#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401a1780.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/script/script_1453c6d40.h"

uint64_t sub_1401a1780(void *a1, void *a2)
{
    struct s_1401a1780_33 *v1;
    uint64_t v2;

    v1 = (struct s_1401a1780_33 *)sub_1453c6d40(*(uint64_u *)(sub_144e62f40(a1) + 136));
    if (v1->f0x30_8 == 3) {
        *(uint8_t *)(a2 + 2) = (*(uint8_t *)(sub_144e59150(v1->f0x9c_32) + 43) >> 3) & 1;
        v2 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
        if ((uint8_t)v2 == 0) {
            v1 = (struct s_1401a1780_33 *)v2;
        } else {
            *(uint8_t *)a2 = *(uint8_t *)(sub_144e59150(v1->f0x9c_32) + 60) & 1;
            *(uint8_t *)(a2 + 1) = (uint8_t)sub_145068190(v1->f0x20_64, v1->f0x9c_32);
            v1 = (struct s_1401a1780_33 *)sub_144e238f0(v1->f0x9c_32);
            *(uint8_t *)(a2 + 3) = (uint8_t)(uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}
