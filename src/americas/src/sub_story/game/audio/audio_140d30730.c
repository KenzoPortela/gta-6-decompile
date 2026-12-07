#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d30730.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/audio/audio_1409366b0.h"
#include "americas/src/sub_story/game/audio/audio_1412e6960.h"
#include "americas/src/sub_story/game/audio/audio_1414975a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_140d30730(struct s_140d30730_0 *a1, struct s_140d30730_1 *a2)
{
    uint16_t v1;
    void *v2, *v5, *v6, *v14;
    uint32_t v3;
    uint64_t v4, v8, v9, v10, v12, v17;
    int32_t v7;
    struct s_140d30730_32 *v11;
    int16_t v13, v15;
    uint8_t v16;

    if (a2 == NULL) {
        return 0;
    }
    if (*(uint64_u *)&g_149e53410 == 0) {
        return 0;
    }
    a1->f0x10_64 = sub_144f97130((uint64_t)*(uint32_u *)&g_14764b5b0 << 1);
    v1 = *(uint16_u *)&g_14764b598;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14764b5a8;
        v3 = a1->f0xc_32;
        v4 = 0;
        while (*(uint32_u *)(v2 + (v4 << 2)) != v3) {
            v4 = v4 + 1;
            if (v1 == v4) goto L_b14;
        }
        if (__builtin_expect(!!(v4 >= *(uint16_u *)&g_14764b580), 0)) {
            return 0;
        }
        v5 = *(ptr_u *)&g_14764b578;
        if (v5 == NULL) {
            return 0;
        }
        a1->f0x18_16 = v4;
        v6 = v5 + v4 * 8199;
        a1->f0x1a_16 = (uint16_t)sub_140d30c90(*(uint32_u *)(v6 + 7), v6);
        v7 = *(uint32_u *)&g_14764b5b0;
        if (v7 >= 1) {
            v8 = (v4 << 4) + *(uint64_u *)&g_14764b590;
            v9 = 0;
            do {
                v10 = a1->f0x10_64 + (v9 << 1);
                *(uint16_u *)v10 = v9;
                v11 = *(ptr_u *)(*(uint64_u *)v8 + (v9 << 3));
                if (v11 == NULL) goto continue_b13;
                v12 = v11->f0x100_64;
                v13 = (uint16_t)sub_140d30890((uint32_t)(int16_t)a1->f0x1a_16, v12);
                *(uint16_u *)v10 = v13;
                if ((a2->f0x1_32 & 3) != 1) goto continue_b13;
                v14 = (void *)sub_1414975a0((uint32_t)v13, v12);
                if (v14 != NULL) {
                    sub_1412e6ad0(v14, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                }
            continue_b13:
                v9 = v9 + 1;
            } while (v9 < (uint64_t)v7);
        }
    }
L_b14:
    v15 = a1->f0x18_16;
    if (__builtin_expect(!!(v15 < 0), 0)) {
        v16 = 0;
    } else {
        v17 = sub_140d30c70(a1);
        *(uint8_t *)(*(uint64_u *)&g_149e53410 + v15) = v17;
        v16 = 1;
    }
    return v16;
}

