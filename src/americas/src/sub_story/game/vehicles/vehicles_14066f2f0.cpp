#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14066f2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c30b0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a67820.h"
#include "americas/src/sub_story/game/peds/peds_141b9ea70.h"
#include "americas/src/sub_story/game/audio/audio_141b9ec40.h"
#include "americas/src/sub_story/game/audio/audio_141b9ecd0.h"
#include "americas/src/sub_story/game/peds/peds_141faa1d0.h"
#include "americas/src/sub_story/game/peds/peds_141faa370.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145000130.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/vfx/vfx_1456d02e0.h"

uint64_t sub_14066f2f0(struct s_14066f2f0_0 *a1, struct s_14066f2f0_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_14066f680_1 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_14066f2f0_32 *v5;

    v1 = a1->f0x14_8;
    v2 = (struct s_14066f680_1 *)((rax & 0xffffffffffffff00) | v1);
    if ((v1 & 2) != 0 || (v1 & 1) != 0) {
        return (uint64_t)v2;
    }
    v3 = (uint32_t)a2->f0x96_16 & 0xf;
    if ((uint16_t)v3 != 1) {
        return v3;
    }
    if (a1->f0x10_32 != -1) {
        return v3;
    }
    v4 = a1->f0xc_32;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((~v6 & v5->f0x30_32) == 0) {
            v7 = v4 & 0xfffe0000;
            if ((v6 & 0x7fe0000) == v7 && v5->f0x0_64 != 0) {
                return v7;
            }
        }
    }
    v2 = (struct s_14066f680_1 *)sub_14066f390(a1->f0x8_32);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v2 = (struct s_14066f680_1 *)sub_14066f680(((struct s_14066f680_0 *)(*(uint64_u *)&g_14ab56d70)), v2, ((struct class_1462e68f0 *)(a2)));
        a1->f0x10_32 = (uint32_t)(uint64_t)v2;
    }
    return (uint64_t)v2;
}

uint64_t sub_14066f390(uint32_t a1)
{
    return ((uint64_t)(sub_1414739b0(a1)));
}

void sub_14066f3a0(struct s_14066f3a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v9, v11;
    struct s_14066f3a0_32 *v3;
    void *v6, *v7;
    struct s_14066f3a0_33 *v8;
    struct s_14066f3a0_34 *v10;

    v1 = a1->f0x48_32;
    if (v1 != -1) {
        if (*(uint64_u *)&g_14aae3868 != 0) {
            sub_141276940(v1);
        }
        a1->f0x48_32 = 0xffffffff;
        a2 = (uint32_t)a2;
    }
    v2 = a1->f0x38_32;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        a1->f0x38_32 = 0x1ffff;
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        a1->f0x38_32 = 0x1ffff;
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        a1->f0x38_32 = 0x1ffff;
        return;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v7)) + 128)));
    sub_141899670(a1->f0x44_32, ((struct class_1462e6510 *)(v8)), ((struct s_1400016d0_33 *)(v7)), 2);
    if (v8 != NULL && (uint8_t)a2 != 0) {
        VCALL(v8, 52)(v8);
        VCALL(v8, 41)(v8, 0, 1, 6);
    }
    v9 = *(uint32_u *)(((char *)(v7)) + 156);
    v10 = (struct s_14066f3a0_34 *)sub_140adfb80(v9);
    if (v10 == NULL) {
        if ((uint8_t)sub_145000130(v9) != 0) {
            a1->f0x38_32 = 0x1ffff;
            return;
        }
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v7))->class_14633e180__vf79_off1();
    } else {
        sub_14066f540(((struct s_14003ef50_32 *)(v10)), 0);
        sub_145353900(((struct s_140073c90_0 *)(v10)), 42);
        sub_145353900(((struct s_140073c90_0 *)(v10)), 38);
        if (__builtin_expect(!!(v10->f0x7c_32 != 0 || (v10->f0x2b_8 & 6) != 0), 0)) {
            if ((~*(uint32_u *)(((char *)(v7)) + 164) & 0x7ffe) == 0) {
                a1->f0x38_32 = 0x1ffff;
                return;
            }
            v11 = *(uint32_u *)(((char *)(v7)) + 160);
            if ((uint8_t)sub_144d9d7a0((uint16_t)v11, v11 >> 16) != 0) {
                a1->f0x38_32 = 0x1ffff;
                return;
            }
            VCALL(v7, 52)(v7);
        } else {
            sub_140d0edd0(((struct s_140073c90_0 *)(v10)), 44);
        }
    }
    a1->f0x38_32 = 0x1ffff;
    return;
}

