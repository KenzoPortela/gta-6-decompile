#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/frontend/frontend_140c894a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e589b0.h"

uint64_t sub_140c89430(void)
{
    return sub_140c89450(sub_140c894a0());
}

uint64_t sub_140c89450(struct s_140c89450_0 *a1)
{
    struct s_144e589b0_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 != NULL && *(uint8_t *)&g_14712878a != 0), 0)) {
        v1 = (struct s_144e589b0_0 *)sub_144dd7540(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_144e589b0(v1);
            a1 = (struct s_140c89450_0 *)(v2 != 0 ? v2 : (uint64_t)a1);
        }
    }
    return (uint64_t)a1;
}
