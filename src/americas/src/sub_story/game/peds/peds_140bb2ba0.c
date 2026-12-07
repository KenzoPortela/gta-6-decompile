#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb2ba0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int32_t sub_140bb2ba0(void *a1, struct s_140bb2c30_1 *a2, uint32_t a3, void *a4)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    float v5;
    uint128_t v6;

    v1 = a1 + (uint64_t)(uint8_t)sub_1450bea70(0, a3) * 224;
    v2 = sub_140bb2c30(v1 + 1024, a2);
    if (a4 == NULL) {
        return v2;
    }
    *(uint32_u *)a4 = 0;
    if ((uint8_t)v2 != 0) {
        v3 = *(ptr_u *)(v1 + 1056);
        if (v3 != NULL) {
            v4 = v1 + 1048;
            if (*(float_u *)v4 > 0.0f) {
                v5 = *(float_u *)(v1 + 1044);
                v6 = VCALL(v3, 4)(v3, 0.0);
                *(float_u *)a4 = as_f32((uint32_t)v6) / *(float_u *)v4 + v5;
            }
        }
    }
    return v2;
}