void sub_14066f540(struct s_14066f540_0 *a1, struct s_14066f540_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_14066f540_32 *v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x1a0_32 = v1;
    return;
}

void sub_14066f5a0(struct s_14066f5a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_14066f5a0_32 *v3;
    void *v6, *v7;
    struct s_14066f5a0_33 *v8;

    v1 = a1->f0x10_32;
    if (v1 != -1) {
        if (__builtin_expect(!!(*(uint64_u *)&g_14aae3868 != 0), 0)) {
            sub_1456d02e0(v1);
        }
        a1->f0x10_32 = 0xffffffff;
        a2 = (uint32_t)a2;
    }
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        a1->f0xc_32 = 0x1ffff;
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        a1->f0xc_32 = 0x1ffff;
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        a1->f0xc_32 = 0x1ffff;
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        a1->f0xc_32 = 0x1ffff;
        return;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = ((struct s_14066f5a0_33 *)(*(ptr_u *)(((char *)(v7)) + 128)));
    sub_140337760(((struct s_1400016d0_33 *)(v7)));
    if (v8 != NULL) {
        v8->f0x96_8 = v8->f0x96_8 & 0x7f;
        if ((uint8_t)a2 != 0) {
            VCALL(v8, 52)(v8);
        }
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v7))->class_14633e180__vf79_off1();
    a1->f0xc_32 = 0x1ffff;
    return;
}

