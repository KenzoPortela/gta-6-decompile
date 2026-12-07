#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fcbfe0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140612660.h"
#include "americas/src/sub_story/game/script/script_14074b200.h"

void sub_141fcbfe0(void *a1, struct s_141fcbfe0_1 *a2)
{
    struct s_141fcbfe0_32 *v1;
    v256_t v2, v3, v5, v6, v8, v9, v11, v12;
    struct s_141fcbfe0_33 *v4;
    struct s_141fcbfe0_34 *v7;
    struct s_141fcbfe0_35 *v10;

    v1 = (struct s_141fcbfe0_32 *)sub_14074b200(a2->f0x4_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_141fcbfe0_32 *)&g_147bdfc00;
    }
    v2 = zext256_32(as_u32(v1->f0x4_f32 * 0.003921569f));
    v3 = v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)a1 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fmul32x8(v3, v_sitof32x8(v_lshr32x8(*(v256_u *)((void *)v1 + 340), 24))), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd)), v256(0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560));
    *(v256_u *)(a1 + 32) = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fmul32x8(v3, v_sitof32x8(v_lshr32x8(*(v256_u *)((void *)v1 + 372), 24))), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd)), v256(0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560));
    v4 = (struct s_141fcbfe0_33 *)sub_14074b200(a2->f0x8_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v4 = (struct s_141fcbfe0_33 *)&g_147bdfc00;
    }
    v5 = zext256_32(as_u32(v4->f0x4_f32 * 0.003921569f));
    v6 = v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)(a1 + 64) = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fmul32x8(v6, v_sitof32x8(v_lshr32x8(*(v256_u *)((void *)v4 + 340), 24))), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd)), v256(0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560));
    *(v256_u *)(a1 + 96) = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fmul32x8(v6, v_sitof32x8(v_lshr32x8(*(v256_u *)((void *)v4 + 372), 24))), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd)), v256(0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560));
    v7 = (struct s_141fcbfe0_34 *)sub_14074b200(a2->f0xc_32);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v7 = (struct s_141fcbfe0_34 *)&g_147bdfc00;
    }
    v8 = zext256_32(as_u32(v7->f0x4_f32 * 0.003921569f));
    v9 = v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)(a1 + 128) = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fmul32x8(v9, v_sitof32x8(v_lshr32x8(*(v256_u *)((void *)v7 + 340), 24))), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd)), v256(0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560));
    *(v256_u *)(a1 + 160) = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fmul32x8(v9, v_sitof32x8(v_lshr32x8(*(v256_u *)((void *)v7 + 372), 24))), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd)), v256(0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560));
    v10 = (struct s_141fcbfe0_35 *)sub_14074b200(a2->f0x10_32);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v10 = (struct s_141fcbfe0_35 *)&g_147bdfc00;
    }
    v11 = zext256_32(as_u32(v10->f0x4_f32 * 0.003921569f));
    v12 = v_shuffle32x8(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)(a1 + 192) = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fmul32x8(v12, v_sitof32x8(v_lshr32x8(*(v256_u *)((void *)v10 + 340), 24))), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd)), v256(0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560));
    *(v256_u *)(a1 + 224) = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fmul32x8(v12, v_sitof32x8(v_lshr32x8(*(v256_u *)((void *)v10 + 372), 24))), v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd)), v256(0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560, 0x3cd0e5603cd0e560));
    return;
}
