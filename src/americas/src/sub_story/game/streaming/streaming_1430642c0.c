#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1430642c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c310.h"
#include "americas/src/sub_story/game/text/text_1410fadd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141786510.h"
#include "americas/src/sub_story/game/renderer/renderer_1417865c0.h"
#include "americas/src/sub_story/game/camera/camera_141b3d080.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ea60.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/camera/camera_142f7bba0.h"
#include "americas/src/sub_story/game/camera/camera_142f7fb70.h"
#include "americas/src/sub_story/game/camera/camera_142f7fdb0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7040.h"
#include "americas/src/sub_story/game/animation/animation_1431a9a80.h"
#include "americas/src/sub_story/game/animation/animation_1431a9ac0.h"
#include "americas/src/sub_story/game/animation/animation_1431a9b60.h"
#include "americas/src/sub_story/game/animation/animation_1431a9bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/network/network_145896100.h"
#include "americas/src/sub_story/game/peds/peds_145d3bcd0.h"

uint64_t sub_1430642c0(struct s_1458963c0_0 *a1)
{
    sub_143064f50(a1);
    return sub_1401bd0b0((void *)a1 + 24);
}

uint64_t sub_1430642e0(struct s_1430642e0_0 *a1)
{
    return sub_143064f30(a1->f0x1b0_32, a1->f0x1b8_64);
}

uint64_t sub_143064300(struct s_143064300_0 *a1)
{
    return sub_143064f10(a1->f0x1b0_32, a1->f0x1b8_64);
}

uint64_t sub_143064320(struct s_143064320_0 *a1)
{
    return sub_143064ef0(a1->f0x1b0_32, a1->f0x1b8_64);
}

uint64_t sub_143064340(struct s_143064340_0 *a1, uint64_t a2)
{
    sub_143064b00(a1->f0x1b0_32, a1->f0x1b8_64, a2);
    return sub_145402560((void *)a1 + 216);
}

uint64_t sub_143064380(struct s_143064380_0 *a1)
{
    sub_143064810(a1->f0x1b0_32, a1->f0x1b8_64);
    return sub_145402560((void *)a1 + 384);
}

uint64_t sub_1430643b0(struct s_143064600_0 *a1, struct s_1430643b0_1 *a2)
{
    return sub_143064600(a1, a2->f0x8_64);
}

uint64_t sub_1430643c0(struct s_1430643c0_0 *a1, struct s_143064520_2 *a2)
{
    return sub_143064520(a1->f0x1b0_32, a1->f0x1b8_64, a2);
}

uint64_t sub_1430643e0(struct s_1430643e0_0 *a1)
{
    sub_143064500(a1->f0x1b0_32, a1->f0x1b8_64);
    return sub_145402560((void *)a1 + 240);
}

uint64_t sub_143064410(struct s_143064410_0 *a1)
{
    sub_143064500(a1->f0x1b0_32, a1->f0x1b8_64);
    return sub_145402560((void *)a1 + 264);
}

uint64_t sub_143064440(struct s_143064440_0 *a1)
{
    sub_143064500(a1->f0x1b0_32, a1->f0x1b8_64);
    return sub_145402560((void *)a1 + 288);
}

uint64_t sub_143064470(struct s_143064470_0 *a1)
{
    sub_143064500(a1->f0x1b0_32, a1->f0x1b8_64);
    return sub_145402560((void *)a1 + 312);
}

uint64_t sub_1430644a0(struct s_1430644a0_0 *a1)
{
    sub_143064500(a1->f0x1b0_32, a1->f0x1b8_64);
    return sub_145402560((void *)a1 + 336);
}

uint64_t sub_1430644d0(struct s_1430644d0_0 *a1)
{
    sub_143064500(a1->f0x1b0_32, a1->f0x1b8_64);
    return sub_145402560((void *)a1 + 360);
}

