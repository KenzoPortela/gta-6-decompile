#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_141080d70.h"
#include "americas/src/sub_story/game/physics/physics_141080dc0.h"
#include "americas/src/sub_story/game/physics/physics_141080de0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14572cca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef310.h"
#include "americas/src/sub_story/game/network/network_145ea6960.h"

void sub_14107ffc0(struct s_1410804b0_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    sub_1410804b0(a1, sub_144f70230(a2, a3, a4), v1); return;
}

uint64_t sub_14107fff0(void)
{
    void *v1;
    struct s_14107fff0_33 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x500_32 - 1;
    v2->f0x500_32 = v3;
    v4 = *(uint64_u *)((void *)v2 + ((uint64_t)v3 << 3) + 1152);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032) = v4;
    return sub_144ec66d0();
}

struct s_141080050_16 *sub_141080050(void)
{
    struct s_141080050_33 *v1;
    uint8_t v2, v4;
    struct s_141080050_36 *v3;
    uint64_t v5, v6, v8;
    struct s_141080050_37 *v7;
    struct s_141080050_16 *v9;
    uint32_t v10;

    sub_144ec6840();
    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    if (v2 == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(uint64_u *)v5;
    if (v6 == 0) {
        v6 = *(uint64_u *)&g_14aad45b0;
        if (v4 == 0) {
            sub_1455db994();
            v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v4 = v7->f0x8_8;
        }
        *(uint64_u *)v5 = v6;
    }
    if (v4 == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    if (*(int32_u *)&g_1477af028 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1477af028);
        if (*(uint32_u *)&g_1477af028 == -1) {
            sub_145ea6960();
            sub_1455db934(&g_1477af028);
        }
    }
    v8 = *(uint64_u *)&g_1477af018;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v5 = v8;
    v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v10 = v9->f0x500_32;
    *(uint64_u *)((void *)v9 + ((uint64_t)v10 << 3) + 1152) = v6;
    v9->f0x500_32 = v10 + 1;
    return v9;
}

void sub_1410801c0(struct s_1410801c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v7, v11, v13, v14, v15, v16, v17, v19, v20, v21, v23, v24;
    struct s_1410801c0_32 *v5, *v9;
    struct s_141080de0_0 *v8, *v10;
    void *v12, *v18;
    struct s_141080de0_0 *v22;
    uint64_t local_80;

    v1 = a1->f0x4_32;
    if (v1 < (uint32_t)a2) {
        if (a1->f0x0_32 >= (uint32_t)a2) {
            v2 = v1;
            v3 = a2;
            v4 = (uint32_t)a2;
            v5 = (struct s_1410801c0_32 *)a1->f0x8_64;
        } else {
            v3 = (uint32_t)a2;
            v5 = (struct s_1410801c0_32 *)sub_144d9c140(16, v3 * 496);
            v6 = a1->f0x4_32;
            if (v6 != 0) {
                v7 = (uint64_t)v6 * 496;
                v8 = (struct s_141080de0_0 *)(a1->f0x8_64 + 472);
                v9 = v5;
                v10 = v8;
                v11 = v7;
                do {
                    if (v9 == NULL) goto continue_b23;
                    local_80 = v11;
                    memcpy(v9, (void *)v10 - 472, 336);
                    v9->f0x150_64 = 16;
                    v12 = (void *)v10 - 136;
                    v13 = *(uint64_u *)v12;
                    if ((((uint32_t)v13 > 16) | ((uint32_t)(v13 >> 32) == 0)) != 0) {
                        v14 = v13;
                    } else {
                        if ((uint32_t)(v13 >> 32) > 16) {
                            v9->f0x150_32 = (uint32_t)(v13 >> 32);
                        }
                        memcpy((void *)v9 + 344, (void *)v10 - 128, (uint64_t)(uint32_t)(v13 >> 32) << 3);
                        v14 = *(uint64_u *)v12;
                    }
                    v9->f0x150_64 = v14;
                    *(uint64_u *)v12 = 16;
                    sub_14572cca0((void *)v9 + 472, v10);
                continue_b23:
                    v9 = (void *)v9 + 496;
                    v10 = (void *)v10 + 496;
                    v11 = v11 - 496;
                } while (v11 != 0);
                for (;;) {
                    sub_141080de0(v8);
                    *(uint64_u *)((void *)v8 - 136) = 16;
                    v8 = (void *)v8 + 496;
                    v15 = v7 - 496;
                    if (v7 == 496) break;
                    v7 = v15;
                }
            }
            v16 = a1->f0x8_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a1->f0x8_64 = (uint64_t)v5;
            a1->f0x0_32 = a2;
            v2 = a1->f0x4_32;
            v4 = v3;
        }
        if (v2 == (uint32_t)v3) {
            a2 = v3;
            a1->f0x4_32 = a2;
            return;
        }
        v17 = (uint64_t)v2 * 496;
        v18 = (void *)v5 + v17;
        v19 = v4 * 496 - v17;
        for (;;) {
            if (v18 != NULL) {
                *(uint64_u *)(v18 + 16) = 0x3f800000;
                *(uint64_u *)(v18 + 24) = 0;
                *(uint64_u *)(v18 + 32) = 0x3f80000000000000;
                *(uint64_u *)(v18 + 40) = 0;
                *(uint64_u *)(v18 + 48) = 0;
                *(uint64_u *)(v18 + 56) = 0x3f800000;
                *(v256_u *)(v18 + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(v18 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v18 + 112) = v256(0, 0, 0, 0);
                *(uint64_u *)(v18 + 176) = 0x3f800000;
                *(uint64_u *)(v18 + 184) = 0;
                *(uint64_u *)(v18 + 192) = 0x3f80000000000000;
                *(uint64_u *)(v18 + 200) = 0;
                *(uint64_u *)(v18 + 208) = 0;
                *(uint64_u *)(v18 + 216) = 0x3f800000;
                *(v256_u *)(v18 + 256) = v256(0, 0, 0, 0);
                *(v256_u *)(v18 + 224) = v256(0, 0, 0, 0);
                *(v256_u *)(v18 + 272) = v256(0, 0, 0, 0);
                *(uint64_u *)(v18 + 336) = 16;
                sub_141080dc0(v18 + 472);
            }
            v18 = v18 + 496;
            v20 = v19 - 496;
            v3 = (uint32_t)v3;
            if (v19 == 496) {
                a2 = v3;
                break;
            }
            v19 = v20;
        }
    } else if (v1 > (uint32_t)a2) {
        v21 = (uint64_t)(uint32_t)a2 * 496;
        v22 = (struct s_141080de0_0 *)(v21 + a1->f0x8_64 + 472);
        v23 = (uint64_t)v1 * 496 - v21;
        for (;;) {
            sub_141080de0(v22);
            *(uint64_u *)((void *)v22 - 136) = 16;
            v22 = (void *)v22 + 496;
            a2 = (uint32_t)a2;
            v24 = v23 - 496;
            if (v23 == 496) break;
            v23 = v24;
        }
    }
    a1->f0x4_32 = a2;
    return;
}

__regs_t sub_1410804b0(struct s_1410804b0_0 *a1, struct s_1410804b0_1 *a2, uint32_t a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    struct s_1410804b0_32 *v1, *v4, *v8, *v9, *v22;
    uint32_t v2, v6, v11, v13, v17, v21;
    uint8_t v3;
    void *v5, *v10, *v14, *v15, *v16;
    uint64_t v7, v12, v18, v19, v24, v25;
    uint128_t v20;
    struct s_1410804b0_34 *v23;
    uint32_t local_84;
    uint32_t local_74;
    uint8_t local_68[32];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    sub_141080d70(a1);
    v1 = (struct s_1410804b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v1 = (struct s_1410804b0_32 *)sub_144f97130(184);
        if (v1 != NULL) {
            *(v256_u *)((void *)v1 + 152) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 136) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 104) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 72) = v256(0, 0, 0, 0);
            *(v256_u *)&v1->f0x28_32 = v256(0, 0, 0, 0);
            *(v256_u *)&v1->f0x8_32 = v256(0, 0, 0, 0);
        }
        a1->f0x10_64 = (uint64_t)v1;
    }
    a1->f0x0_16 = *(uint16_u *)(a2->f0x18_64 + 232);
    a1->f0x4_32 = a3;
    v1->f0x0_32 = a2->f0x20_32;
    v2 = a2->f0x24_32;
    v3 = (uint8_t)a3 & 1;
    if (v3 != 0) {
        if (v1->f0xc_32 >= v2) {
            v4 = v1;
        } else if (v1->f0x8_32 < v2) {
            v5 = (void *)sub_144d9c140(16, (uint64_t)v2 << 4);
            v6 = v1->f0xc_32;
            if (v6 != 0) {
                memcpy(v5, v1->f0x10_64, (uint64_t)v6 << 4);
            }
            v7 = v1->f0x10_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            v1->f0x10_64 = (uint64_t)v5;
            v1->f0x8_32 = v2;
            v4 = (struct s_1410804b0_32 *)a1->f0x10_64;
        } else {
            v4 = v1;
        }
        v1->f0xc_32 = v2;
        memcpy(v4->f0x10_64, a2->f0x40_64, (int64_t)(int32_t)v2 << 4);
    }
    if (((uint8_t)a3 & 2) != 0) {
        v8 = (struct s_1410804b0_32 *)a1->f0x10_64;
        if (v8->f0x2c_32 >= v2) {
            v9 = v8;
        } else if (v8->f0x28_32 < v2) {
            v10 = (void *)sub_144d9c140(16, (uint64_t)v2 << 4);
            v11 = v8->f0x2c_32;
            if (v11 != 0) {
                memcpy(v10, v8->f0x30_64, (uint64_t)v11 << 4);
            }
            v12 = v8->f0x30_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v8->f0x30_64 = (uint64_t)v10;
            v8->f0x28_32 = v2;
            v9 = (struct s_1410804b0_32 *)a1->f0x10_64;
        } else {
            v9 = v8;
        }
        v8->f0x2c_32 = v2;
        memcpy(v9->f0x30_64, a2->f0x50_64, (int64_t)(int32_t)v2 << 4);
    }
    v13 = a2->f0x6c_32;
    local_74 = a3;
    if (v13 != 0) {
        v14 = (void *)a2 + ((uint64_t)v13 << 3) + 112;
        *(v256_u *)local_68 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v15 = (void *)a2 + 112;
        do {
            v16 = *(ptr_u *)v15;
            local_84 = ((uint32_t (*)(FD_ANYARGS))VCALL(v16, 4))(v16);
            v17 = ((uint32_t (*)(FD_ANYARGS))VCALL(v16, 3))(v16);
            if (v17 <= 7) {
                v18 = *(int32_u *)(g_14676d86c + ((uint64_t)v17 << 2)) + (uint64_t)g_14676d86c;
                __indirect_jump(v18,   v18,   v2,   v16,   a1,   a2,   v15,   g_14676d86c,   v14);
            }
            v15 = v15 + 8;
        } while (v15 != v14);
    }
    v19 = VCALL(a2, 0)(a2,   &v20);
    if ((uint8_t)v19 == 0) {
        return __regs(  v19,   v20);
    }
    if (v3 != 0) {
        v21 = a2->f0x110_32;
        v22 = (struct s_1410804b0_32 *)a1->f0x10_64;
        if (v22->f0x3c_32 < v21) {
            if (v22->f0x38_32 < v21) {
                ((void (*)(FD_ANYARGS))sub_1457ef310)((void *)v22 + 56, v21,   &v19,   &v20);
            }
        }
        v22->f0x3c_32 = v21;
        if ((int32_t)v21 >= 1) {
            ((uint64_t (*)(FD_ANYARGS))memcpy)(*(uint64_u *)(a1->f0x10_64 + 64), a2->f0x118_64, (uint64_t)v21 << 5,   &v19);
            v20 = __clobbered_xmm0;
        }
    }
    v23 = (struct s_1410804b0_34 *)a2->f0x128_64;
    if (v23 != NULL) {
        v24 = VCALL(v23, 4)(v23);
        sub_1447fb970(a1->f0x10_64 + 168, (uint32_t)v24);
        v25 = (int32_t)v24;
        return __tailcall(memcpy(*(uint64_u *)(a1->f0x10_64 + 176), *(uint64_u *)(a2->f0x128_64 + 40), (v25 << 2) + (v25 << 3)));
    }
    return __regs(  v19,   v20);
}
