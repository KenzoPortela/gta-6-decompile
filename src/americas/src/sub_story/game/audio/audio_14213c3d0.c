#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14213c3d0.h"
#include "americas/src/sub_story/game/peds/peds_140e49db0.h"

void sub_14213c3d0(void *a1, uint32_t a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)sub_140e49db0(a2);
    if (v1 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 14))(v1, &local_18)   != 0), 0)) {
            *(uint128_t *)a1 = local_18;
            return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}