void sub_143064500(uint32_t a1, struct s_14165dd10_0 *a2)
{
    struct s_143064500_32 *v1;

    v1 = (struct s_143064500_32 *)sub_1403be750(a1, a2);
    if (v1 != NULL) {
        v1->f0x8_8 = v1->f0x8_8 | 0x20;
    }
    return;
}

uint64_t sub_143064520(uint32_t a1, struct s_14165dd10_0 *a2, struct s_143064520_2 *a3)
{
    struct s_143064520_32 *v1;
    struct s_1431a9a80_0 *v2;
    uint64_t v3, v4, v5, v6, v7, v8;
    uint32_t v9;

    v1 = (struct s_143064520_32 *)sub_1403be750(a1, a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1431a9a80_0 *)a3->f0x8_64;
    v3 = sub_1403c5dc0(v2);
    if ((uint8_t)v3 == 0 || a3->f0x0_32 != 0x310701d6) {
        return v3;
    }
    if ((uint8_t)sub_1431a9a80(v2) != 0) {
        v4 = sub_1403c5c30(v2);
        v1->f0x8_16 = ((uint32_t)(uint8_t)v4 << 7) | ((uint32_t)v1->f0x8_16 & 0xffffff7f);
        v5 = sub_1403c5c80(v2);
        v1->f0x8_16 = ((uint32_t)(uint8_t)v5 << 8) | ((uint32_t)v1->f0x8_16 & 0xfffffeff);
    }
    v6 = sub_1431a9ac0(v2);
    if ((uint8_t)v6 == 0) {
        v1 = (struct s_143064520_32 *)v6;
    } else {
        v7 = sub_1403c5c30(v2);
        v1->f0x8_16 = ((uint32_t)(uint8_t)v7 << 9) | ((uint32_t)v1->f0x8_16 & 0xfffffdff);
        v8 = sub_1403c5c80(v2);
        v9 = ((uint32_t)(uint8_t)v8 << 10) | ((uint32_t)v1->f0x8_16 & 0xfffffbff);
        v1->f0x8_16 = v9;
        v1 = (struct s_143064520_32 *)(uint64_t)v9;
    }
    return (uint64_t)v1;
}

uint64_t sub_143064600(struct s_143064600_0 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_143064600_32 *v1;
    struct s_14165dd10_0 *v2;
    uint32_t v3, v6, v7, v11, v13, v18, v19, v20, v21, v22;
    uint64_t v4, v9;
    struct s_143064600_33 *v5;
    void *v8, *v15;
    struct s_143064600_34 *v10;
    uint8_t v12, v16;
    struct s_143064600_35 *v14;
    struct s_143064600_36 *v17;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = (struct s_143064600_32 *)sub_145d3bcd0(a2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14165dd10_0 *)a1->f0x1b8_64;
    v1 = (struct s_143064600_32 *)sub_1403be750(a1->f0x1b0_32, v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (((v2 == NULL) | ((v1->f0xc_8 & 2) >> 1)) != 0) {
        return (uint64_t)v1;
    }
    if (v1->f0x1c_32 == 0) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x20_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return (uint64_t)v1;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return (uint64_t)v1;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return (uint64_t)v1;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return (uint64_t)v1;
    }
    v9 = (uint32_t)v4 * v5->f0x8_32;
    v10 = (struct s_143064600_34 *)v1->f0x100_64;
    v1 = (struct s_143064600_32 *)sub_1431a7040(a2, &local_6c);
    v11 = local_6c;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        if (v10 == NULL) {
            return (uint64_t)v1;
        }
    } else {
        v12 = v11 == 0x2cbca648;
        if (__builtin_expect(!!(((v10 != NULL) & v12) == 0), 0)) {
            v13 = v11;
            goto L_b16;
        }
        v1 = (struct s_143064600_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v12);
    }
    if (v10->f0x18_16 == 0) {
        v13 = v11;
    } else {
        v1 = (struct s_143064600_32 *)v10->f0x10_64;
        v13 = *(uint32_u *)v1;
    }
    if (v13 == 0) {
        return (uint64_t)v1;
    }
