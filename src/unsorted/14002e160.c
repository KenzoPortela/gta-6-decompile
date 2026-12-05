#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14002e160.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140f519e0.h"
#include "unsorted/141f966f0.h"
#include "unsorted/144e2b9f0.h"

uint64_t sub_14002e160(struct s_14002e160_0 *a1, int32_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint64_t rbx;
    uint8_t v1, v3, v22;
    uint32_t v2, v20;
    uint64_t v4, v9, v10, v14, v16;
    struct s_14002e160_32 *v5, *v12, *v17;
    int32_t v6, v7;
    bool v8, v11;
    struct s_14002e160_35 *v13, *v15;
    struct s_14002e160_33 *v18;
    int16_t v19;
    void *v21;
    uint8_t local_45;
    uint32_t local_44;

    v1 = (uint8_t)a2 == 1;
    v2 = (rsi & 0xffffffffffffff00) | v1;
    v3 = v1 & (uint8_t)a3;
    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    if (v3 == 1) {
        a1->f0x51a_8 = a1->f0x51a_8 | 0x10;
    }
    if (((uint32_t)a2 & 0xff00) != 0) {
        return v4;
    }
    v5 = (struct s_14002e160_32 *)a1->f0x100_64;
    if ((v5->f0x1bb_8 & 1) != 0) {
        return v4;
    }
    v6 = a1->f0x1c4_32;
    v7 = a2 >> 16;
    v8 = v7 < 0;
    if (v8 || v6 <= v7) {
        rbx = (rbx & 0xffffffffffff0000) | 0xffff;
        if (v8) {
            v9 = 0xffffffffffffffff;
            goto L_b11;
        }
        v10 = v5->f0x1a0_64;
        local_45 = a3;
        local_44 = v7;
        v11 = v10 != 0;
        if (v11) {
            v12 = v5;
        } else {
            v13 = (struct s_14002e160_35 *)a1->f0x468_64;
            if (v13 == NULL) {
                v13 = (struct s_14002e160_35 *)a1->f0x4a0_64;
            }
            v12 = (struct s_14002e160_32 *)v13->f0x100_64;
        }
        if (*(int32_u *)(v12->f0x178_64 + 468) <= v7) {
            v14 = a3;
        } else {
            v15 = (struct s_14002e160_35 *)a1->f0x468_64;
            if (v15 == NULL) {
                v15 = (struct s_14002e160_35 *)a1->f0x4a0_64;
            }
            v16 = (uint32_t)v7;
            for (;;) {
                if (v11) {
                    v17 = v5;
                } else {
                    v17 = (struct s_14002e160_32 *)v15->f0x100_64;
                }
                v16 = sub_144e2c200(v17->f0x178_64, (uint32_t)v16);
                if ((uint32_t)v16 == -1) {
                    v14 = __clobbered_r8;
                    break;
                }
                if ((int32_t)v16 < v6) {
                    a3 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)a3;
                    v18 = (struct s_14002e160_33 *)(a1->f0x1c8_64 + (uint64_t)(uint32_t)v16 * 6);
                    if ((*(uint8_t *)((void *)v18 + 4) & 4) == 0) {
                        v9 = 0xffffffffffffffff;
                        goto L_b11;
                    }
                    goto L_b8;
                }
            }
        }
        v9 = 0xffffffffffffffff;
        a3 = (v14 & 0xffffffffffffff00) | (uint8_t)a3;
        goto L_b11;
    }
    v18 = (struct s_14002e160_33 *)(a1->f0x1c8_64 + (uint64_t)(uint32_t)v7 * 6);
    if ((*(uint8_t *)((void *)v18 + 4) & 4) != 0) {
    L_b8:
        v19 = v18->f0x2_16;
        if (v19 != -1) {
            rbx = *(uint16_u *)(a1->f0x180_64 + ((uint64_t)(uint32_t)v19 << 1));
            v9 = v19;
            goto L_b11;
        }
    }
    rbx = (rbx & 0xffffffffffff0000) | 0xffff;
    v9 = 0xffffffffffffffff;
L_b11:
    v4 = a1->f0x158_64;
    if (((v4 == 0) | ((uint16_t)rbx == 0xffff)) != 0) {
        return v4;
    }
    v20 = *(uint64_u *)(*(uint64_u *)(v5->f0x1a8_64 + 32) + v9 * 112);
    if ((int16_t)v20 > -1) {
        return v4;
    }
    v21 = (void *)(v4 + (uint64_t)(uint32_t)(int16_t)rbx * 24);
    if ((uint8_t)a3 == 0) {
        if ((v20 >> 21) & 1) {
            if ((*(uint8_t *)(v21 + 21) & 1) == 0) {
                return v4;
            }
            v2 = 0;
            goto L_b20;
        }
        v4 = sub_141f966f0(a1, (uint32_t)v7);
        v2 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
    }
    v22 = *(uint8_t *)(v21 + 21) & 1;
    if ((uint8_t)v2 == v22) {
        return (v4 & 0xffffffffffffff00) | v22;
    }
L_b20:
    v4 = sub_140f519e0(a1, v21, v2, 0, 1, 0);
    return v4;
}
