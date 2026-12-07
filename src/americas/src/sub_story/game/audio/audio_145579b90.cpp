#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145579b90.h"
#include "americas/src/sub_story/game/audio/audio_140069cd0.h"
#include "americas/src/sub_story/game/audio/audio_144edf2b0.h"

void *class_14646dd30::vf47(void *a2)
{
    uint128_t v1;
    int32_t v2, v4;
    uint64_t v3;

    v1 = this->f0x2c0_32;
    v2 = this->f0x2b4_32;
    v3 = (uint64_t)this->vt->vf48;
    if (__builtin_expect(!!(v3 != (uint64_t)class_14646dd30__vf48), 0)) {
        v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v3))(this, class_14646dd30__vf48);
    } else {
        v4 = (uint32_t)((float (*)(FD_ANYARGS))class_14646dd30__vf48)(this, 128);
    }
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), v_shuffle32x4(v1, insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)v2), 0, 32), 0, 4, -1, -1));
    return a2;
}
