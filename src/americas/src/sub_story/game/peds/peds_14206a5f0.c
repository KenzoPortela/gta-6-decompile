#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206a5f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

int8_t sub_14206a5f0(uint16_t a1)
{
    struct s_14206a5f0_32 *v1;
    struct s_14206a5f0_33 *v2;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = (struct s_14206a5f0_33 *)sub_144f1ba00(v1->f0xc_32, v1->f0x10_64, a1);
    if (v2 != NULL) {
        if (__builtin_expect(!!((v2->f0x2e_8 & 1) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
