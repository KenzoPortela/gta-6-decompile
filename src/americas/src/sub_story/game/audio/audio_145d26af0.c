#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d26af0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/network/network_1406d14d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d9b40.h"
#include "americas/src/sub_story/game/audio/audio_141fee800.h"
#include "americas/src/sub_story/game/physics/physics_14300a290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

uint64_t sub_145d26af0(void)
{
    return sub_1406d14d0(&g_146a93210);
}

void sub_145d26b00(void)
{
    if (__builtin_expect(!!(*(uint16_u *)&g_147f0268a > 299), 0)) {
        return;
    }
    sub_1411da310(&g_147f02680, 300, *(uint16_u *)&g_147f02688); return;
}

void sub_145d26b30(struct s_145d26b30_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_145d26b30_32 *v3, *v5;
    struct s_145d26b30_33 *v6;

    v1 = a1->f0x9c_32;
    v2 = sub_1450ed6c0(v1);
    if (v2 == 0) {
        return;
    }
    if (*(uint8_t *)(v2 + 332) != 0 && (*(uint8_t *)(v2 + 336) & 0x10) != 0) {
        sub_14031ebd0(a1, 0); return;
    }
    v3 = (struct s_145d26b30_32 *)sub_144f99da0(v1);
    if (v3 == NULL) {
        return;
    }
    do {
        v4 = v3->f0x9c_32;
        v5 = (struct s_145d26b30_32 *)sub_144f99dc0(v4);
        v6 = (struct s_145d26b30_33 *)sub_1450ed6c0(v4);
        if (__builtin_expect(!!(v6 != NULL && (v6->f0x150_8 & 0x20) != 0), 0)) {
            sub_14031ebd0(v3, 0);
        }
        v3 = v5;
    } while (v3 != NULL);
    return;
}

uint64_t sub_145d26bc0(void)
{
    return sub_1406d14d0(&g_146a93250);
}