uint64_t sub_140d30890(uint32_t a1, uint64_t a2)
{
    uint64_t v1;
    struct s_140d30890_32 *v2;
    void *v3, *v4;
    int16_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;

    if (__builtin_expect(!!((int32_t)a1 < 0), 0)) {
        return 0xffffffff;
    }
    v1 = a1;
    v2 = *(ptr_u *)&g_149f148e0;
    if ((int32_t)v2->f0x18_32 <= (int32_t)a1) {
        return 0xffffffff;
    }
    if (!((*(uint32_u *)(v2->f0x40_64 + ((uint64_t)(a1 >> 5) << 2)) >> (a1 & 0x1f)) & 1)) {
        return 0xffffffff;
    }
    v3 = (void *)v2->f0x10_64;
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v4 = v3 + v1 * v2->f0x28_64;
    if (*(uint64_u *)(v4 + 256) == a2) {
        return v1;
    }
    v5 = *(uint16_u *)(v4 + 268);
    if (v5 > -1) {
        v1 = sub_140d30890((uint32_t)v5, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v6 = *(uint16_u *)(v4 + 270);
    if (__builtin_expect(!!(v6 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v6, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v7 = *(uint16_u *)(v4 + 272);
    if (__builtin_expect(!!(v7 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v7, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v8 = *(uint16_u *)(v4 + 274);
    if (__builtin_expect(!!(v8 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v8, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v9 = *(uint16_u *)(v4 + 276);
    if (__builtin_expect(!!(v9 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v9, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v10 = *(uint16_u *)(v4 + 278);
    if (__builtin_expect(!!(v10 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v10, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v11 = *(uint16_u *)(v4 + 280);
    if (__builtin_expect(!!(v11 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v11, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v12 = *(uint16_u *)(v4 + 282);
    if (__builtin_expect(!!(v12 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v12, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v13 = *(uint16_u *)(v4 + 284);
    if (__builtin_expect(!!(v13 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v13, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v14 = *(uint16_u *)(v4 + 286);
    if (__builtin_expect(!!(v14 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v14, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v15 = *(uint16_u *)(v4 + 288);
    if (__builtin_expect(!!(v15 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v15, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v16 = *(uint16_u *)(v4 + 290);
    if (__builtin_expect(!!(v16 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v16, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v17 = *(uint16_u *)(v4 + 292);
    if (__builtin_expect(!!(v17 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v17, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v18 = *(uint16_u *)(v4 + 294);
    if (__builtin_expect(!!(v18 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v18, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v19 = *(uint16_u *)(v4 + 296);
    if (__builtin_expect(!!(v19 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v19, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v20 = *(uint16_u *)(v4 + 298);
    if (__builtin_expect(!!(v20 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v20, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v21 = *(uint16_u *)(v4 + 300);
    if (__builtin_expect(!!(v21 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v21, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v22 = *(uint16_u *)(v4 + 302);
    if (__builtin_expect(!!(v22 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v22, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v23 = *(uint16_u *)(v4 + 304);
    if (__builtin_expect(!!(v23 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v23, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v24 = *(uint16_u *)(v4 + 306);
    if (__builtin_expect(!!(v24 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v24, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v25 = *(uint16_u *)(v4 + 308);
    if (__builtin_expect(!!(v25 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v25, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v26 = *(uint16_u *)(v4 + 310);
    if (__builtin_expect(!!(v26 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v26, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v27 = *(uint16_u *)(v4 + 312);
    if (__builtin_expect(!!(v27 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v27, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    v28 = *(uint16_u *)(v4 + 314);
    if (__builtin_expect(!!(v28 > -1), 0)) {
        v1 = sub_140d30890((uint32_t)v28, a2);
        if ((int32_t)v1 >= 0) {
            return v1;
        }
    }
    return 0xffffffff;
}

uint64_t sub_140d30c70(void *a1)
{
    uint64_t rax;
    struct s_140d30c70_32 *v1;

    if (a1 == NULL) {
        return (rax & 0xffffffffffffff00) | 255;
    }
    v1 = *(ptr_u *)&g_149c60e30;
    return ((uint64_t)a1 - v1->f0x10_64) / v1->f0x28_64;
}

int32_t sub_140d30c90(uint32_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)&g_149f148e0 + 32) == 0), 0)) {
        v1 = 0xffffffff;
    } else {
        v2 = sub_1412e6960(a1, 0, a2);
        v1 = v2;
        if ((int32_t)v2 >= 0) {
            sub_140d30cd0((uint16_t)v2);
        }
    }
    return v1;
}

void sub_140d30cd0(uint16_t a1)
{
    struct s_140d30cd0_32 *v1;
    uint64_t v2;

    mfence();
    v1 = *(ptr_u *)&g_14764b498;
    if (v1->f0x0_16 == 0xffff) {
        v2 = 0;
    } else if (v1->f0x2_16 == 0xffff) {
        v2 = 1;
    } else if (v1->f0x4_16 == 0xffff) {
        v2 = 2;
    } else if (v1->f0x6_16 == 0xffff) {
        v2 = 3;
    } else if (v1->f0x8_16 == 0xffff) {
        v2 = 4;
    } else if (v1->f0xa_16 == 0xffff) {
        v2 = 5;
    } else if (v1->f0xc_16 == 0xffff) {
        v2 = 6;
    } else if (v1->f0xe_16 == 0xffff) {
        v2 = 7;
    } else if (v1->f0x10_16 == 0xffff) {
        v2 = 8;
    } else if (v1->f0x12_16 == 0xffff) {
        v2 = 9;
    } else if (v1->f0x14_16 == 0xffff) {
        v2 = 10;
    } else if (v1->f0x16_16 == 0xffff) {
        v2 = 11;
    } else if (v1->f0x18_16 == 0xffff) {
        v2 = 12;
    } else if (v1->f0x1a_16 == 0xffff) {
        v2 = 13;
    } else if (v1->f0x1c_16 == 0xffff) {
        v2 = 14;
    } else {
        if (v1->f0x1e_16 != 0xffff) {
            return;
        }
        v2 = 15;
    }
    *(uint16_u *)((void *)v1 + (v2 << 1)) = a1;
    return;
}
