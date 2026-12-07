#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1430a57c0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/audio/audio_14067ec80.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/script/script_140e61090.h"
#include "americas/src/sub_story/game/script/script_140e610d0.h"
#include "americas/src/sub_story/game/peds/peds_1432028a0.h"
#include "americas/src/sub_story/game/peds/peds_1432028f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_1430a57c0(struct s_1430a57c0_0 *a1, struct s_1402a3840_0 *a2)
{
    struct s_140878bb0_1 *v1;
    struct s_1430a57c0_33 *v2;
    void *v3, *v4;

    v1 = (struct s_140878bb0_1 *)sub_140c05760(a1);
    if (v1 != NULL) {
        v2 = (struct s_1430a57c0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        v3 = (void *)v2 + 8144;
        sub_140e61090(a2, v1);
        v4 = (void *)a1->f0x290_64;
        VCALL(v4, 9)(v4, a2, v3, v2->f0x2698_32, 0, 0, 0);
        sub_1432028a0(a2, a1->f0x280_64);
        sub_1432028f0(a2, (void *)a1 + 1264);
        sub_1402a3840(a2, 0.0, 1, 0);
        sub_140e610d0(a2);
    }
    return v1 != NULL;
}
