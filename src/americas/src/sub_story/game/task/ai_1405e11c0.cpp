#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e11c0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"

void *class_14667cfd0::vf4(void *a2)
{
    uint128_t v1, v2, v3;
    void *v4;

    v1 = this->f0x360_32;
    v2 = this->f0x364_32;
    v3 = this->f0x368_32;
    v4 = *(ptr_u *)(((char *)(a2)) + ((uint64_t)this->f0x38d_8 << 3) + 16);
    *(uint128_t *)(((char *)((void *)this)) + 912) = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(v4)) + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(v4)) + 16), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v4)));
    return v4;
}
