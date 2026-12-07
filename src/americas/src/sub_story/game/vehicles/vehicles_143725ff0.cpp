#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143725ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fea620.h"
#include "americas/src/sub_story/game/task/ai_143709250.h"
#include "americas/src/sub_story/game/animation/animation_143725f50.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

int32_t class_1464f2ed0::vf11(uint64_t a2, struct s_143709250_2 *a3)
{
    struct s_143725ff0_32 *v1;
    struct s_143725ff0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_143725ff0_34 *v4;
    void *v7;

    if (a3->f0x2b58_32 != 1) {
        return 0;
    }
    v1 = (struct s_143725ff0_32 *)sub_1451ad2b0(a3->f0x2a78_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143725ff0_33 *)sub_141fea620(a3->f0xb238_32, v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1c_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            return (uint32_t)(this->f0x20_32 == *(uint8_t *)(((char *)(v7)) + v5 * v4->f0x8_32 + 250));
        }
    }
    return 0;
}
