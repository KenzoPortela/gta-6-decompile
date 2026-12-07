#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_1400f64e0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/camera/camera_14013d4d0.h"
#include "americas/src/sub_story/game/audio/audio_140196ad0.h"
#include "americas/src/sub_story/game/physics/physics_1402e8f90.h"
#include "americas/src/sub_story/game/stats/stats_14034edd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_140536f40.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/game/peds/peds_140a78230.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0e50.h"
#include "americas/src/sub_story/game/audio/audio_140d30730.h"
#include "americas/src/sub_story/game/audio/audio_140fd77c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1415025e0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/scene/scene_141bcd5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/audio/audio_141d2d840.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90190.h"
#include "americas/src/sub_story/game/audio/audio_141dd8e00.h"
#include "americas/src/sub_story/game/audio/audio_141f8ba00.h"
#include "americas/src/sub_story/game/audio/audio_141f8c4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142402b50.h"
#include "americas/src/sub_story/game/audio/audio_14259c850.h"
#include "americas/src/sub_story/game/audio/audio_1443b26c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a9ea0.h"
#include "americas/src/sub_story/game/audio/audio_145ad0110.h"
#include "americas/src/sub_story/game/audio/audio_145b4a0b0.h"

void sub_14259e340(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14764b418))); return;
}

void sub_14259e350(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14764b428))); return;
}

void sub_14259e360(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14764b47c))); return;
}

void sub_14259e370(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14764b4c8;
    v2 = *(uint32_u *)&g_14764b4c0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1296;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1296;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14764b4c4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14764b4c0 = 0;
    *(uint64_u *)&g_14764b4c8 = 0;
    return;
}

int32_t sub_14259e4b0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)&g_149e675f4;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 5;
        v3 = 0;
        do {
            if (*(uint16_u *)(g_149e6760a + v3) == 0) goto continue_b5;
            v4 = *(uint64_u *)(g_149e67600 + v3);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        continue_b5:
            v3 = v3 + 32;
        } while (v2 != v3);
    }
    *(uint64_u *)&g_149e675f0 = 32;
    *(uint64_u *)&g_149e665e8 = 2048;
    *(uint64_u *)&g_149e655e0 = 2048;
    *(uint64_u *)&g_149e645d8 = 2048;
    *(uint64_u *)&g_149e635d0 = 2048;
    return 2048;
}

void sub_14259e530(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14764b564))); return;
}

void sub_14259e540(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14764b588 != 0) {
        v1 = *(uint64_u *)&g_14764b578;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14259e560(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_14764b5a0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145ad0110(((void *)(*(uint64_u *)&g_14764b590)), v1); return;
    }
    return;
}

void sub_14259e580(void)
{
    sub_14259f200(); return;
}

void sub_14259e590(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14764b764))); return;
}

void sub_14259e5a0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14764b774))); return;
}

void sub_14259e5b0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14764b784))); return;
}

void sub_14259e5c0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14764b794))); return;
}

void sub_14259e5d0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14764ba90))); return;
}

void sub_14259e5e0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14764baa0))); return;
}

void sub_14259e5f0(void)
{
    sub_14259f1a0(((struct s_1400f64e0_0 *)(&g_14764bfd0))); return;
}

void sub_14259e600(void)
{
    sub_1458aa080(((struct s_141b08270_0 *)(&g_14764c190))); return;
}

void sub_14259e610(void)
{
    sub_1458aa080(((struct s_141b08270_0 *)(&g_14764c210))); return;
}

void sub_14259e620(void)
{
    uint64_t v1;

    v1 = 8144;
    do {
        sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)&g_14764c2f8)) + v1)));
        v1 = v1 - 16;
    } while (v1 != -16);
    return;
}

