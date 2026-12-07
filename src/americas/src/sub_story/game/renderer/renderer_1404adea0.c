#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/animation/animation_1403e34d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404ae870.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0330.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8d10.h"

void sub_1404adea0(struct s_1404adea0_0 *a1, struct s_1404ae050_0 *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    sub_1404ae040(a2);
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        a1->f0x30c_16 = 0;
        a1->f0x308_32 = 0;
    } else {
        if ((uint8_t)sub_1452b8d00(a3, 0) == 0) {
            v1 = 0;
        } else {
            v1 = (uint8_t)sub_1404ae050(a2, 0);
        }
        a1->f0x308_8 = v1;
        if (__builtin_expect(!!((uint8_t)sub_1452b8d00(a3, 1) != 0), 0)) {
            v2 = sub_1404ae050(a2, 1);
        } else {
            v2 = 0;
        }
        a1->f0x309_8 = v2;
        if (__builtin_expect(!!((uint8_t)sub_1452b8d00(a3, 2) != 0), 0)) {
            v3 = sub_1404ae050(a2, 2);
        } else {
            v3 = 0;
        }
        a1->f0x30a_8 = v3;
        if (__builtin_expect(!!((uint8_t)sub_1452b8d00(a3, 3) != 0), 0)) {
            v4 = sub_1404ae050(a2, 3);
        } else {
            v4 = 0;
        }
        a1->f0x30b_8 = v4;
        if (__builtin_expect(!!((uint8_t)sub_1452b8d00(a3, 4) != 0), 0)) {
            v5 = sub_1404ae050(a2, 4);
        } else {
            v5 = 0;
        }
        a1->f0x30c_8 = v5;
        if (__builtin_expect(!!((uint8_t)sub_1452b8d00(a3, 5) != 0), 0)) {
            v6 = sub_1404ae050(a2, 5);
        } else {
            v6 = 0;
        }
        a1->f0x30d_8 = v6;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_1404ae0c0)(a2, 0,   &v7);
    a1->f0x30e_8 = v7;
    ((__regs_t (*)(FD_ANYARGS))sub_1404ae0c0)(a2, 1,   &v8);
    a1->f0x30f_8 = v8;
    ((__regs_t (*)(FD_ANYARGS))sub_1404ae0c0)(a2, 2,   &v9);
    a1->f0x310_8 = v9;
    ((__regs_t (*)(FD_ANYARGS))sub_1404ae0c0)(a2, 3,   &v10);
    a1->f0x311_8 = v10;
    return;
}

void sub_1404ae040(struct s_1404ae3e0_0 *a1)
{
    sub_1404ae3e0(a1); return;
}

int8_t sub_1404ae050(struct s_1404ae050_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = sub_1451d0330(a1->f0x8_64, (uint8_t)a1->f0x10_32);
    if ((uint8_t)v1 != 0 && a2 != 5 && (int32_t)a1->f0xd98_32 < 1) {
        return 0;
    }
    if (a2 == 2) {
        v2 = 3;
    } else {
        if (a2 != 4) {
            if (a2 == 5) {
                return 1;
            }
            return 0;
        }
        v2 = 1;
    }
    return sub_1404ae1a0(a1, v2);
}

__regs_t sub_1404ae0c0(struct s_1404ae0c0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v10;
    uint32_t v4, v7;
    struct s_1404ae0c0_32 *v5;
    struct s_1404ae0c0_33 *v6;
    struct s_1404ae0c0_34 *v8;
    struct s_1404ae0c0_35 *v9;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    v1 = a2;
    if ((uint8_t)sub_1451d0330(a1->f0x8_64, (uint8_t)a1->f0x10_32) != 0 && a2 != 0 && (int32_t)a1->f0xd98_32 < 1) {
        return __regs(  0,   xmm0);
    }
    v2 = *(int32_u *)(g_146750080 + (v1 << 2)) + (uint64_t)g_146750080;
    switch (v1) {
    case 0:
        return __regs(  (v2 & 0xffffffffffffff00) | 1,   xmm0);
    case 1:
        v3 = 6;
        break;
    case 2:
        v4 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
        v5 = (struct s_1404ae0c0_32 *)sub_144ef6380(v4);
        if (v5 != NULL && (v5->f0x18_8 & 2) != 0) {
            return __regs(  0,   xmm0);
        }
        v6 = (struct s_1404ae0c0_33 *)sub_144dd7540(v4);
        if (__builtin_expect(!!(v6 != NULL && (v6->f0x54c_8 & 0x20) != 0), 0)) {
            return __regs(  0,   xmm0);
        }
        v3 = 7;
        break;
    case 3:
        v7 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
        v8 = (struct s_1404ae0c0_34 *)sub_144fa1860(v7);
        if (v8 != NULL && (v8->f0xe58_8 & 0x40) != 0) {
            return __regs(  0,   xmm0);
        }
        v9 = (struct s_1404ae0c0_35 *)sub_144ef6110(v7);
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            return __regs(  0,   xmm0);
        }
        v10 = ((void * (*)(FD_ANYARGS))sub_144f81f90)(v9->f0x128_32,   &xmm0);
        if (v10 == 0) {
            return __regs(  0,   xmm0);
        }
        v3 = 354;
        break;
    default:
        __indirect_jump(__undef64(),   v2,   g_146750080,   a1,   v1);
    }
    return __tailcall(sub_1404ae1a0(a1, v3));
}

