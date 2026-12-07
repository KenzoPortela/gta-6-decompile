#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141d291e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_141d291e0(struct s_1409ea7e0_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_141d291e0_32 *v2;
    uint64_t v3;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_141d291e0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14aae383c);
    if (v2 != NULL) {
        v3 = VCALL(&v2->f0x8_64, 7)((void *)v2 + 8);
        if (v3 == sub_140a54d90()) {
            sub_140b82db0(a1);
            sub_1409ea7e0(a1, a2); return;
        }
    }
    return;
}