int32_t sub_14259e650(void)
{
    uint64_t v1, v2, v3, v5, v9, v11, v15, v17, v21, v23, v27, v29, v33, v35, v39;
    uint32_t v4, v6, v10, v12, v16, v18, v22, v24, v28, v30, v34, v36;
    struct s_14259e650_32 *v7, *v8;
    struct s_14259e650_33 *v13, *v14;
    struct s_14259e650_34 *v19, *v20;
    struct s_14259e650_35 *v25, *v26;
    struct s_14259e650_36 *v31, *v32;
    struct s_14259e650_37 *v37, *v38;

    *(uint32_u *)&g_149e38c54 = 0;
    v1 = *(uint64_u *)&g_149e38c58;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e38c50 = 0;
    *(uint64_u *)&g_149e38c58 = 0;
    *(uint32_u *)&g_149e38c44 = 0;
    v2 = *(uint64_u *)&g_149e38c48;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149e38c40 = 0;
    *(uint64_u *)&g_149e38c48 = 0;
    *(uint32_u *)&g_149e38c34 = 0;
    v3 = *(uint64_u *)&g_149e38c38;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149e38c30 = 0;
    *(uint64_u *)&g_149e38c38 = 0;
    v4 = *(uint32_u *)&g_149e38c20;
    if (v4 != 0) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = ((struct s_14259e650_32 *)(*(ptr_u *)(*(uint64_u *)&g_149e38c18 + (v5 << 3))));
            if (v7 == NULL) goto continue_b11;
            do {
                v8 = (struct s_14259e650_32 *)v7->f0x18_64;
                sub_14043c000(((struct s_14043c010_0 *)(((char *)((void *)v7)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 32);
                v7 = v8;
            } while (v7 != NULL);
            v6 = *(uint32_u *)&g_149e38c20;
        continue_b11:
            v5 = v5 + 1;
        } while (v5 < v6);
    }
    v9 = *(uint64_u *)&g_149e38c18;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint64_u *)&g_149e38c18 = 0;
    *(uint32_u *)&g_149e38c28 = 0;
    *(uint32_u *)&g_149e38c20 = 0;
    v10 = *(uint32_u *)&g_149e38c08;
    if (v10 != 0) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = ((struct s_14259e650_33 *)(*(ptr_u *)(*(uint64_u *)&g_149e38c00 + (v11 << 3))));
            if (v13 == NULL) goto continue_b19;
            do {
                v14 = (struct s_14259e650_33 *)v13->f0x18_64;
                sub_14043c000(((struct s_14043c010_0 *)(((char *)((void *)v13)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 32);
                v13 = v14;
            } while (v13 != NULL);
            v12 = *(uint32_u *)&g_149e38c08;
        continue_b19:
            v11 = v11 + 1;
        } while (v11 < v12);
    }
    v15 = *(uint64_u *)&g_149e38c00;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint64_u *)&g_149e38c00 = 0;
    *(uint32_u *)&g_149e38c10 = 0;
    *(uint32_u *)&g_149e38c08 = 0;
    v16 = *(uint32_u *)&g_149e38bf0;
    if (v16 != 0) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = ((struct s_14259e650_34 *)(*(ptr_u *)(*(uint64_u *)&g_149e38be8 + (v17 << 3))));
            if (v19 == NULL) goto continue_b27;
            do {
                v20 = (struct s_14259e650_34 *)v19->f0x18_64;
                sub_14043c000(((struct s_14043c010_0 *)(((char *)((void *)v19)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 32);
                v19 = v20;
            } while (v19 != NULL);
            v18 = *(uint32_u *)&g_149e38bf0;
        continue_b27:
            v17 = v17 + 1;
        } while (v17 < v18);
    }
    v21 = *(uint64_u *)&g_149e38be8;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint64_u *)&g_149e38be8 = 0;
    *(uint32_u *)&g_149e38bf8 = 0;
    *(uint32_u *)&g_149e38bf0 = 0;
    v22 = *(uint32_u *)&g_149e38bd8;
    if (v22 != 0) {
        v23 = 0;
        v24 = v22;
        do {
            v25 = ((struct s_14259e650_35 *)(*(ptr_u *)(*(uint64_u *)&g_149e38bd0 + (v23 << 3))));
            if (v25 == NULL) goto continue_b35;
            do {
                v26 = (struct s_14259e650_35 *)v25->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 24);
                v25 = v26;
            } while (v25 != NULL);
            v24 = *(uint32_u *)&g_149e38bd8;
        continue_b35:
            v23 = v23 + 1;
        } while (v23 < v24);
    }
    v27 = *(uint64_u *)&g_149e38bd0;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint64_u *)&g_149e38bd0 = 0;
    *(uint32_u *)&g_149e38be0 = 0;
    *(uint32_u *)&g_149e38bd8 = 0;
    v28 = *(uint32_u *)&g_149e38bc0;
    if (v28 != 0) {
        v29 = 0;
        v30 = v28;
        do {
            v31 = ((struct s_14259e650_36 *)(*(ptr_u *)(*(uint64_u *)&g_149e38bb8 + (v29 << 3))));
            if (v31 == NULL) goto continue_b43;
            do {
                v32 = (struct s_14259e650_36 *)v31->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 24);
                v31 = v32;
            } while (v31 != NULL);
            v30 = *(uint32_u *)&g_149e38bc0;
        continue_b43:
            v29 = v29 + 1;
        } while (v29 < v30);
    }
    v33 = *(uint64_u *)&g_149e38bb8;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint64_u *)&g_149e38bb8 = 0;
    *(uint32_u *)&g_149e38bc8 = 0;
    *(uint32_u *)&g_149e38bc0 = 0;
    v34 = *(uint32_u *)&g_149e38ba8;
    if (v34 != 0) {
        v35 = 0;
        v36 = v34;
        do {
            v37 = ((struct s_14259e650_37 *)(*(ptr_u *)(*(uint64_u *)&g_149e38ba0 + (v35 << 3))));
            if (v37 == NULL) goto continue_b51;
            do {
                v38 = (struct s_14259e650_37 *)v37->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 24);
                v37 = v38;
            } while (v37 != NULL);
            v36 = *(uint32_u *)&g_149e38ba8;
        continue_b51:
            v35 = v35 + 1;
        } while (v35 < v36);
    }
    v39 = *(uint64_u *)&g_149e38ba0;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    *(uint64_u *)&g_149e38ba0 = 0;
    *(uint32_u *)&g_149e38bb0 = 0;
    *(uint32_u *)&g_149e38ba8 = 0;
    return 0;
}

