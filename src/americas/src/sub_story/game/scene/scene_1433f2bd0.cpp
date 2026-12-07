#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1433f2bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f8210.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_141583ec0.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d200.h"
#include "americas/src/sub_story/game/task/ai_1418eba70.h"
#include "americas/src/sub_story/game/streaming/streaming_141e97100.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/animation/animation_14315afb0.h"
#include "americas/src/sub_story/game/animation/animation_14315d330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1433f2bd0(uint64_t a1, uint32_t a2)
{
    struct s_1433f2bd0_32 *v1;

    v1 = ((struct s_14000bb80_33 *)(*(ptr_u *)&g_149df7ad8));
    sub_1433f3100(v1->f0x24_32, ((void *)(v1->f0x28_64)), a2); return;
}

void sub_1433f2bf0(uint64_t a1, uint32_t a2, struct s_1418eba70_2 *a3)
{
    sub_1418eba70(((struct s_1418eba70_0 *)(*(uint64_u *)&g_149df7ad8)), a2, a3); return;
}

int32_t sub_1433f2c00(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v6, v7;
    void *v2, *v5;
    uint32_t v3;
    uint8_t v4;
    uint128_t v8, v9;
    uint8_t local_d8[16];
    uint8_t local_c8[28];
    uint8_t local_68[16];

    v1 = a4;
    sub_140073530(((struct class_14670d520 *)(local_d8)), a1, a2);
    if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_d8))) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    *(uint128_t *)local_68 = 0;
    sub_141583ec0(((struct s_140014c20_0 *)(local_d8)), 4, ((struct s_140003fc0_0 *)(local_68)));
    v2 = *(ptr_u *)&local_68[8];
    v3 = *(uint32_u *)&local_68[4];
    v4 = 1;
    if (v3 != 0) {
        v5 = (void *)a5;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        while (*(uint32_u *)(((char *)(v2)) + v7) != a4) {
            v7 = v7 + 4;
            if (v6 == v7) goto L_b14;
        }
        sub_1416e2820(((struct class_14670d520 *)(local_d8)), 0x81f99c8a, a3, 0);
        sub_140e2db90(((struct s_140e2db90_0 *)(local_c8)));
        if ((uint32_t)sub_140e2dbe0(((struct class_14670d520 *)(local_d8)), a4, 0, ((struct s_140e2dbe0_3 *)(local_c8)), 1, 1) == 1) {
            v8 = *(uint32_u *)&local_c8[8];
            v9 = *(uint32_u *)&local_c8[24];
            if ((uint8_t)sub_140e2dad0(v8, v9) != 0) goto L_b10;
        }
        if ((uint32_t)sub_14315d330(((struct s_140014c20_0 *)(local_d8)), a4, ((struct s_14315d330_2 *)(local_c8)), 1, 0) != 1) {
            v1 = 0;
            v4 = 0;
            goto L_b14;
        }
        v8 = *(uint32_u *)&local_c8[8];
        v9 = *(uint32_u *)&local_c8[24];
    L_b10:
        if ((uint8_t)sub_140e2dad0(v8, v9) == 0) {
            v1 = 0;
        } else {
            v1 = (v1 & 0xffffffffffffff00) | 1;
            sub_14315afb0(v5, local_c8, 1);
        }
        v4 = 0;
    }
