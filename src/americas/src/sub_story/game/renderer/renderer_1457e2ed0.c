#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e2ed0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/peds/peds_14026b700.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/scene/scene_1405758b0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/audio/audio_1413ac080.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/network/network_141957040.h"
#include "americas/src/sub_story/game/peds/peds_141d8e890.h"
#include "americas/src/sub_story/game/animation/animation_1431b9160.h"
#include "americas/src/sub_story/game/animation/animation_1431b9220.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1455ba9c0.h"
#include "americas/src/sub_story/game/physics/physics_1455baa30.h"
#include "americas/src/sub_story/game/physics/physics_1455baaa0.h"
#include "americas/src/sub_story/game/network/network_145d3f8a0.h"
#include "americas/src/sub_story/game/network/network_145d3f8c0.h"
#include "americas/src/sub_story/game/network/network_145d3f8e0.h"
#include "americas/src/sub_story/game/network/network_145d3f900.h"
#include "americas/src/sub_story/game/network/network_145d3f920.h"
#include "americas/src/sub_story/game/network/network_145d3f940.h"
#include "americas/src/sub_story/game/network/network_145d3f960.h"
#include "americas/src/sub_story/game/network/network_145d3f980.h"

void sub_1457e2ed0(struct s_1457e3150_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    sub_1457e3090((void *)a1 + 1584);
    sub_140cb9ac0((void *)a1 + 1600);
    sub_140cb9ac0((void *)a1 + 1616);
    sub_140cb9ac0((void *)a1 + 1632);
    sub_1457e3150(a1);
    sub_1457e31d0((void *)a1 + 144);
    sub_1457e3250((void *)a1 + 288);
    sub_1457e32d0((void *)a1 + 432);
    sub_141956c40((void *)a1 + 576);
    sub_1457e3350((void *)a1 + 720);
    sub_1457e33d0((void *)a1 + 864);
    sub_1457e34f0((void *)a1 + 1152);
    sub_1457e3450((void *)a1 + 1008);
    sub_1457e30d0((void *)a1 + 1296);
    sub_1457e30d0((void *)a1 + 1440);
    *(uint32_u *)&g_14800a25c = 0;
    v1 = *(uint64_u *)&g_14800a260;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14800a260 = 0;
    *(uint32_u *)&g_14800a258 = 0;
    sub_14087d240(&g_14800a268);
    *(uint32_u *)&g_14800a284 = 0;
    *(uint16_u *)&g_14800a278 = 0;
    v2 = *(uint64_u *)&g_14800a288;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_148010bac = 0;
    *(uint64_u *)&g_14800a288 = 0;
    *(uint32_u *)&g_14800a280 = 0;
    v3 = *(uint64_u *)&g_148010bb0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_148010bb0 = 0;
    *(uint32_u *)&g_148010ba8 = 0;
    sub_14087d240(&g_148010bb8);
    *(uint32_u *)&g_148010bd4 = 0;
    *(uint8_t *)&g_148010bc8 = 0;
    *(uint8_t *)&g_148010bc9 = 0;
    v4 = *(uint64_u *)&g_148010bd8;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_148010bd8 = 0;
    *(uint32_u *)&g_148010bd0 = 0;
    return;
}

