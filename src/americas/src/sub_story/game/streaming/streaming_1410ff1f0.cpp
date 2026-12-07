#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"

uint64_t class_14659fa50::vf33(void *a2, struct s_1410ff1f0_2 *a3)
{
    struct s_1410ff1f0_32 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (struct s_1410ff1f0_32 *)a3->f0x8_64;
    v2 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x430_32 << 3) + 40) + v1->f0x10_64);
    v3 = VCALL(a3, 4)(a3, v1);
    if (__builtin_expect(!!(v3 != 8), 0)) {
        return ((uint64_t)(memcpy(v2, a2, v3)));
    }
    v4 = *(uint64_u *)a2;
    *(uint64_u *)v2 = v4;
    return v4;
}
