#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192b180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_14192b180(struct s_14192b180_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_14192b1a0(a1->f0x9c_32);
}

int8_t sub_14192b1a0(uint32_t a1)
{
    struct s_14192b1a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14192b1a0_32 *)sub_144ef6280(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x128_32 != 1;
    }
    return v2;
}
