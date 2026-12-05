#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409cfce0.h"
#include "unsorted/1400ff5d0.h"

float sub_1409cfce0(void *a1, void *a2, void *a3, void *a4)
{
    float v1, v2, v3;
    uint32_t local_38;
    uint32_t local_34;

    sub_1409cfd50(&local_34, &local_38);
    v1 = 0.5f * as_f32(local_34);
    v2 = 0.5f * as_f32(local_38);
    v3 = v1 + 0.5f;
    *(float_u *)a2 = 0.5f - v2;
    *(float_u *)a4 = v2 + 0.5f;
    *(float_u *)a1 = 0.5f - v1;
    *(float_u *)a3 = v3;
    return v3;
}

void sub_1409cfd50(void *a1, void *a2)
{
    struct class_146194cc0 *v1;
    struct s_1409cfd50_32 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v2 = (struct s_1409cfd50_32 *)v1->vt->vf9(v1);
    v3 = v2->f0x2d0_32;
    *(uint32_u *)a1 = v2->f0x2cc_32;
    *(uint32_u *)a2 = v3;
    return;
}
