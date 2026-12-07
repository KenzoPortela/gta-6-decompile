#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d94270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140136050.h"
#include "americas/src/sub_story/game/weapons/weapons_145b81070.h"

int8_t sub_141d94270(uint64_t a1, uint32_t a2)
{
    struct s_141d94270_32 *v1;
    uint8_t v2;
    uint64_t v3, v6;
    struct s_141d94270_33 *v4;
    struct s_140136050_0 *v5;

    v1 = *(ptr_u *)&g_14abbf348;
    v2 = 1;
    v3 = v1->f0x28_64 + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a2 >> 16)) {
        return v2;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return v2;
    }
    v5 = (struct s_140136050_0 *)v4->f0x48_64;
    if (((v5 == NULL) | ((v4->f0x154_8 & 1) == 0)) == 0) {
        if ((uint8_t)sub_140136050(v5) != 0) {
            v2 = 0;
        } else {
            v6 = sub_145b81070(v5);
            v2 = (uint8_t)v6 ^ 1;
        }
    }
    return v2;
}
