#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408f6f50.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140055560.h"
#include "unsorted/140055d70.h"
#include "unsorted/14042c020.h"
#include "unsorted/144fd45b0.h"
#include "unsorted/1454163e0.h"

struct s_14042c020_37 *class_1461d94a0::vf23(void *a2, void *a3)
{
    struct s_1408f6f50_32 *v1;
    struct s_1408f6f50_16 *v2;
    uint64_t v3;

    v1 = ((struct s_1408f6f50_32 *)(*(ptr_u *)&g_14ab5cdf8));
    v2 = (struct s_1408f6f50_16 *)sub_144fd45b0(v1->f0xfa0_32, ((void *)(v1->f0xfa8_64)));
    v3 = this->f0x3e8_64;
    if (v3 == 0 || v1->f0xf98_64 != v3 || (v2 != NULL && v2->f0x3d7_8 != 0)) {
        return ((struct s_14042c020_37 *)(((struct class_1461d8dd0 *)((struct class_1461d8dd0 *)this))->vf23(a2, a3)));
    }
    *(float_u *)a2 = 1.0f - v1->f0xfcc_f32;
    *(uint32_u *)a3 = v1->f0xfcc_32;
    return v2;
}
