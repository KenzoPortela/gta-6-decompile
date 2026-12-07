#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426c9ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/audio/audio_140656760.h"
#include "americas/src/sub_story/game/task/ai_143410fa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbce0.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

int32_t class_14627cb20::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    struct s_1426c9ae0_32 *v2;
    struct s_1451dbce0_0 *v3;

    if ((this->f0x20_8 & 4) != 0) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v1 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
    if (v1 == 0) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v2 = (struct s_1426c9ae0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1451dbce0_0 *)v2->f0x1db0_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_143410fa0(v3, v1) != 0) {
                return 361;
            }
        }
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
}
