#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14037fbf0.h"
#include "unsorted/14037fea0.h"
#include "unsorted/1408f36c0.h"
#include "unsorted/1408f4d00.h"

void sub_14037fbf0(struct class_1465b8c00 *a1, void *a2)
{
    void *v1, *v2, *v3, *v8, *v9, *v11, *v13, *v18;
    float v4, v5, v6, v7, v10, v12, v15, v16, v17;
    uint128_t v14;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a1 + 1328;
    *(uint128_t *)local_98 = 0;
    sub_14037fea0(v1, local_b8);
    v2 = (void *)a1 + 1584;
    *(ptr_u *)&local_b8[24] = v2;
    sub_14037fea0(v2, &local_c0);
    v3 = (void *)a1 + 1456;
    v4 = *(float_u *)local_b8 + as_f32(local_c0);
    sub_14037fea0(v3, &local_c4);
    v5 = v4 * as_f32(local_c4);
    local_88 = *(uint128_t *)a2;
    sub_1408f3960(a1, &local_88, local_b8, local_98, (void *)a1 + 7344, v5, 1);
    sub_14037fea0(v1, &local_c0);
    sub_14037fea0(v2, &local_c4);
    v6 = as_f32(local_c0) + as_f32(local_c4);
    sub_14037fea0(v3, &local_bc);
    v7 = v6 * as_f32(local_bc);
    v8 = (void *)a1 + 920;
    sub_14037fea0(v8, &local_c0);
    v9 = (void *)a1 + 1176;
    sub_14037fea0(v9, &local_c4);
    v10 = as_f32(local_c0) + as_f32(local_c4);
    v11 = (void *)a1 + 1048;
    sub_14037fea0(v11, &local_bc);
    v12 = v10 * as_f32(local_bc);
    v13 = (void *)a1 + 7280;
    v14 = *(uint32_u *)&local_98[4];
    local_78 = *(uint128_t *)local_b8;
    sub_1408f3830(&local_78, v13, v14, (void *)a1 + 7344, v12, v7);
    sub_14037fea0(v1, &local_c0);
    sub_14037fea0(*(uint64_u *)&local_b8[24], &local_c4);
    v15 = as_f32(local_c0) + as_f32(local_c4);
    sub_14037fea0(v3, &local_bc);
    v16 = f32_fma(v15, as_f32(local_bc), a1->f0x1cb0_f32);
    sub_14037fea0(v8, &local_c0);
    sub_14037fea0(v9, &local_c4);
    v17 = as_f32(local_c0) + as_f32(local_c4);
    sub_14037fea0(v11, &local_bc);
    sub_1408f38c0(a1, v13, local_b8, v17 * as_f32(local_bc), v16, 0);
    v18 = (void *)a1 + 7248;
    *(uint128_t *)((void *)a1 + 7264) = *(uint128_t *)local_b8;
    *(uint128_t *)v18 = *(uint128_t *)local_b8;
    sub_1408f4d00(a1, v13, v18, (void *)a1 + 7356, (void *)a1 + 7152, 1);
    return;
}
