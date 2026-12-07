#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140960750.h"

int8_t sub_140960750(struct s_140960750_0 *a1)
{
    void *v1;
    struct s_140960750_34 *v2;
    uint8_t v3;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 248);
    v2 = *(ptr_u *)v1;
    v3 = 1;
    if (__builtin_expect(!!(v2->f0xa2_16 == 0xffff && v2->f0xa4_16 == 0xffff && v2->f0xa6_16 == 0xffff && v2->f0xa8_16 == 0xffff && v2->f0xaa_16 == 0xffff && v2->f0xac_16 == 0xffff && v2->f0xae_16 == 0xffff && v2->f0xb0_16 == 0xffff && v2->f0xb2_16 == 0xffff && v2->f0xb4_16 == 0xffff && v2->f0xb6_16 == 0xffff && v2->f0xb8_16 == 0xffff && v2->f0xba_16 == 0xffff), 1)) {
        v3 = v2->f0xbc_16 != 0xffff;
    }
    return v3;
}