L_b16:
    v14 = *(ptr_u *)&g_14abb6918;
    v15 = v8 + v9;
    v16 = *(uint8_t *)(v15 + 48);
    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
    v18 = (uint32_t)(((uint64_t)v2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    v19 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    v20 = (uint32_t)(((uint64_t)v15 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
    v21 = (((uint32_t)v16 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    if (v10 == NULL) {
        v22 = 0;
    } else {
        v22 = v10->f0x20_32;
    }
    *(uint32_u *)&local_68[4] = v21;
    *(uint32_u *)local_68 = v19;
    *(uint32_u *)&local_68[8] = v13;
    *(uint32_u *)&local_68[12] = v22;
    *(ptr_u *)local_58 = local_68;
    *(ptr_u *)&local_58[8] = (void *)sub_142b49540;
    *(ptr_u *)&local_58[16] = (void *)sub_142467190;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    v1 = (struct s_143064600_32 *)sub_1402e5b80(17, local_58);
    return (uint64_t)v1;
}

void sub_143064810(uint32_t a1, struct s_14165dd10_0 *a2)
{
    struct s_143064810_32 *v1;

    v1 = (struct s_143064810_32 *)sub_1403be750(a1, a2);
    if (__builtin_expect(!!(((a2 == NULL) | (v1 == NULL)) == 0), 0)) {
        sub_143064850(a2, (void *)v1 + 120, v1->f0x100_64); return;
    }
    return;
}

void sub_143064850(void *a1, struct s_143064850_1 *a2, struct s_143064850_2 *a3)
{
    struct s_143064850_32 *v1;
    uint32_t v2, v3, v4;
    uint8_t v5;
    uint128_t v6;
    uint8_t local_48[29];
    uint8_t local_28[32];

    if (a2->f0x4_32 == 0) {
        return;
    }
    if (a2->f0x8_64 == 0) {
        return;
    }
    if (a2->f0x10_64 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    if (a3 == NULL) {
        v4 = 0;
        v5 = 0;
    } else {
        v5 = a3->f0x158_32 >> 31;
        if (a3->f0x18_16 == 0) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)a3->f0x10_64;
        }
    }
    *(uint32_u *)local_48 = v3;
    v6 = *(uint128_u *)&a2->f0x8_64;
    *(ptr_u *)local_28 = local_48;
    *(uint128_u *)&local_48[8] = v6;
    *(uint32_u *)&local_48[24] = v4;
    *(uint8_t *)&local_48[28] = v5;
    *(ptr_u *)&local_28[8] = (void *)sub_143064920;
    *(ptr_u *)&local_28[16] = (void *)sub_143064ae0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_28);
    return;
}

void sub_143064920(struct s_143064920_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143064920_32 *v2;
    void *v5, *v6, *v8;
    uint64_t v7, v9, v10;
    uint8_t local_208[48];
    uint8_t local_1d8[20];
    uint8_t local_1b8[32];
    uint8_t local_190[64];
    uint8_t local_150[288];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = sub_1450e1520(*(uint32_u *)(v6 + 156));
    if (v7 == 0) {
        return;
    }
    *(uint8_t *)&local_208[12] = 0;
    *(uint32_u *)&local_208[8] = 0;
    *(uint16_u *)&local_208[13] = 257;
    *(uint64_u *)local_208 = 0x300000000;
    *(uint32_u *)&local_208[15] = 0;
    *(uint16_u *)&local_208[19] = 0;
    *(uint128_u *)&local_208[24] = 0;
    *(uint64_u *)&local_208[40] = 0;
    *(uint32_u *)&local_208[44] = a1->f0x18_32;
    if (a1->f0x1c_8 != 1) {
        sub_140a4ab00(v7 + 16, (void *)a1 + 8, 0, local_208);
    } else {
        *(uint64_u *)local_190 = 0x300000002;
        *(uint32_u *)&local_190[8] = 0;
        *(uint8_t *)&local_190[12] = 0;
        *(uint16_u *)&local_190[13] = 257;
        *(uint32_u *)&local_190[15] = 0;
        *(uint16_u *)&local_190[19] = 0;
        *(v256_u *)&local_190[24] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_190[56] = local_150;
        *(uint32_u *)&local_190[48] = 4;
        *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
        v8 = (void *)a1 + 8;
        *(uint128_t *)local_1d8 = *(uint128_u *)v8;
        *(uint32_u *)&local_1d8[16] = 0;
        v9 = sub_1411380f0(v6, local_1d8, local_1b8, local_190);
        *(uint32_u *)&local_190[52] = 0;
        v10 = *(uint64_u *)&local_190[56];
        if ((uint64_t)local_150 != v10 && v10 != 0) {
            sub_144d9c130(v10);
            v9 = (uint32_t)v9;
        }
        sub_140532b80(v7 + 16, v8, (uint32_t)v9, local_208);
    }
    return;
}

void sub_143064ae0(struct s_143064ae0_0 *a1, struct s_143064ae0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
        a1->f0x15_64 = a2->f0x15_64;
    }
    return;
}

void sub_143064b00(uint32_t a1, struct s_143064b00_1 *a2, uint64_t a3)
{
    struct s_143064b00_32 *v1;
    uint32_t v2, v6, v9, v10, v13, v16, v18, v24, v27, v28;
    struct s_143064b00_33 *v3;
    uint64_t v4, v7, v21;
    struct s_143064b00_34 *v5;
    struct s_143064b00_35 *v8;
    void *v11, *v12;
    uint8_t v14;
    struct s_1417865c0_0 *v15;
    struct s_143064b00_36 *v17;
    uint16_t v19, v22;
    struct s_143064b00_37 *v20;
    struct s_142f80350_1 *v23;
    struct s_143064b00_38 *v25;
    struct s_144d9e2f0_0 *v26;
    uint8_t local_bc[12];
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[32];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_143064b00_32 *)sub_143064e30(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1c_32;
    v3 = (struct s_143064b00_33 *)v1->f0x100_64;
    *(uint64_u *)&local_bc[4] = a3;
    if (v2 != 0) {
        v4 = 0;
        v5 = (void *)v1 + 188;
        do {
            v6 = *(uint32_u *)((void *)v1 + (v4 << 2) + 32);
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b22;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 == NULL) goto continue_b22;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b22;
            v10 = v8->f0x30_32;
            if ((v9 & v10) != v10) goto continue_b22;
            v11 = (void *)v8->f0x0_64;
            if (v11 == NULL) goto continue_b22;
            v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
            if (v4 < v1->f0xb4_32) {
                v13 = v5->f0x0_32;
                if (v13 != 0) {
                    sub_142f7fb70(a2, v13, 0);
                    v14 = v5->f0xc_8;
                    if (__builtin_expect(!!(v14 == 1), 1)) {
                        v15 = (struct s_1417865c0_0 *)sub_144eda820(a2->f0x9c_32);
                        if (v15 != NULL) {
                            sub_1417865c0(v15, 0, 0, 0);
                            sub_141786510(a2->f0x9c_32, 0);
                        }
                    } else if (v14 == 0) {
                        sub_143064e50(a2->f0x9c_32, v12, 0, 1, 0, 0, 0);
                    }
                }
            }
            if (v3 == NULL) goto continue_b22;
            v16 = v3->f0xc8_32;
            if (v16 == 0) goto continue_b22;
            v17 = *(ptr_u *)&g_14ab7f650;
            sub_1410fadd0(v17->f0x2c8_64, v17->f0x2d0_16, local_bc, v16, a2, v12, 0);
            v18 = *(uint32_u *)local_bc;
            if (v18 != 0) {
                sub_142f7fb70(a2, v18, 0);
            }
        continue_b22:
            v4 = v4 + 1;
            v5 = (void *)v5 + 20;
        } while (v4 < v1->f0x1c_32);
    }
    if (v3 != NULL) {
        v19 = v3->f0xd8_16;
        if (v19 != 0) {
            v20 = *(ptr_u *)&g_14ab7f650;
            v21 = 0;
            v22 = v19;
            do {
                v23 = (struct s_142f80350_1 *)sub_1400ff260(v20->f0x1d8_64, v20->f0x1e0_16, *(uint32_u *)(v3->f0xd0_64 + (v21 << 2)));
                if (v23 == NULL) goto continue_b29;
                sub_142f80350(local_bc, v23, a2);
                v24 = *(uint32_u *)local_bc;
                if (v24 != 0) {
                    sub_142f7fb70(a2, v24, 0);
                    v22 = v3->f0xd8_16;
                    v20 = *(ptr_u *)&g_14ab7f650;
                }
            continue_b29:
                v21 = v21 + 1;
            } while (v21 < v22);
        }
    }
    v25 = *(ptr_u *)&local_bc[4];
    if (v25->f0x0_32 != 0xfd01a3a8) {
        return;
    }
    v26 = (struct s_144d9e2f0_0 *)v25->f0x8_64;
    sub_1431a9b60(v26, local_bc);
    v27 = *(uint32_u *)local_bc;
    if (v27 != 0) {
        sub_142f7fb70(a2, v27, 0);
    }
    sub_1431a9bb0(v26, &local_ac);
    v28 = local_ac;
    if (v28 != 0) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        local_98 = 0;
        local_a8 = 0;
        sub_142f7bba0(a2, v28, 0, 0, &local_a8, &local_98, local_88, local_68);
    }
    return;
}