int8_t sub_1404ae1a0(struct s_1404ae1a0_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_1450af360(a1, a2) == 0) {
        if ((uint8_t)sub_1404ae1e0(a1, a2) == 0) {
            return sub_1450af540(a1->f0x8_64, a2);
        }
    }
    return 1;
}

int8_t sub_1404ae1e0(struct s_1404ae1e0_0 *a1, uint32_t a2)
{
    struct s_1404ae1e0_32 *v1;
    void *v2, *v6, *v9, *v11, *v12, *v14, *v17, *v19, *v20, *v22, *v25, *v27, *v28, *v30, *v33, *v35;
    uint32_t v3, v7, v15, v23, v31;
    uint64_t v4, v8, v16, v24, v32;
    int16_t v5, v13, v21, v29;
    int64_t v10, v18, v26, v34;

    v1 = *(ptr_u *)&g_1492c7410;
    v3 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v2 = (void *)a1->f0xbf0_64;
    v4 = a2 >> 5;
    if (v2 != NULL) {
        v5 = v1->f0x80_16;
        if (v5 != 0) {
            v6 = (void *)v1->f0x78_64;
            v7 = *(uint32_u *)v2;
            v8 = v5;
            v9 = v6;
            v10 = v5;
            do {
                v8 = v8 >> 1;
                v11 = v9 + v8 * 112;
                if (*(uint32_u *)v11 < v7) {
                    v8 = ~v8 + v10;
                    v9 = v11 + 112;
                }
                v10 = v8;
            } while (v10 > 0);
            if ((uint64_t)v9 != (uint64_t)v6 + (uint64_t)v5 * 112 && *(uint32_u *)v9 == v7 && (*(uint32_u *)(v9 + (v4 << 2) + 24) & v3) != 0) {
                return 1;
            }
        }
    }
    v12 = (void *)a1->f0xbf8_64;
    if (v12 != NULL) {
        v13 = v1->f0x80_16;
        if (v13 != 0) {
            v14 = (void *)v1->f0x78_64;
            v15 = *(uint32_u *)v12;
            v16 = v13;
            v17 = v14;
            v18 = v13;
            do {
                v16 = v16 >> 1;
                v19 = v17 + v16 * 112;
                if (*(uint32_u *)v19 < v15) {
                    v16 = ~v16 + v18;
                    v17 = v19 + 112;
                }
                v18 = v16;
            } while (v18 > 0);
            if ((uint64_t)v17 != (uint64_t)v14 + (uint64_t)v13 * 112 && *(uint32_u *)v17 == v15 && (*(uint32_u *)(v17 + (v4 << 2) + 24) & v3) != 0) {
                return 1;
            }
        }
    }
    v20 = (void *)a1->f0xc00_64;
    if (v20 != NULL) {
        v21 = v1->f0x80_16;
        if (v21 != 0) {
            v22 = (void *)v1->f0x78_64;
            v23 = *(uint32_u *)v20;
            v24 = v21;
            v25 = v22;
            v26 = v21;
            do {
                v24 = v24 >> 1;
                v27 = v25 + v24 * 112;
                if (*(uint32_u *)v27 < v23) {
                    v24 = ~v24 + v26;
                    v25 = v27 + 112;
                }
                v26 = v24;
            } while (v26 > 0);
            if ((uint64_t)v25 != (uint64_t)v22 + (uint64_t)v21 * 112 && *(uint32_u *)v25 == v23 && (*(uint32_u *)(v25 + (v4 << 2) + 24) & v3) != 0) {
                return 1;
            }
        }
    }
    v28 = (void *)a1->f0xc08_64;
    if (v28 == NULL) {
        return 0;
    }
    v29 = v1->f0x80_16;
    if (v29 == 0) {
        return 0;
    }
    v30 = (void *)v1->f0x78_64;
    v31 = *(uint32_u *)v28;
    v32 = v29;
    v33 = v30;
    v34 = v29;
    do {
        v32 = v32 >> 1;
        v35 = v33 + v32 * 112;
        if (*(uint32_u *)v35 < v31) {
            v32 = ~v32 + v34;
            v33 = v35 + 112;
        }
        v34 = v32;
    } while (v34 > 0);
    if ((uint64_t)v33 != (uint64_t)v30 + (uint64_t)v29 * 112 && *(uint32_u *)v33 == v31 && (*(uint32_u *)(v33 + (v4 << 2) + 24) & v3) != 0) {
        return 1;
    }
    return 0;
}

