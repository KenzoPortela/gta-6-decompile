#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/camera/camera_145071940.h"

uint64_t sub_1450718b0(struct s_1450718c0_0 *a1, uint8_t a2)
{
    return sub_1450718c0(a1, a2);
}

uint64_t sub_1450718c0(struct s_1450718c0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_1450718c0_33 *v3;
    struct s_1450718c0_34 *v4;

    v1 = a1->f0x9c_32;
    v2 = *(uint8_t *)(sub_144e59150(v1) + 43);
    if ((v2 & 2) == 0 || (v2 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e52860(v1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_145071940() != 0), 0)) {
        return 0;
    }
    if (a2 == 0) {
        return (uint64_t)&g_14ab778d0;
    }
    v3 = (struct s_1450718c0_33 *)sub_144da6540(a1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1450718c0_34 *)v3->f0x1080_64;
        if (v4 != NULL && v4->f0xc4_32 == 0) {
            return (uint64_t)&g_14ab778d0;
        }
    }
    return 0;
}