void sub_14259e990(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14764e2fc))); return;
}

int32_t sub_14259e9a0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    struct s_14259e9a0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_14764e390;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14259e9a0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14764e388 + (v2 << 3))));
            if (v4 == NULL) goto continue_b8;
            do {
                v5 = (struct s_14259e9a0_32 *)v4->f0x18_64;
                if (v4->f0x12_16 == 0) goto continue_b6;
                v6 = v4->f0x8_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b6:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_14764e390;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = *(uint64_u *)&g_14764e388;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_14764e388 = 0;
    *(uint32_u *)&g_14764e398 = 0;
    *(uint32_u *)&g_14764e390 = 0;
    return 0;
}

void sub_14259ea40(void)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint16_u *)&g_14764e668;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_14764e658;
    v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
    v4 = 0;
    do {
        sub_1403c9020(((struct s_140008d40_0 *)(v2 + v4)));
        v4 = v4 + 24;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_14259eaa0(void)
{
    uint64_t v1;

    sub_14087d730(((struct s_140003fc0_0 *)(&g_14764e670)));
    v1 = *(uint64_u *)&g_14764e678;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14764e678 = 0;
    return;
}

void sub_14259eae0(void)
{
    uint64_t v1;

    sub_14087d730(((struct s_140003fc0_0 *)(&g_14764e680)));
    v1 = *(uint64_u *)&g_14764e688;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14764e688 = 0;
    return;
}

int32_t sub_14259eb20(void)
{
    return CloseHandle(((void *)(*(uint64_u *)&g_14764e698)));
}

void sub_14259eb30(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14764e6aa != 0) {
        v1 = *(uint64_u *)&g_14764e6a0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14259eb50(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14764e6ba != 0) {
        v1 = *(uint64_u *)&g_14764e6b0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14259eb70(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14764e788 == 1) {
        v1 = *(uint64_u *)&g_14764e778;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14259eb90(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14764e7d8))); return;
}

void sub_14259eba0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14764e7e8))); return;
}

