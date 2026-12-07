#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140604160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_1406041c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int8_t sub_140604160(struct s_140604170_0 *a1)
{
    return sub_140604170(a1);
}

int8_t sub_140604170(struct s_140604170_0 *a1)
{
    struct s_140604170_32 *v1;
    uint64_t v2;
    struct s_140604170_33 *v3;

    v1 = (struct s_140604170_32 *)sub_14501d0a0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_1406041c0(v1->f0x154_32, v1->f0x158_8);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 2;
        }
    }
    v3 = (struct s_140604170_33 *)sub_144e59150(a1->f0x9c_32);
    return (v3->f0x4e_8 << 1) + 1;
}