void sub_1404ae3e0(struct s_1404ae3e0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v5, v6, v8, v10;
    uint32_t v4, v7, v9, v11;

    v1 = (void *)a1 + 0x6860;
    if (__builtin_expect(!!((uint8_t)sub_1450af8c0(v1, 6) != 0), 0)) {
        v2 = sub_1403e34d0(v1, 6);
        if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1404ae770)(a1->f0x8_64, 6)   != 0), 0)) {
            if ((uint32_t)v2 != 0xa0696c27) {
                sub_1404ae870(a1, 0xa0696c27, 6);
            }
        } else if ((uint32_t)v2 == 0xa0696c27) {
            sub_140dfce50(a1, 6);
        }
    } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1404ae770)(a1->f0x8_64, 6)   != 0) {
        sub_1404ae870(a1, 0xa0696c27, 6);
    }
    v3 = sub_1450af8c0(v1, 7);
    v4 = a1->f0x6874_32;
    if (__builtin_expect(!!((uint8_t)sub_1452b8d10(a1->f0x8_64, v4) != 0), 0)) {
        if ((uint8_t)v3 == 0) {
            sub_1404ae870(a1, v4, 7);
        }
    } else if ((uint8_t)v3 != 0) {
        sub_140dfce50(a1, 7);
    }
    v5 = sub_1450af8c0(v1, 9);
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1452b8d80)(a1, 9)   != 0), 0)) {
        if ((uint8_t)v5 == 0) {
            sub_1404ae870(a1, a1->f0x6878_32, 9);
        }
    } else if ((uint8_t)v5 != 0) {
        sub_140dfce50(a1, 9);
    }
    v6 = sub_1450af8c0(v1, 13);
    v7 = a1->f0x686c_32;
    if (__builtin_expect(!!((uint8_t)sub_1404ae6c0(a1->f0x8_64, v7) != 0), 0)) {
        if ((uint8_t)v6 == 0) {
            sub_1404ae870(a1, v7, 13);
        }
    } else if ((uint8_t)v6 != 0) {
        sub_140dfce50(a1, 13);
    }
    v8 = sub_1450af8c0(v1, 14);
    v9 = a1->f0x6864_32;
    if (__builtin_expect(!!((uint8_t)sub_1404ae680(a1->f0x8_64, v9) != 0), 0)) {
        if ((uint8_t)v8 == 0) {
            sub_1404ae870(a1, v9, 14);
        }
    } else if ((uint8_t)v8 != 0) {
        sub_140dfce50(a1, 14);
    }
    if (__builtin_expect(!!((uint8_t)sub_1450af8c0(v1, 15) != 0), 0)) {
        sub_140dfce50(a1, 15);
    }
    v10 = sub_1450af8c0(v1, 16);
    v11 = a1->f0x687c_32;
    if (__builtin_expect(!!((uint8_t)sub_1404ae710(a1->f0x8_64, v11) != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)v10 == 0), 1)) {
            sub_1404ae870(a1, v11, 16); return;
        }
    } else if ((uint8_t)v10 != 0) {
        sub_140dfce50(a1, 16); return;
    }
    return;
}

int8_t sub_1404ae680(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = sub_144eb3780(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
        if (v1 != 0) {
            v2 = sub_144eb37f0(v1 + 64);
            if (v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1404ae6c0(uint64_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1404ae6c0_32 *v2;
    uint64_t v3;
    uint8_t v4;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_1404ae6c0_32 *)sub_144e23bb0(v1);
    v3 = sub_143628290(v1);
    v4 = 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    if (v2 != NULL && (v2->f0x10_8 & 0x10) != 0) {
        return v4;
    }
    return 0;
}

int8_t sub_1404ae710(uint64_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1404ae710_32 *v2;
    struct s_1404ae710_33 *v3;
    uint64_t v4;
    uint8_t v5;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144ed25d0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1404ae710_32 *)sub_144fc0920(v1);
    if (v2 != NULL) {
        v3 = (struct s_1404ae710_33 *)sub_140113b30(v2->f0x14_32, v2->f0x18_64);
        if (v3 != NULL) {
            v4 = sub_144e238f0(v3->f0x9c_32);
            v5 = 1;
            if ((uint8_t)v4 != 0) {
                return v5;
            }
        }
    }
    return 0;
}

int32_t sub_1404ae770(uint64_t a1)
{
    uint64_t v1;
    struct s_1404ae770_32 *v2;
    uint32_t v3;

    v1 = a1 & 0xfffffffffffffff0;
    if ((uint8_t)sub_144e52850(*(uint32_u *)(v1 + 156)) == 0) {
        v2 = (struct s_1404ae770_32 *)sub_145234a80(v1, 0, 0);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)(v2->f0xfa_8 - 13) < 2), 0)) {
            v3 = sub_145234970(v2, 0, 0) == v1;
            return v3;
        }
    }
    return 0;
}