void sub_14259ebb0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14764e802 != 0) {
        v1 = *(uint64_u *)&g_14764e7f8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14259ebd0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149c60e42 != 0) {
        v1 = *(uint64_u *)&g_149c60e38;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14259ebf0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149c60e52 != 0) {
        v1 = *(uint64_u *)&g_149c60e48;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14259ec10(void)
{
    uint64_t v1, v2, v3, v4, v5;

    sub_1458aa080(((struct s_141b08270_0 *)(&g_14764fb08)));
    *(uint64_u *)&g_14764f300 = 32;
    *(uint32_u *)&g_14764f2c4 = 0;
    v1 = *(uint64_u *)&g_14764f2c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14764f2c0 = 0;
    *(uint64_u *)&g_14764f2c8 = 0;
    *(uint32_u *)&g_14764f2b4 = 0;
    v2 = *(uint64_u *)&g_14764f2b8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14764f2b0 = 0;
    *(uint64_u *)&g_14764f2b8 = 0;
    *(uint32_u *)&g_14764f2a4 = 0;
    v3 = *(uint64_u *)&g_14764f2a8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14764f2a0 = 0;
    *(uint64_u *)&g_14764f2a8 = 0;
    *(uint32_u *)&g_14764f294 = 0;
    v4 = *(uint64_u *)&g_14764f298;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_14764f290 = 0;
    *(uint64_u *)&g_14764f298 = 0;
    *(uint32_u *)&g_14764f284 = 0;
    v5 = *(uint64_u *)&g_14764f288;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_14764f280 = 0;
    *(uint64_u *)&g_14764f288 = 0;
    sub_1458aa080(((struct s_141b08270_0 *)(&g_14764e900)));
    sub_1458aa080(((struct s_141b08270_0 *)(&g_14764e880))); return;
}

void sub_14259ed20(struct s_14259ed20_0 *a1)
{
    uint32_t v1, v2, v4, v5, v8, v9, v12, v14, v15, v16, v24, v41, v44, v46, v47, v48, v49, v50, v52,
        v53, v54, v55, v60, v61, v66, v78, v79, v90, v91, v92;
    void *v3, *v10, *v13, *v18, *v20, *v22, *v26, *v27, *v32, *v40, *v42, *v45, *v51, *v58, *v63, *v65,
        *v69, *v72, *v83, *v84;
    uint128_t v6, v7, v11, v38, v39, v43, v59, v77;
    uint64_t v17, v21, v25, v31, v33, v36, v56, v57, v62, v64, v67, v68, v70, v71, v74, v75, v76, v80,
        v81, v82, v86, v87, v88, v89;
    bool v19;
    uint32_t v23, v28, v29, v73, v85;
    v256_t v30, v34, v35, v37;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if (a1->f0x8_32 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14764b4a0)));
        v1 = *(uint32_u *)&g_14764b4c0;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = a1->f0x8_32;
            v3 = *(ptr_u *)&g_14764b4c8;
            v4 = v1 - 1;
            v5 = v2 >> 7;
            v6 = (uint8_t)v2 & 0x7f;
            v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v8 = v5;
            for (;;) {
                v9 = v8 & v4;
                v10 = ((char *)(v3)) + (uint64_t)v9 * 1296;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v7));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + v15 * 80) != v2) goto continue_14259edbe;
                        v16 = (v9 << 4) | v15;
                        v17 = (v15 & 0xf) * 80 + ((uint64_t)v3 + (uint64_t)(v16 >> 4) * 1296);
                        v18 = (void *)(v17 + 16);
                        v19 = v16 == -1;
                        v20 = (void *)((v19 ? 0 : (uint64_t)v18) + 8);
                        v21 = v16 != -1 ? (uint64_t)v20 : 0;
                        if (v19) goto break_b23;
                        v22 = (void *)(v17 + 88);
                        v23 = *(uint32_u *)v22;
                        if (__builtin_expect(!!(v23 < 1), 0)) {
                            v24 = v23;
                        } else {
                            v25 = (int64_t)v23 << 3;
                            v26 = ((char *)(v18)) + v25;
                            for (;;) {
                                if (*(uint64_u *)v20 == (uint64_t)a1) {
                                    v27 = v20;
                                    break;
                                }
                                v27 = ((char *)(v20)) + 8;
                                if (v20 == v26) break;
                                v20 = v27;
                            }
                            if ((uint64_t)v27 == v21 + v25) goto break_b23;
                            v28 = (uint32_t)(((uint64_t)v27 - v21) >> 3);
                            if (v28 == -1) goto break_b23;
                            v29 = v23 - 1;
                            if (__builtin_expect(!!(v29 > v28), 0)) {
                                v30 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                v31 = (uint32_t)v29 - (uint64_t)v28;
                                v32 = (void *)(v21 + ((int64_t)v28 << 3) + 8);
                                v33 = (v31 + 3) & 0xfffffffffffffffc;
                                v34 = zext256_64(v31 - 1);
                                v35 = xor256(v_shuffle64x4(v34, v34, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                v36 = 0;
                                do {
                                    v37 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35), v_eq32x8(v30, v30));
                                    __unknown("unlifted vpmaskmovq mem=read",   v36,   v32,   trunc128_256(v37),   extract128_256(v37, 128),   &v38,   &v39);
                                    __unknown("unlifted vpmaskmovq mem=rw",   v36,   v32,   trunc128_256(v37),   v39,   extract128_256(v37, 128),   v38);
                                    v36 = v36 + 4;
                                } while (v33 != v36);
                            }
                            *(uint32_u *)v22 = v29;
                            v24 = v29;
                        }
                        if (v24 != 0) goto break_b23;
                        v40 = *(ptr_u *)&g_14764b4c8;
                        for (;;) {
                            v41 = v5 & v4;
                            v42 = ((char *)(v40)) + (uint64_t)v41 * 1296;
                            v43 = *(uint128_t *)v42;
                            v44 = movemask8x16(v_eq8x16(v43, v7));
                            if (v44 != 0) {
                                v45 = ((char *)(v42)) + 16;
                                v46 = (uint16_t)v44;
                                do {
                                    v47 = ctz32(v46);
                                    if (*(uint32_u *)(((char *)(v45)) + v47 * 80) != v2) goto continue_14259ef5f;
                                    v48 = (v41 << 4) | v47;
                                    if (v48 == -1) goto break_b23;
                                    v49 = *(uint32_u *)&g_14764b4c0;
                                    v50 = v48 >> 4;
                                    v51 = ((char *)(v40)) + 24;
                                    local_70 = (uint64_t)v40;
                                    local_68 = (uint64_t)v51;
                                    v52 = v49 - 1;
                                    v53 = v49 + 0x1ffffff;
                                    local_74 = v52;
                                    v54 = v50;
                                    v55 = v47 & 0xf;
                                    for (;;) {
                                        v56 = v50;
                                        v57 = v56 * 1296;
                                        v58 = ((char *)(v40)) + v57;
                                        v59 = *(uint128_t *)v58;
                                        v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                                        v61 = v60 == 0 ? 16 : ctz32(v60);
                                        if (v50 == v54) {
                                            v62 = v61;
                                        } else {
                                            if (v61 == 0) break;
                                            local_60 = (uint64_t)v58;
                                            v63 = ((char *)(v58)) + 16;
                                            v64 = 0;
                                            v65 = ((char *)(v51)) + v57;
                                            while ((v66 = (*(uint32_u *)v63 >> 7) & v53, v54 - v66 + (v54 < v66 ? v49 : 0) > (v50 < v66 ? v49 : 0) + (v50 - v66))) {
                                                v64 = v64 + 1;
                                                if (__builtin_expect(!!(v61 == v64), 0)) {
                                                    v62 = v61;
                                                    goto L_b54;
                                                }
                                                v63 = ((char *)(v63)) + 80;
                                                v65 = ((char *)(v65)) + 80;
                                            }
                                            v67 = v55;
                                            v68 = (uint64_t)v54 * 1296;
                                            v69 = ((char *)(v40)) + v68;
                                            *(uint8_t *)(((char *)(v69)) + v67) = *(uint8_t *)(((char *)(v58)) + v64);
                                            v70 = v67 * 80;
                                            v71 = v70 + (uint64_t)v69;
                                            v72 = (void *)(v71 + 16);
                                            *(uint32_u *)v72 = *(uint32_u *)v63;
                                            if (v72 != v63) {
                                                v73 = *(uint32_u *)(((char *)(v63)) + 72);
                                                *(uint32_u *)(v71 + 88) = v73;
                                                if (v73 != 0) {
                                                    v74 = (int64_t)v73 << 3;
                                                    v75 = v70 + (uint64_t)v51 + v68;
                                                    v76 = 0;
                                                    do {
                                                        *(uint64_u *)(v75 + v76) = *(uint64_u *)v65;
                                                        v76 = v76 + 8;
                                                        v65 = ((char *)(v65)) + 8;
                                                    } while (v74 != v76);
                                                }
                                            }
                                            v77 = *(uint128_t *)v58;
                                            v78 = movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0));
                                            v62 = v78 == 0 ? 16 : ctz32(v78);
                                            v55 = v64;
                                        }
                                        v79 = v62 - 1;
                                        if (v79 != v55) {
                                            v80 = v55;
                                            v81 = (uint64_t)v79 * 80;
                                            v82 = v80 * 80;
                                            *(uint8_t *)(((char *)(v58)) + v80) = *(uint8_t *)(((char *)(v58)) + v79);
                                            v83 = ((char *)(v58)) + v81;
                                            v84 = ((char *)(v58)) + v82;
                                            *(uint32_u *)(((char *)(v84)) + 16) = *(uint32_u *)(((char *)(v83)) + 16);
                                            v85 = *(uint32_u *)(((char *)(v83)) + 88);
                                            *(uint32_u *)(((char *)(v84)) + 88) = v85;
                                            if (v85 != 0) {
                                                v86 = (int64_t)v85 << 3;
                                                v87 = v82 + (uint64_t)v51 + v57;
                                                v88 = v57 + (uint64_t)v51 + v81;
                                                v89 = 0;
                                                do {
                                                    *(uint64_u *)(v87 + v89) = *(uint64_u *)(v88 + v89);
                                                    v89 = v89 + 8;
                                                } while (v86 != v89);
                                            }
                                            v54 = v56;
                                            v55 = v79;
                                        } else {
                                            v54 = v56;
                                        }
                                    L_b54:
                                        if ((uint32_t)v62 != 16) break;
                                        v50 = (v50 + 1) & v52;
                                    }
                                    *(uint8_t *)(((char *)(v40)) + (uint64_t)v54 * 1296 + v55) = 128;
                                    *(uint32_u *)&g_14764b4c4 = *(uint32_u *)&g_14764b4c4 - 1;
                                    goto break_b23;
                                continue_14259ef5f:
                                    v90 = (v46 - 1) & v46;
                                    v46 = v90;
                                } while (v46 != 0);
                            }
                            if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) goto break_b23;
                            v5 = v41 + 1;
                        }
                    continue_14259edbe:
                        v91 = (v14 - 1) & v14;
                        v14 = v91;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
        }
    break_b23:
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14764b4a0)));
    }
    if (a1->f0xd_8 == 1) {
        v92 = atomic_add32((uint64_t)&g_14764b4d0, 0xffffffff);
    }
    return;
}

