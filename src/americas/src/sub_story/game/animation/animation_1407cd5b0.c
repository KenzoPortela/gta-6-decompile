#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/animation/animation_140cfe950.h"
#include "americas/src/sub_story/game/animation/animation_141c45c60.h"
#include "americas/src/sub_story/game/animation/animation_142a52430.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de8380.h"
#include "americas/src/sub_story/game/scene/scene_1450f2820.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/text/text_1458c9570.h"
#include "americas/src/sub_story/game/text/text_1458c9ba0.h"

int8_t sub_1407cd5b0(void)
{
    struct s_144de8380_0 *v1;
    struct s_1407cd5f0_0 *v2;

    v1 = *(ptr_u *)&g_1474f8af8;
    v2 = *(ptr_u *)&g_14999abb8;
    sub_144de8380(v1);
    sub_1407cd5f0(v2);
    sub_1450f2820(v1);
    return 1;
}

void sub_1407cd5f0(struct s_1407cd5f0_0 *a1)
{
    struct s_1407cd5f0_32 *v1;
    uint8_t v2;
    int32_t v3, v4, v6, v11;
    uint64_t v5, v10;
    uint32_t v7, v12;
    void *v8, *v9, *v13, *v14, *v15;

    v1 = *(ptr_u *)&g_147bc5da8;
    v2 = a1->f0x68e_8;
    v3 = v1->f0xc_32;
    sub_140004b40(a1);
    v4 = v1->f0x10_32;
    if (((v4 > 0) & (v3 > 0)) == 1) {
        if (v2 == 0) {
            v5 = 1;
            v6 = v4;
            for (;;) {
                v7 = (uint32_t)(v5 - 1) & 0xffffff;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & v1->f0x30_32) == 0) {
                    v8 = (void *)v1->f0x0_64;
                    if (v8 != NULL) {
                        v9 = v8 + v7 * v1->f0x8_32;
                        if ((uint8_t)sub_14530d6f0(v9) == 0) {
                            sub_1458c9940(a1, v9);
                        }
                        v6 = v6 - 1;
                    }
                }
                if ((int32_t)v5 >= v3) break;
                v5 = (uint32_t)v5 + 1;
                if (v6 < 1) break;
            }
        } else {
            v10 = 1;
            v11 = v4;
            for (;;) {
                v12 = (uint32_t)(v10 - 1) & 0xffffff;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v12 << 2)) & v1->f0x30_32) == 0) {
                    v13 = (void *)v1->f0x0_64;
                    if (v13 != NULL) {
                        v14 = v13 + v12 * v1->f0x8_32;
                        if ((uint8_t)sub_14530d6f0(v14) == 0) {
                            sub_1458c9940(a1, v14);
                        } else if (*(int8_t *)(v14 + 29) <= -1) {
                            sub_1407cd920(a1, v14);
                        }
                        v11 = v11 - 1;
                    }
                }
                if ((int32_t)v10 >= v3) break;
                v10 = (uint32_t)v10 + 1;
                if (v11 < 1) break;
            }
        }
    }
    v15 = (void *)a1 + 1664;
    sub_144d9dab0(a1);
    sub_1407cd730(v15);
    sub_1407cd940((void *)a1 + 32); return;
}

void sub_1407cd730(struct s_1407cd730_0 *a1)
{
    if (a1->f0xe_8 == 1) {
        sub_1407cd750(a1);
    }
    a1->f0xe_8 = 0;
    return;
}

void sub_1407cd750(void *a1)
{
    void *v1, *v8, *v9;
    int32_t v2, v4, v6;
    struct s_1407cd750_33 *v3;
    uint64_t v5, v10;
    uint32_t v7;

    v1 = a1 + 16;
    v2 = *(uint32_u *)(*(uint64_u *)&g_147bc5dd8 + 12);
    sub_140004b40(v1);
    if (v2 < 1) {
        sub_144d9dab0(v1); return;
    }
    v3 = *(ptr_u *)&g_147bc5dd8;
    v4 = v3->f0x10_32;
    if (v4 < 1) {
        sub_144d9dab0(v1); return;
    }
    v5 = 1;
    v6 = v4;
    do {
        v7 = (uint32_t)(v5 - 1) & 0xffffff;
        if ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2)) & v3->f0x30_32) == 0) {
            v8 = (void *)v3->f0x0_64;
            if (v8 != NULL) {
                v9 = v8 + v7 * v3->f0x8_32;
                v10 = sub_1407cd820(v9);
                v3 = *(ptr_u *)&g_147bc5dd8;
                if ((uint8_t)v10 == 0) {
                    sub_1407cd800(v9);
                }
                v6 = v6 - 1;
            }
        }
        if ((int32_t)v5 >= v2) break;
        v5 = (uint32_t)v5 + 1;
    } while (v6 > 0);
    sub_144d9dab0(v1); return;
}

