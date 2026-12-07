#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bbbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int32_t sub_1436bbbb0(struct s_1436bbbb0_0 *a1)
{
    struct s_1436bbbb0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1436bbbb0_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        sub_140d383a0(a1->f0x0_64, v1, 0, 0);
        sub_140d38480(*(uint32_u *)(a1->f0x0_64 + 156), a1->f0x38_64);
        v3 = sub_144f3aef0(*(uint32_u *)(a1->f0x38_64 + 156));
        if (v3 == 0) {
            v2 = 1;
        } else {
            v2 = (uint32_t)sub_14068e100(v3 + 1232, 97) == 0 ? (uint32_t)1 : 657;
        }
    }
    return v2;
}