L_b14:
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    if (v4 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1433f2d90(void *a1)
{
    uint64_t rbx;
    uint32_t v1, v3, v4, v5;
    struct s_1433f2d90_32 *v2;
    void *v6, *v7;
    uint64_t v8;
    uint8_t v9;
    struct s_1433f2d90_33 *v10;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return 0;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = *(uint64_u *)(((char *)(v7)) + 32);
    v9 = *(uint8_t *)(((char *)(v7)) + 28);
    v10 = (struct s_1433f2d90_33 *)sub_144f92180((uint32_t)((rbx & 0xffffffffffffff00) | v9), v8);
    if (v10 == NULL) {
        v10 = (struct s_1433f2d90_33 *)sub_144f921d0(v9, v8);
        if (v10 == NULL) {
            return 1;
        }
        v10 = (struct s_1433f2d90_33 *)sub_1400f8210(v10->f0x60_64, v10->f0x68_8);
        if (v10 == NULL) {
            return 1;
        }
    }
    v10 = (struct s_1433f2d90_33 *)sub_145044930(v10->f0x30_8, v10->f0x9c_32);
    if ((uint8_t)(uint64_t)v10 == 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1433f2e40(struct s_1433f2e40_0 *a1, uint32_t a2, struct s_1433f2e40_2 *a3)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v17, v19, v22, v23, v24;
    uint64_t v2, v16, v18, v20, v21, v25;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    uint32_t local_b4;
    uint8_t local_b0[17];
    uint8_t local_98[48];
    uint8_t local_68[16];
    uint8_t local_58[48];

    local_b4 = a2;
    v1 = a3->f0x0_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = a1->f0x60_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x68_64;
            v5 = v3 - 1;
            v6 = (uint8_t)a2 & 0x7f;
            v7 = a2 >> 7;
            for (;;) {
                v8 = v7 & v5;
                v9 = ((char *)(v4)) + (uint64_t)v8 * 208;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 12) != a2) goto continue_1433f2ec0;
                        v15 = (v8 << 4) | v14;
                        if (v15 == -1) goto break_b14;
                        v16 = (uint64_t)v4 + (uint64_t)(v15 >> 4) * 208 + (uint64_t)(v14 & 0xf) * 12;
                        sub_140073530(((struct class_14670d520 *)(local_98)), *(uint32_u *)(v16 + 20), *(uint32_u *)(v16 + 24));
                        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_98[8]) == 0) {
                            v2 = a3->f0x0_32;
                        } else {
                            sub_140522190(((struct class_14670d520 *)(local_98)));
                            v2 = *(uint64_u *)&local_98[8];
                            a3->f0x0_64 = v2;
                        }
                        if ((uint32_t)v2 != 0) goto L_b21;
                        goto break_b14;
                    continue_1433f2ec0:
                        v17 = (v13 - 1) & v13;
                        v13 = v17;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                v7 = v8 + 1;
            }
        }
    break_b14:
        ((struct class_14670d520 *)((struct class_14670d520 *)local_68))->ctor(0, 0);
        *(uint64_u *)&local_98[8] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_98[16] = 0;
        }
        *(uint32_u *)&local_98[24] = 0;
        sub_14525fbb0(&local_98[28]);
        *(uint64_u *)&local_98[40] = 0;
        *(uint32_u *)&local_98[36] = 4;
        *(uint32_u *)local_98 = a2;
        v18 = *(uint64_u *)&local_98[4];
        v19 = *(uint32_u *)&local_98[12];
        *(uint32_u *)local_58 = *(uint32_u *)local_98;
        v20 = *(uint64_u *)&local_98[16];
        *(uint64_u *)&local_58[4] = v18;
        *(uint32_u *)&local_58[12] = v19;
        v21 = *(uint64_u *)&local_98[24];
        v22 = *(uint32_u *)&local_98[32];
        *(uint64_u *)&local_58[16] = v20;
        v23 = *(uint32_u *)&local_98[36];
        *(uint64_u *)&local_58[40] = 0;
        *(uint64_u *)&local_58[24] = v21;
        *(uint32_u *)&local_58[32] = v22;
        *(uint32_u *)&local_58[36] = v23;
        ((struct class_14670d520 *)((struct class_14670d520 *)local_68))->vf2(((struct s_14007d080_36 *)(local_58)), (uint64_t)((uint8_t)v22));
        sub_140522190(((struct class_14670d520 *)(local_68)));
        a3->f0x0_64 = *(uint64_u *)&local_68[8];
        sub_14261a920(((struct s_140c10c20_0 *)(((char *)((void *)a1)) + 96)), ((struct s_1400155c0_1 *)(local_b0)), &local_b4);
        if (*(uint8_t *)&local_b0[16] == 1) {
            v24 = *(uint32_u *)&local_b0[12];
            v25 = (uint64_t)(v24 >> 4) * 208 + *(uint64_u *)local_b0 + (uint64_t)(v24 & 0xf) * 12;
            *(uint32_u *)(v25 + 16) = a2;
            *(uint64_u *)(v25 + 20) = a3->f0x0_64;
        }
        v2 = a3->f0x0_32;
    }
L_b21:
    sub_140073530(((struct class_14670d520 *)(local_98)), v2, a3->f0x4_32);
    return sub_1454c57a0(((struct class_14670d520 *)(local_98)));
}

struct s_1433f3090_16 *sub_1433f3090(struct s_1433f3090_0 *a1)
{
    struct s_1433f3090_16 *v1;

    v1 = (struct s_1433f3090_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0xaf0_32 = a1->f0x0_32;
    }
    return v1;
}

struct s_1433f30c0_16 *sub_1433f30c0(struct s_1433f30c0_0 *a1)
{
    struct s_1433f30c0_16 *v1;
    uint32_t v2;

    v1 = (struct s_1433f30c0_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0x0_32;
        if (v1->f0xa78_32 != v2) {
            v1->f0xa78_32 = v2;
        }
    }
    return v1;
}

void sub_1433f3100(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1433f3100_32 *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = ((struct s_141e97100_36 *)(*(ptr_u *)(((char *)(a2)) + (v1 << 3))));
        if (v2->f0x60_32 == a3) break;
        v1 = v1 + 1;
        if (a1 == v1) {
            return;
        }
    }
    v2->f0x60_32 = 0xffffffff;
    v2->f0x38_32 = 5;
    return;
}