void sub_1407cd800(struct s_1407cd800_0 *a1)
{
    if ((a1->f0x38_8 & 4) == 0) {
        a1->f0x40_32 = 0;
    }
    a1->f0x44_8 = 0;
    return;
}

int32_t sub_1407cd820(struct s_1407cd820_0 *a1)
{
    struct s_1407cd820_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v9, v12;
    uint64_t v3, v7, v10;
    bool v11;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1407cd910(a1->f0x4c_32) != 0) {
        return 0;
    }
    if (a1->f0x10_32 != -1) {
        return 0;
    }
    v1 = *(ptr_u *)&g_147bc5dd8;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        v9 = ((uint32_t)v3 & 0xffffff) | v8;
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = v9;
        v10 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v11 = v3 == v10;
        if (v3 != v10) {
            v3 = v11 ? v3 : v10;
        } else {
            break;
        }
    }
    v12 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    if (v1->f0x18_64 == 0) {
        return v12;
    }
    sub_140189080(v1, a1);
    return v12;
}

int8_t sub_1407cd910(int32_t a1)
{
    return a1 > 0;
}

void sub_1407cd920(void *a1, struct s_1407cd920_1 *a2)
{
    sub_140cfe950(*(uint64_u *)(a1 + ((uint64_t)((uint32_t)a2->f0x1d_8 & 0x7f) << 3) + 1712)); return;
}

void sub_1407cd940(struct s_1407cd940_0 *a1)
{
    void *v1, *v3, *v8, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v11, v12, v13, v19, v21;
    uint64_t v6, v9, v10, v14, v17;
    struct s_142a52530_0 *v16;

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    sub_141c45c60(a1);
    v2 = a1->f0x74_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = *(ptr_u *)&g_14999abd0;
    v4 = 0;
    v5 = v2;
    do {
        v6 = v4;
        v7 = a1->f0x50_32;
        v8 = (void *)a1->f0x58_64;
        v9 = v6 << 2;
        v10 = sub_1458c9cd0(v7, v8, *(uint32_u *)(a1->f0x78_64 + v9));
        v11 = v7 << 4;
        if ((uint32_t)v10 == -1) {
            v12 = v11;
        } else if ((uint32_t)v10 != v11) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)((uint32_t)v10 >> 4) * 1680 + ((uint32_t)v10 & 0xf)))) {
                    v12 = v10;
                    break;
                }
                v13 = (uint32_t)v10 + 1;
                if (v11 == v13) {
                    v12 = v11;
                    break;
                }
                v10 = v13;
            }
        } else {
            v12 = v10;
        }
        v14 = (v12 & 0xf) * 104 + (uint64_t)(v12 >> 4) * 1680;
        if (v14 != (uint64_t)(v7 & 0xfffffff) * 1680) {
            v15 = v8 + v14;
            v16 = (struct s_142a52530_0 *)sub_140c1a850(v3, *(uint32_u *)(v15 + 112));
            if (v16 != NULL) {
                v17 = sub_142a52430(a1, v16, v15 + 24);
                v18 = v15 + 116;
                *(uint8_t *)v18 = *(uint8_t *)v18 | (uint8_t)v17;
                v5 = a1->f0x74_32;
                goto continue_b14;
            }
            v5 = a1->f0x74_32;
        }
        v19 = v5 - 1;
        if (v19 != v4) {
            v20 = (void *)a1->f0x78_64;
            *(uint32_u *)(v20 + v9) = *(uint32_u *)(v20 + ((uint64_t)v19 << 2));
            v6 = a1->f0x74_32 - 1;
        }
        a1->f0x74_32 = v6;
        v4 = v4 - 1;
        v5 = v6;
    continue_b14:
        v21 = v4 + 1;
        v4 = v21;
    } while (v4 < v5);
    sub_144d9dab0(v1); return;
}
