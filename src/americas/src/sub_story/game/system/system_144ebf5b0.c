#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ebf5b0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"

int8_t sub_144ebf5b0(void *a1, void *a2, void *a3)
{
    struct s_144ebf5b0_32 *v1;
    float v2, v3;

    v1 = (struct s_144ebf5b0_32 *)sub_144ec03b0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_f32;
        *(float_u *)a2 = v2;
        v3 = v1->f0x14_f32;
        *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v3), (uint128_t)as_u32(v3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    return v1 != NULL;
}
