#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d5180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/network/network_1404df890.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_14241d430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/network/network_14512a360.h"
#include "americas/src/sub_story/game/scene/scene_1452b2ef0.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1452d5180(struct s_1404a7310_0 *a1, uint64_t a2, struct s_1452d5180_2 *a3, struct s_1452d5180_3 *a4, uint64_t a5)
{
    struct s_1409519a0_0 *v1;
    uint64_t local_28;

    if (a4->f0x14c_f32 > -100.0f) {
        if ((uint8_t)sub_1452d5210(a3, a2, a1) != 0) {
            sub_1452b2ef0(a1, a2, (void *)a3 + 120, a4, a5); return;
        }
    }
    local_28 = a3->f0x78_64;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(&local_28);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d); return;
    }
    return;
}

int32_t sub_1452d5210(struct s_1452d5210_0 *a1, uint64_t a2, struct s_1452d5210_2 *a3)
{
    uint64_t v1, v4, v5, v8, v12, v13, v16, v17, v22, v23;
    uint32_t v2, v6, v18, v19, v20;
    uint8_t v3;
    void *v7, *v9, *v10, *v11, *v14, *v21, *v24, *v25;
    uint16_t v15;
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint8_t local_a0[96];

    v1 = sub_144e66270((uint32_t)a2);
    if ((uint32_t)v1 != (uint32_t)sub_144e66270(a1->f0x70_32)) {
        a1->f0x70_64 = a2;
        a1->f0x4_32 = 0;
        v2 = (uint32_t)sub_144e66270((uint32_t)a2);
        if (v2 != 0xe38fcf16 && v2 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                local_b8 = (uint64_t)&g_1461dcaf0;
                *(ptr_u *)&local_b0[8] = local_a0;
                *(uint64_u *)local_b0 = 4;
                if (v3 != 0) {
                    v4 = (uint64_t)local_b0;
                    v5 = (uint64_t)local_a0;
                } else {
                    sub_1455db994();
                    v4 = (uint64_t)local_b0;
                    v5 = (uint64_t)local_a0;
                }
            } else {
                local_b8 = (uint64_t)&g_1461dcaf0;
                *(ptr_u *)&local_b0[8] = local_a0;
                *(uint64_u *)local_b0 = 4;
                v4 = (uint64_t)local_b0;
                v5 = (uint64_t)local_a0;
            }
            local_bc = 1;
            sub_1453678c0(a2, &local_b8, &local_bc);
            if (v4 == (uint64_t)a1) {
                if (a1->f0x4_32 == 0) goto L_b22;
            } else {
                a1->f0x4_32 = 0;
                v6 = *(uint32_u *)&local_b0[4];
                if (v6 == 0) goto L_b22;
                v7 = *(ptr_u *)&local_b0[8];
                v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
                if (a1->f0x0_32 < v6) {
                    v9 = (void *)a1->f0x8_64;
                    v10 = (void *)a1 + 16;
                    if (((v9 == NULL) | (v10 == v9)) == 0) {
                        sub_144d9c130(v9);
                    }
                    a1->f0x8_64 = (uint64_t)v10;
                    a1->f0x0_32 = 4;
                    if (v6 < 5) {
                        a1->f0x0_32 = v6;
                        v11 = v10;
                    } else {
                        v11 = (void *)sub_144d9c140(8, v8);
                        a1->f0x8_64 = (uint64_t)v11;
                        if (v11 == NULL) {
                            a1->f0x8_64 = (uint64_t)v10;
                            v11 = v10;
                        }
                        a1->f0x0_32 = v6;
                    }
                } else {
                    v11 = (void *)a1->f0x8_64;
                }
                memcpy(v11, v7, v8);
                a1->f0x4_32 = v6;
            }
            v12 = 8;
            v13 = 0;
            do {
                v14 = (void *)sub_144dd26c0(a3->f0x40_64);
                v15 = *(uint16_u *)(VCALL(v14, 44)(v14)   + 162);
                v16 = a1->f0x8_64 + v12;
                *(uint64_u *)(v16 - 8) = sub_1404df890(v15, *(uint32_u *)v16);
                v13 = v13 + 1;
                v12 = v12 + 24;
            } while (v13 < a1->f0x4_32);
        L_b22:
            local_b8 = (uint64_t)&g_1461dcaf0;
            *(uint32_u *)&local_b0[4] = 0;
            v17 = *(uint64_u *)&local_b0[8];
            if (v5 != v17 && v17 != 0) {
                sub_144d9c130(v17);
            }
        }
    }
    v18 = (uint32_t)sub_144e66270((uint32_t)a2);
    v19 = (a2 & 0xffffffffffffff00) | ((v18 != 0xe38fcf16) & (v18 != 0));
    if (v18 == 0xe38fcf16 || v18 == 0) {
        return v19;
    }
    v20 = a1->f0x4_32;
    v19 = (a2 & 0xffffffffffffff00) | 1;
    if (v20 == 0) {
        return v19;
    }
    v21 = (void *)a1->f0x8_64;
    v22 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
    v23 = 0;
    do {
        v24 = v21 + v23;
        v25 = *(ptr_u *)v24;
        if (v25 == NULL) goto continue_b9;
        if ((uint8_t)sub_14512a360(*(uint32_u *)(v24 + 12), *(uint32_u *)v25, *(uint32_u *)(v24 + 16)) != 0) {
            return 0;
        }
    continue_b9:
        v23 = v23 + 24;
    } while (v22 != v23);
    return v19;
}
