#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aca680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

void sub_141aca680(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141aca680_33 *v3;

    *(uint32_u *)a1 = 0;
    v1 = sub_144ef6110(a2);
    if (v1 != 0) {
        v2 = *(uint32_u *)(sub_144ef6100(v1) + 4);
        *(uint32_u *)a1 = v2;
        if (v2 != 0) {
            return;
        }
    }
    v3 = (struct s_141aca680_33 *)sub_144e59150(a2);
    if (v3 == NULL) {
        return;
    }
    *(uint32_u *)a1 = *(uint32_u *)(sub_144ef6450(v3->f0x15c_16) + 72);
    return;
}
