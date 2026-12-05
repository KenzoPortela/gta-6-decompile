#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14013b300.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140052c00.h"
#include "unsorted/14010ae60.h"
#include "unsorted/142bb3cb0.h"
#include "unsorted/142bb3d70.h"
#include "unsorted/144db77b0.h"

void sub_14013b300(struct s_14013b300_0 *a1, void *a2, uint8_t a3, float a4)
{
    uint64_t v1, v22;
    void *v2, *v4;
    uint8_t v3, v5, v6, v7, v8, v9, v10, v23;
    uint32_t v11, v12, v13, v14;
    int32_t v15, v16, v17;
    uint128_t v18, v20;
    bool v19;
    float v21;
    struct s_14013b300_32 *v24;

    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v2 = a2 + v1;
    v3 = *(uint8_t *)(v2 + 24);
    if (v3 != 30) {
        v4 = *(ptr_u *)(a2 + ((uint64_t)v3 << 3) + 160);
        if (v4 != NULL && (*(uint8_t *)(v4 + 18) & 4) == 0) goto L_b19;
    }
    v5 = *(uint8_t *)(a2 + (v1 + 1) + 24);
    if (v5 != 30) {
        v4 = *(ptr_u *)(a2 + ((uint64_t)v5 << 3) + 160);
        if (v4 != NULL && (*(uint8_t *)(v4 + 18) & 4) == 0) goto L_b19;
    }
    v6 = *(uint8_t *)(v2 + 26);
    if (v6 != 30) {
        v4 = *(ptr_u *)(a2 + ((uint64_t)v6 << 3) + 160);
        if (v4 != NULL && (*(uint8_t *)(v4 + 18) & 4) == 0) goto L_b19;
    }
    v7 = *(uint8_t *)(v2 + 27);
    if (v7 != 30) {
        v4 = *(ptr_u *)(a2 + ((uint64_t)v7 << 3) + 160);
        if (v4 != NULL && (*(uint8_t *)(v4 + 18) & 4) == 0) goto L_b19;
    }
    v8 = *(uint8_t *)(v2 + 28);
    if (v8 != 30) {
        v4 = *(ptr_u *)(a2 + ((uint64_t)v8 << 3) + 160);
        if (v4 != NULL && (*(uint8_t *)(v4 + 18) & 4) == 0) goto L_b19;
    }
    v9 = *(uint8_t *)(v2 + 29);
    if (v9 == 30) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)(a2 + ((uint64_t)v9 << 3) + 160);
        if (v4 != NULL) {
            if ((*(uint8_t *)(v4 + 18) & 4) != 0) {
                v4 = NULL;
            }
        }
    }
L_b19:
    v10 = *(uint8_t *)(v4 + 276);
    a1->f0x1_8 = v10 < 2 ? 0 : (uint32_t)((*(uint8_t *)(v4 + 281) & 8) == 0);
    v11 = a1->f0x10_32;
    v12 = a1->f0x18_32;
    a1->f0x14_32 = v11;
    v13 = *(uint32_u *)&g_14abbef44;
    a1->f0x10_32 = v13;
    v14 = a1->f0x20_32;
    v15 = v13 - v11;
    v16 = v15 > 1 ? v15 : 1;
    v17 = v16 >= v10 ? (uint32_t)v10 : (uint32_t)v16;
    a1->f0x24_32 = v14;
    a1->f0x20_32 = as_u32(a4);
    a1->f0x1c_32 = v12;
    a1->f0x18_32 = v17;
    if (v11 == 0) {
        a1->f0x24_32 = as_u32(a4);
        v14 = as_u32(a4);
    }
    ((uint128_t (*)(FD_ANYARGS))sub_142bb3cb0)(v4 + 240, ((*(uint8_t *)(v4 + 282) & 0x10) >> 4) & ((*(uint8_t *)(v4 + 232) & 9) != 0), v13, v13, v11,   &v18);
    v19 = a3 != 0;
    if (v19) {
        v20 = 0x3f800000;
    } else {
        v20 = v18;
    }
    if (v19) {
        v21 = 0.0f;
    } else {
        v21 = 1.0f - as_f32((uint32_t)v18);
    }
    a1->f0xc_32 = v20;
    a1->f0x8_32 = (uint32_t)sub_142bb3d70(a1->f0x4_32, v20, (uint32_t)v17, v12, a4, v14);
    v22 = sub_144db7870(a2);
    v23 = *(uint8_t *)(v22 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v23 != 255) {
        v24 = *(ptr_u *)(v22 + ((uint64_t)v23 << 3) + 16);
        if (v24 != NULL) {
            v24->f0x50_f32 = v21;
        }
    }
    return;
}