void sub_14259f1a0(struct s_14259f1a0_0 *a1)
{
    uint64_t v1;

    sub_145b4a0b0(a1);
    a1->f0x1a4_32 = 0;
    v1 = a1->f0x1a8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x1a0_32 = 0;
    a1->f0x1a8_64 = 0;
    sub_1458aa080(((struct s_141b08270_0 *)(((char *)((void *)a1)) + 128)));
    sub_1458aa080(((struct s_141b08270_0 *)(a1))); return;
}

void sub_14259f200(void)
{
    sub_14259f230();
    sub_14259f3e0();
    sub_14259f4f0();
    ((struct class_1461fe330 *)((struct class_1461fe330 *)&g_14aa282e0))->dtor(); return;
}

void sub_14259f230(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    sub_14259ed20(((struct s_1407ab840_0 *)(&g_14aa3fc88)));
    if (*(uint16_u *)&g_14aa36912 != 0) {
        v1 = *(uint64_u *)&g_14aa36908;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint64_u *)&g_14aa368f8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(uint64_u *)&g_14aa36900;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    if (*(uint16_u *)&g_14aa368da != 0) {
        v4 = *(uint64_u *)&g_14aa368d0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = *(uint64_u *)&g_14aa368c0;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = *(uint64_u *)&g_14aa368c8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    if (*(uint16_u *)&g_14aa368a2 != 0) {
        v7 = *(uint64_u *)&g_14aa36898;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v8 = *(uint64_u *)&g_14aa36888;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = *(uint64_u *)&g_14aa36890;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    if (*(uint16_u *)&g_14aa3686a != 0) {
        v10 = *(uint64_u *)&g_14aa36860;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    v11 = *(uint64_u *)&g_14aa36850;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = *(uint64_u *)&g_14aa36858;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    if (*(uint16_u *)&g_14aa36832 != 0) {
        v13 = *(uint64_u *)&g_14aa36828;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    v14 = *(uint64_u *)&g_14aa36818;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v15 = *(uint64_u *)&g_14aa36820;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&g_14aa367fc = 0;
    v16 = *(uint64_u *)&g_14aa36800;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&g_14aa367f8 = 0;
    *(uint64_u *)&g_14aa36800 = 0;
    *(uint32_u *)&g_14aa34208 = 0;
    *(uint32_u *)&g_14aa34204 = 128;
    *(uint64_u *)&g_14aa33150 = 8;
    *(uint64_u *)&g_14aa33128 = 8;
    *(uint64_u *)&g_14aa32a20 = 32;
    *(uint64_u *)&g_14aa32998 = 32;
    return;
}

void sub_14259f3e0(void)
{
    uint64_t v1, v2, v3, v4, v6, v10, v11;
    uint32_t v5, v7;
    struct s_14259f3e0_32 *v8, *v9;

    if (*(uint16_u *)&g_14aa31a62 != 0) {
        v1 = *(uint64_u *)&g_14aa31a58;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14aa31a52 != 0) {
        v2 = *(uint64_u *)&g_14aa31a48;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_14aa31a42 != 0) {
        v3 = *(uint64_u *)&g_14aa31a38;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_14aa31a32 != 0) {
        v4 = *(uint64_u *)&g_14aa31a28;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    sub_1443b26c0();
    v5 = *(uint32_u *)&g_14aa31a18;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = ((struct s_14259f3e0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14aa31a10 + (v6 << 3))));
            if (v8 == NULL) goto continue_b20;
            do {
                v9 = (struct s_14259f3e0_32 *)v8->f0xa0_64;
                if (v8->f0x12_16 == 0) goto continue_b18;
                v10 = v8->f0x8_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b18:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 168);
                v8 = v9;
            } while (v8 != NULL);
            v7 = *(uint32_u *)&g_14aa31a18;
        continue_b20:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v11 = *(uint64_u *)&g_14aa31a10;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint64_u *)&g_14aa31a10 = 0;
    *(uint32_u *)&g_14aa31a20 = 0;
    *(uint32_u *)&g_14aa31a18 = 0;
    return;
}

void sub_14259f4f0(void)
{
    uint32_t v1, v3, v7, v9;
    uint64_t v2, v6, v8, v12;
    struct s_14259f4f0_32 *v4, *v5;
    struct s_14259f4f0_33 *v10, *v11;

    sub_14259f6b0(((struct s_14046d820_33 *)(&g_14aa28388)));
    sub_14259f6b0(((struct s_14046d820_33 *)(&g_14aa28370)));
    v1 = *(uint32_u *)&g_14aa28360;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14259f4f0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14aa28358 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_14259f4f0_32 *)v4->f0x610_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_14aa28360;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_14aa28358;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14aa28358 = 0;
    *(uint32_u *)&g_14aa28368 = 0;
    *(uint32_u *)&g_14aa28360 = 0;
    v7 = *(uint32_u *)&g_14aa28348;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_14259f4f0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14aa28340 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_14259f4f0_33 *)v10->f0x610_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
                v10 = v11;
            } while (v10 != NULL);
            v9 = *(uint32_u *)&g_14aa28348;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = *(uint64_u *)&g_14aa28340;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_14aa28340 = 0;
    *(uint32_u *)&g_14aa28350 = 0;
    *(uint32_u *)&g_14aa28348 = 0;
    return;
}