void sub_1457e3090(struct s_1457e3090_0 *a1)
{
    uint64_t v1;

    sub_1457e3610(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_1457e30d0(struct s_1457e30d0_0 *a1)
{
    void *v1;
    uint8_t local_90[9];
    uint8_t local_78[88];

    if (a1->f0x88_8 != 0) {
        v1 = (void *)a1 + 16;
        sub_145d3f8a0(local_90);
        sub_140324570(local_78, v1, 1);
        sub_140324490(local_78);
        *(uint8_t *)&local_90[8] = *(uint8_t *)&local_90[8] | 8;
        sub_140107cf0(local_90, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_1457e3150(struct s_1457e3150_0 *a1)
{
    uint8_t local_90[9];
    uint8_t local_78[88];

    if (a1->f0x88_8 != 0) {
        sub_145d3f980(local_90);
        sub_140324570(local_78, (void *)a1 + 16, 1);
        sub_1431df090(a1->f0x10_64);
        sub_140324490(local_78);
        *(uint8_t *)&local_90[8] = *(uint8_t *)&local_90[8] | 8;
        sub_140107cf0(local_90, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_1457e31d0(struct s_1457e31d0_0 *a1)
{
    uint8_t local_90[9];
    uint8_t local_78[88];

    if (a1->f0x88_8 != 0) {
        sub_145d3f960(local_90);
        sub_140324570(local_78, (void *)a1 + 16, 1);
        sub_1431df090(a1->f0x10_64);
        sub_140324490(local_78);
        *(uint8_t *)&local_90[8] = *(uint8_t *)&local_90[8] | 8;
        sub_140107cf0(local_90, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_1457e3250(struct s_1457e3250_0 *a1)
{
    uint8_t local_90[9];
    uint8_t local_78[88];

    if (a1->f0x88_8 != 0) {
        sub_145d3f940(local_90);
        sub_140324570(local_78, (void *)a1 + 16, 1);
        sub_1431df090(a1->f0x10_64);
        sub_140324490(local_78);
        *(uint8_t *)&local_90[8] = *(uint8_t *)&local_90[8] | 8;
        sub_140107cf0(local_90, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_1457e32d0(struct s_1457e32d0_0 *a1)
{
    uint8_t local_90[9];
    uint8_t local_78[88];

    if (a1->f0x88_8 != 0) {
        sub_145d3f920(local_90);
        sub_140324570(local_78, (void *)a1 + 16, 1);
        sub_1431deb60(a1->f0x10_64);
        sub_140324490(local_78);
        *(uint8_t *)&local_90[8] = *(uint8_t *)&local_90[8] | 8;
        sub_140107cf0(local_90, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_1457e3350(struct s_1457e3350_0 *a1)
{
    uint8_t local_90[9];
    uint8_t local_78[88];

    if (a1->f0x88_8 != 0) {
        sub_145d3f900(local_90);
        sub_140324570(local_78, (void *)a1 + 16, 1);
        sub_1431ded60(a1->f0x10_64);
        sub_140324490(local_78);
        *(uint8_t *)&local_90[8] = *(uint8_t *)&local_90[8] | 8;
        sub_140107cf0(local_90, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_1457e33d0(struct s_1457e33d0_0 *a1)
{
    uint8_t local_90[9];
    uint8_t local_78[88];

    if (a1->f0x88_8 != 0) {
        sub_145d3f8e0(local_90);
        sub_140324570(local_78, (void *)a1 + 16, 1);
        sub_1431deb60(a1->f0x10_64);
        sub_140324490(local_78);
        *(uint8_t *)&local_90[8] = *(uint8_t *)&local_90[8] | 8;
        sub_140107cf0(local_90, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_1457e3450(struct s_1457e3450_0 *a1)
{
    uint8_t local_90[9];
    uint8_t local_78[88];

    if (a1->f0x88_8 != 0) {
        sub_145d3f8c0(local_90);
        sub_140324570(local_78, (void *)a1 + 16, 1);
        sub_1431de770(a1->f0x10_64);
        sub_140324490(local_78);
        *(uint8_t *)&local_90[8] = *(uint8_t *)&local_90[8] | 8;
        sub_140107cf0(local_90, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_1457e34d0(struct s_1457e34d0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146ac51d8;
    return;
}

void sub_1457e34f0(struct s_1457e34f0_0 *a1)
{
    struct s_1457e34f0_32 *v1;
    uint32_t v2, v7;
    void *v3, *v5;
    uint64_t v4, v6;
    bool v8;
    uint8_t local_a0[9];
    uint8_t local_88[88];

    if (a1->f0x88_8 == 0) {
        return;
    }
    sub_1431de970(local_a0);
    sub_140324570(local_88, (void *)a1 + 16, 1);
    v1 = (struct s_1457e34f0_32 *)a1->f0x10_64;
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b8;
            v5 = v5 + 32;
        }
    }
    if ((uint32_t)v4 != v2) {
        v6 = (uint32_t)v4;
        do {
            sub_1431de990(v3 + (v6 << 5) + 16);
            if ((uint32_t)v4 == v2) {
                v6 = v2;
                v7 = v2;
                goto continue_b11;
            }
            v7 = (uint32_t)v4 + 1;
            for (;;) {
                v8 = v7 == v2;
                if (v7 >= v2) {
                    if (v8) break;
                } else {
                    v6 = v7;
                    if (*(uint32_u *)(v3 + (v6 << 5)) != 0) goto continue_b11;
                }
                v7 = v7 + 1;
            }
            v6 = v2;
            v7 = v2;
        continue_b11:
            v4 = v7;
        } while ((v6 << 5) + (uint64_t)v3 != ((uint64_t)v1->f0x0_32 << 5) + v1->f0x8_64);
    }
L_b8:
    sub_1431deaf0(v1);
    sub_140324490(local_88);
    *(uint8_t *)&local_a0[8] = *(uint8_t *)&local_a0[8] | 8;
    sub_140107cf0(local_a0, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_1457e3610(struct s_1457e3610_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 528;
    v4 = 0;
    for (;;) {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            if (*(uint16_u *)(v5 + 42) != 0) {
                v6 = *(uint64_u *)(v5 + 32);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
        }
        v7 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            if (*(uint16_u *)(v5 + 74) != 0) {
                v8 = *(uint64_u *)(v5 + 64);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
        }
        v9 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            if (*(uint16_u *)(v5 + 106) != 0) {
                v10 = *(uint64_u *)(v5 + 96);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
        }
        v11 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            if (*(uint16_u *)(v5 + 138) != 0) {
                v12 = *(uint64_u *)(v5 + 128);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
        }
        v13 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            if (*(uint16_u *)(v5 + 170) != 0) {
                v14 = *(uint64_u *)(v5 + 160);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
        }
        v15 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            if (*(uint16_u *)(v5 + 202) != 0) {
                v16 = *(uint64_u *)(v5 + 192);
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
        }
        v17 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            if (*(uint16_u *)(v5 + 234) != 0) {
                v18 = *(uint64_u *)(v5 + 224);
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
        }
        v19 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            if (*(uint16_u *)(v5 + 266) != 0) {
                v20 = *(uint64_u *)(v5 + 256);
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
        }
        v21 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            if (*(uint16_u *)(v5 + 298) != 0) {
                v22 = *(uint64_u *)(v5 + 288);
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
            }
        }
        v23 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            if (*(uint16_u *)(v5 + 330) != 0) {
                v24 = *(uint64_u *)(v5 + 320);
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            }
        }
        v25 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            if (*(uint16_u *)(v5 + 362) != 0) {
                v26 = *(uint64_u *)(v5 + 352);
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
            }
        }
        v27 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            if (*(uint16_u *)(v5 + 394) != 0) {
                v28 = *(uint64_u *)(v5 + 384);
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
            }
        }
        v29 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            if (*(uint16_u *)(v5 + 426) != 0) {
                v30 = *(uint64_u *)(v5 + 416);
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
            }
        }
        v31 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            if (*(uint16_u *)(v5 + 458) != 0) {
                v32 = *(uint64_u *)(v5 + 448);
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            }
        }
        v33 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            if (*(uint16_u *)(v5 + 490) != 0) {
                v34 = *(uint64_u *)(v5 + 480);
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            }
        }
        v35 = v5 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            if (*(uint16_u *)(v5 + 522) != 0) {
                v36 = *(uint64_u *)(v5 + 512);
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
            }
        }
        v4 = v4 + 528;
        if (v3 == v4) break;
    }
    a1->f0x4_32 = 0;
    return;
}