int32_t sub_14066f680(struct s_14066f680_0 *a1, struct s_14066f680_1 *a2, struct class_1462e68f0 *a3)
{
    uint64_t v1, v4, v29, v33, v35, v36, v38;
    void *v2, *v5, *v10, *v22, *v31, *v39;
    uint32_t v3, v6, v8, v9, v12, v13, v14, v15, v16, v18, v19, v20, v27, v28, v30, v32;
    uint128_t v7, v11, v25, v26, v34;
    struct s_14066f680_32 *v17;
    uint8_t v21;
    v256_t v23, v24;
    struct s_144d9dab0_0 *v37;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint8_t local_1cc[12];
    uint8_t local_1c0[12];
    uint8_t local_1b0[12];
    uint8_t local_1a0[17];
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[146];
    uint128_t local_d8;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    sub_141b9ec40(&local_180, ((struct s_141b9ec40_1 *)(a2)));
    v1 = local_180;
    if (v1 == 0) {
        return 0xffffffff;
    }
    sub_141a67820(((struct s_141a678a0_0 *)(local_1cc)), ((struct s_141a67820_1 *)(a2)));
    if (*(uint32_u *)local_1cc == 0) {
        return 0xffffffff;
    }
    ((struct class_1462e68f0 *)(a3))->vf15(((struct s_1402452f0_33 *)(local_178)));
    local_d8 = *(uint128_t *)local_178;
    sub_145335670(&local_d8, &local_188);
    v2 = ((char *)((void *)a1)) + 72;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = a1->f0x38_32;
    v4 = local_188;
    if (v3 != 0) {
        v5 = (void *)a1->f0x40_64;
        v6 = v3 - 1;
        v7 = (uint8_t)v4 & 0x7f;
        v8 = (uint32_t)v4 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != v4) goto continue_14066f76a;
                    if ((v14 | (v9 << 4)) == -1) goto break_b13;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
                    return 0xffffffff;
                continue_14066f76a:
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b13:
    *(uint64_u *)local_1a0 = v4;
    sub_141faa1d0(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 56)), ((struct s_1400155c0_1 *)(local_178)), local_1a0);
    if (*(uint8_t *)&local_178[16] == 1) {
        v16 = *(uint32_u *)&local_178[12];
        *(uint64_u *)((uint64_t)(v16 >> 4) * 144 + *(uint64_u *)local_178 + ((uint64_t)(v16 & 0xf) << 3) + 16) = v4;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v18 = (uint32_t)(((uint64_t)a3 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000;
    *(uint64_u *)local_1b0 = v4;
    *(uint64_u *)local_1c0 = v4;
    v20 = v19 | v18;
    *(uint32_u *)&local_1b0[8] = v20;
    *(uint32_u *)&local_1c0[8] = v20;
    sub_14086e840(((struct s_14068de80_0 *)(local_178)), v1, 4);
    *(uint8_t *)&local_178[64] = 2;
    if (a2->f0xa_8 != 0) {
        v21 = 2;
    } else if (a2->f0x14_32 == 0) {
        v21 = 0;
    } else {
        v21 = (a2->f0x18_32 != 0) << 1;
    }
    *(uint8_t *)&local_178[145] = (*(uint8_t *)&local_178[145] & 0xfd) | v21;
    v22 = ((char *)((void *)a1)) + 120;
    v23 = *(v256_u *)(((char *)((void *)a3)) + 64);
    v24 = *(v256_u *)(((char *)((void *)a3)) + 80);
    local_1d8 = (uint64_t)v22;
    *(v256_u *)local_178 = v23;
    *(v256_u *)&local_178[16] = v24;
    v25 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_178[48] = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
    sub_140004b40(((struct s_140004b40_0 *)(v22)));
    v27 = a1->f0x98_16;
    *(uint32_u *)&local_178[132] = v27;
    local_1d0 = v27;
    sub_141b9ea70(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 104)), ((struct s_1400155c0_1 *)(local_1a0)), &local_1d0);
    v28 = *(uint32_u *)&local_1a0[12];
    if (*(uint8_t *)&local_1a0[16] == 0) {
        v29 = v28 >> 4;
        v30 = v28 & 0xf;
        v31 = *(ptr_u *)local_1a0;
    } else {
        v31 = *(ptr_u *)local_1a0;
        v32 = v28 & 0xf;
        v29 = v28 >> 4;
        v33 = (v32 << 6) + (v29 * 1040 + (uint64_t)v31);
        *(uint32_u *)(v33 + 16) = v27;
        *(uint128_u *)(v33 + 24) = 0;
        *(uint128_u *)(v33 + 36) = 0;
        sub_1451e87f0(((struct s_1401807d0_0 *)(v33 + 52)));
        *(uint64_u *)(v33 + 64) = 0;
        *(uint64_u *)(v33 + 72) = 0xffffffff;
        v30 = v32;
    }
    a1->f0x98_16 = a1->f0x98_16 + 1;
    v34 = *(uint128_u *)a2;
    v35 = (v30 << 6) + (v29 * 1040 + (uint64_t)v31);
    *(uint128_u *)(v35 + 36) = *(uint128_u *)(((char *)((void *)a2)) + 12);
    *(uint128_u *)(v35 + 24) = v34;
    *(uint64_u *)(v35 + 52) = *(uint64_u *)local_1cc;
    *(uint32_u *)(v35 + 60) = *(uint32_u *)&local_1cc[8];
    v36 = sub_141b9ecd0(((struct s_141b9ec40_1 *)(a2)));
    v37 = (struct s_144d9dab0_0 *)local_1d8;
    *(uint8_t *)(v35 + 76) = v36;
    *(uint16_u *)(v35 + 77) = 256;
    *(uint8_t *)(v35 + 79) = 0;
    sub_144d9dab0(v37);
    *(ptr_u *)&local_60[8] = (void *)sub_1427ac7f0;
    *(ptr_u *)local_60 = local_1c0;
    *(ptr_u *)&local_60[16] = (void *)sub_1423b0af0;
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(ptr_u *)&local_80[8] = (void *)sub_1427ac880;
    *(ptr_u *)local_80 = local_1b0;
    *(ptr_u *)&local_80[16] = (void *)sub_1423b0af0;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v38 = sub_141276fa0(((struct s_141277140_1 *)(local_178)), local_80, local_60, local_c8, ((uint64_t)(local_a8)));
    v39 = (void *)(v35 + 72);
    *(uint32_u *)v39 = v38;
    if ((uint32_t)v38 != -1) {
        return v38;
    }
    sub_1417c36b0(((struct s_140868c30_0 *)(a1)), *(uint32_u *)&local_178[132]);
    sub_141faa370(a1, v4);
    return (uint64_t)*(uint32_u *)v39;
}
