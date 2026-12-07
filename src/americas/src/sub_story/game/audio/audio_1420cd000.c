#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cd000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int8_t sub_1420cd000(struct s_1420cd000_0 *a1)
{
    uint8_t v1;
    struct s_1420cd000_32 *v2;
    struct s_1420cd000_33 *v3;
    struct s_1420cd000_34 *v4;
    uint128_t v5;
    uint8_t local_38[32];

    v1 = 1;
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return v1;
    }
    if ((a1->f0xf9_8 & 0x20) == 0 || (a1->f0x154_8 & 1) == 0) {
        return v1;
    }
    v2 = (struct s_1420cd000_32 *)a1->f0x48_64;
    if (v2 == NULL) {
        return v1;
    }
    if (v2->f0x30_8 != 4) {
        return v1;
    }
    v3 = (struct s_1420cd000_33 *)sub_1450ed6c0(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_1420cd000_34 *)v3->f0x10_64;
        if (v4 != NULL && v4->f0x30_8 == 3) {
            return 0;
        }
    }
    VCALL(v2, 70)(v2, local_38);
    v1 = 1;
    v5 = v_fsub32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38);
    if (!(as_f32((uint32_t)v5) > 0.75f) && !(as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)) > 0.75f)) {
        v1 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)) > 0.75f;
    }
    return v1;
}