uint64_t sub_143064e30(uint32_t a1, struct s_1413129c0_0 *a2)
{
    if (a1 == 0) {
        return 0;
    }
    return sub_1413129c0(a2, a1);
}

void sub_143064e50(uint32_t a1, struct s_142965890_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v3, v5, v7, v9;
    uint8_t v2;
    struct s_142965890_0 *v4;
    uint64_t v6, v8;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = (struct s_142965890_0 *)sub_144eda820(a1);
    if (v4 == NULL) {
        return;
    }
    if (a2 == NULL) {
        if (a3 == NULL) {
            return;
        }
        v5 = *(uint32_u *)a3;
        if (v5 == 0) {
            return;
        }
        v6 = v5;
        v7 = 0;
    } else {
        v8 = sub_142965890(v4, a2, a4, (uint8_t)(4 - v2), 0, v3, v1, 0);
        if (a3 == NULL) {
            return;
        }
        v9 = *(uint32_u *)a3;
        v7 = v8;
        if ((uint32_t)v8 == v9) {
            return;
        }
        if (v9 == 0) {
            *(uint32_u *)a3 = v7;
            return;
        }
        v6 = v9;
    }
    sub_142965ca0(v4, v6);
    *(uint32_u *)a3 = v7;
    return;
}

struct s_143064ef0_16 *sub_143064ef0(uint32_t a1, struct s_14165dd10_0 *a2)
{
    struct s_143064ef0_16 *v1;

    v1 = (struct s_143064ef0_16 *)sub_1403be750(a1, a2);
    if (v1 != NULL) {
        v1->f0x8_8 = v1->f0x8_8 | 0x40;
    }
    return v1;
}

struct s_143064f10_16 *sub_143064f10(uint32_t a1, struct s_14165dd10_0 *a2)
{
    struct s_143064f10_16 *v1;

    v1 = (struct s_143064f10_16 *)sub_1403be750(a1, a2);
    if (v1 != NULL) {
        v1->f0x8_8 = v1->f0x8_8 | 8;
    }
    return v1;
}

struct s_143064f30_16 *sub_143064f30(uint32_t a1, struct s_14165dd10_0 *a2)
{
    struct s_143064f30_16 *v1;

    v1 = (struct s_143064f30_16 *)sub_1403be750(a1, a2);
    if (v1 != NULL) {
        v1->f0x8_8 = v1->f0x8_8 | 2;
    }
    return v1;
}

void sub_143064f50(struct s_1458963c0_0 *a1)
{
    sub_1458963c0(a1); return;
}
