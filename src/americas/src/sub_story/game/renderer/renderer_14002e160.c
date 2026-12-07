#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_140f519e0.h"
#include "americas/src/sub_story/game/system/system_141f966f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"

void sub_14002e160(struct s_14002e160_0 *a1, int32_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v19;
    struct s_14002e160_32 *v3, *v10, *v15;
    int32_t v4, v5;
    bool v6, v9;
    uint64_t v7, v8, v12, v14, v21;
    struct s_14002e160_35 *v11, *v13;
    struct s_14002e160_33 *v16;
    int16_t v17;
    void *v18, *v20;
    uint8_t local_45;
    uint32_t local_44;

    v1 = (uint8_t)a2 == 1;
    v2 = (rsi & 0xffffffffffffff00) | v1;
    if ((v1 & (uint8_t)a3) == 1) {
        a1->f0x51a_8 = a1->f0x51a_8 | 0x10;
    }
    if (((uint32_t)a2 & 0xff00) != 0) {
        return;
    }
    v3 = (struct s_14002e160_32 *)a1->f0x100_64;
    if ((v3->f0x1bb_8 & 1) != 0) {
        return;
    }
    v4 = a1->f0x1c4_32;
    v5 = a2 >> 16;
    v6 = v5 < 0;
    if (v6 || v4 <= v5) {
        rbx = (rbx & 0xffffffffffff0000) | 0xffff;
        if (v6) {
            v7 = 0xffffffffffffffff;
            goto L_b11;
        }
        v8 = v3->f0x1a0_64;
        local_45 = a3;
        local_44 = v5;
        v9 = v8 != 0;
        if (v9) {
            v10 = v3;
        } else {
            v11 = (struct s_14002e160_35 *)a1->f0x468_64;
            if (v11 == NULL) {
                v11 = (struct s_14002e160_35 *)a1->f0x4a0_64;
            }
            v10 = (struct s_14002e160_32 *)v11->f0x100_64;
        }
        if (*(int32_u *)(v10->f0x178_64 + 468) <= v5) {
            v12 = a3;
        } else {
            v13 = (struct s_14002e160_35 *)a1->f0x468_64;
            if (v13 == NULL) {
                v13 = (struct s_14002e160_35 *)a1->f0x4a0_64;
            }
            v14 = (uint32_t)v5;
            for (;;) {
                if (v9) {
                    v15 = v3;
                } else {
                    v15 = (struct s_14002e160_32 *)v13->f0x100_64;
                }
                v14 = sub_144e2c200(v15->f0x178_64, (uint32_t)v14);
                if ((uint32_t)v14 == -1) {
                    v12 = __clobbered_r8;
                    break;
                }
                if ((int32_t)v14 < v4) {
                    a3 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)a3;
                    v16 = (struct s_14002e160_33 *)(a1->f0x1c8_64 + (uint64_t)(uint32_t)v14 * 6);
                    if ((*(uint8_t *)((void *)v16 + 4) & 4) == 0) {
                        v7 = 0xffffffffffffffff;
                        goto L_b11;
                    }
                    goto L_b8;
                }
            }
        }
        v7 = 0xffffffffffffffff;
        a3 = (v12 & 0xffffffffffffff00) | (uint8_t)a3;
        goto L_b11;
    }
    v16 = (struct s_14002e160_33 *)(a1->f0x1c8_64 + (uint64_t)(uint32_t)v5 * 6);
    if ((*(uint8_t *)((void *)v16 + 4) & 4) != 0) {
    L_b8:
        v17 = v16->f0x2_16;
        if (v17 != -1) {
            rbx = *(uint16_u *)(a1->f0x180_64 + ((uint64_t)(uint32_t)v17 << 1));
            v7 = v17;
            goto L_b11;
        }
    }
    rbx = (rbx & 0xffffffffffff0000) | 0xffff;
    v7 = 0xffffffffffffffff;
L_b11:
    v18 = (void *)a1->f0x158_64;
    if (((v18 == NULL) | ((uint16_t)rbx == 0xffff)) != 0) {
        return;
    }
    v19 = *(uint64_u *)(*(uint64_u *)(v3->f0x1a8_64 + 32) + v7 * 112);
    if ((int16_t)v19 > -1) {
        return;
    }
    v20 = v18 + (uint64_t)(uint32_t)(int16_t)rbx * 24;
    if ((uint8_t)a3 == 0) {
        if ((v19 >> 21) & 1) {
            if ((*(uint8_t *)(v20 + 21) & 1) == 0) {
                return;
            }
            v2 = 0;
            goto L_b20;
        }
        v21 = sub_141f966f0(a1, (uint32_t)v5);
        v2 = ((uint64_t)(uint32_t)v21 & 0xffffffffffffff00) | ((uint8_t)v21 ^ 1);
    }
    if ((uint8_t)v2 == (*(uint8_t *)(v20 + 21) & 1)) {
        return;
    }
L_b20:
    sub_140f519e0(a1, v20, v2, 0, 1, 0);
    return;
}