void class_1461fe330::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1461fe330_vtbl *)((void *)&g_1461fe330));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_1461fe330 *class_1461fe330::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_1461fe330::vf1(void *a2)
{
    if (a2 != NULL) {
        sub_144fc21d0(a2, 0);
    }
    return this->vt->vf2(this);
}

uint64_t class_1461fe330::sub_14259f6a0()
{
    return this->vt->vf2(this, 0x44e21c90);
}

void sub_14259f6b0(struct s_14259f6b0_0 *a1)
{
    uint32_t v1, v3, v6, v8;
    uint64_t v2, v7, v11, v12;
    struct s_14259f6b0_32 *v4, *v5;
    struct s_14259f6b0_33 *v9, *v10;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14259f6b0_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_14259f6b0_32 *)v4->f0x20_64;
                    v6 = v4->f0x10_32;
                    if (v6 != 0) {
                        v7 = 0;
                        v8 = v6;
                        do {
                            v9 = ((struct s_14259f6b0_33 *)(*(ptr_u *)(v4->f0x8_64 + (v7 << 3))));
                            if (v9 == NULL) goto continue_b11;
                            do {
                                v10 = (struct s_14259f6b0_33 *)v9->f0x8_64;
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 16);
                                v9 = v10;
                            } while (v9 != NULL);
                            v8 = v4->f0x10_32;
                        continue_b11:
                            v7 = v7 + 1;
                        } while (v7 < v8);
                    }
                    v11 = v4->f0x8_64;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = a1->f0x8_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v12 = a1->f0x0_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}
