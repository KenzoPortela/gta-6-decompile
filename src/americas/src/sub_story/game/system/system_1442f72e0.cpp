#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442f72e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/task/ai_1402b5680.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/task/ai_141732fc0.h"
#include "americas/src/sub_story/game/system/system_1442f72b0.h"

void class_1465ca420::vf2(struct s_14004dc20_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1442f72e0_32 *v1;
    void *v2;
    uint64_t local_10;

    if (this->f0x8_32 == a4) {
        sub_141732fc0(&local_10, a2, this->f0xc_32);
        v1 = (struct s_1442f72e0_32 *)sub_14107ae20(((struct s_1400682f0_33 *)(*(uint64_u *)&g_14a952388)), local_10);
        if (v1 != NULL) {
            v2 = (void *)a5;
            sub_1402b5680(((struct s_1401a3360_32 *)(((char *)(v2)) + (uint64_t)*(uint32_u *)v2 * 2520 + 16)), v1->f0x10_32);
        }
    }
    return;
}
