#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5e070.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

int32_t sub_142d5e070(uint32_t a1)
{
    uint64_t rdi;
    struct s_142d5e070_32 *v1;
    uint32_t v2;
    struct s_142d5e070_34 *v3;

    v1 = (struct s_142d5e070_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if (v1->f0xf74_8 == 0) {
            v3 = *(ptr_u *)(sub_144da6540(a1) + 4216);
            if (v3->f0x1a0_32 + v3->f0x1ac_32 == 0) {
                return sub_1454387b0(a1);
            }
        }
    }
    return v2;
}
