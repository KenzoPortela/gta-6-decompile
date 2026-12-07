#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14581da90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140e75c30.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141768470.h"
#include "americas/src/sub_story/game/renderer/renderer_141927050.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff1190.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/camera/camera_14305b820.h"
#include "americas/src/sub_story/game/peds/peds_14305dd40.h"
#include "americas/src/sub_story/game/camera/camera_14305dda0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"

void sub_14581da90(struct class_1463bf710 *a1, struct s_14581da90_1 *a2)
{
    uint64_t v1, v9;
    struct s_14581da90_32 *v2;
    struct s_141316ce0_2 *v3;
    uint32_t v4, v6, v8;
    struct s_14581da90_33 *v5;
    uint16_t v7, v10;

    sub_144ecf9d0(a1);
    if ((uint8_t)sub_14581dd50(a2->f0x9c_32, (void *)a1 + 340, (void *)a1 + 432, (void *)a1 + 488) == 0) {
        if ((uint8_t)sub_141a8b6e0(a1, 5.0f) == 0) {
            sub_144ecf9b0(); return;
        }
        v1 = 8;
    } else {
        if (a1->f0x158_32 == 0) {
            v1 = 8;
            sub_140ecd880(a1, v1);
            sub_144ecf9b0(); return;
        }
        v2 = (struct s_14581da90_32 *)sub_141927050(a1, 0);
        if (v2 == NULL) {
            v1 = 8;
            sub_140ecd880(a1, v1);
            sub_144ecf9b0(); return;
        }
        v3 = (struct s_141316ce0_2 *)a1->f0x300_64;
        if (v3 == NULL) {
            v3 = (struct s_141316ce0_2 *)sub_141316530(a2, v2, (uint8_t)((a1->f0x130_32 >> 17) & 1));
            if (v3 == NULL) {
                v1 = 8;
                sub_140ecd880(a1, v1);
                sub_144ecf9b0(); return;
            }
        }
        a1->f0x300_64 = (uint64_t)v3;
        v4 = a2->f0x9c_32;
        v5 = (struct s_14581da90_33 *)sub_144d9f7c0(v4);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v6 = v4;
        } else if ((uint8_t)sub_144f14c70(v5->f0x14_32, 1) != 0) {
            v7 = a1->f0x148_16;
            if ((int8_t)v7 < 0) {
                v6 = v4;
            } else {
                a1->f0x148_16 = v7 | 0x80;
                v6 = a2->f0x9c_32;
            }
        } else {
            v6 = v4;
        }
        if (__builtin_expect(!!(sub_144e58980(v6) != 0), 0)) {
            if ((int8_t)a1->f0x131_8 >= 0) {
                if ((uint8_t)sub_14305dd40(v3, 1) == 0) goto L_b23;
            }
            v8 = a1->f0x148_32;
            if (!((v8 >> 8) & 1)) {
                a1->f0x148_16 = v8 | 0x100;
            }
        L_b23:
            sub_14581de60(a1);
            if ((int8_t)a1->f0x131_8 >= 0 && (a1->f0x149_8 & 1) == 0) {
                if ((uint8_t)sub_14305dd40(v3, 0) == 0) {
                    v1 = 1;
                    sub_140ecd880(a1, v1);
                    sub_144ecf9b0(); return;
                }
            }
        } else {
            sub_14581de60(a1);
        }
        v9 = sub_144de6230(v2->f0x9c_32);
        if (__builtin_expect(!!(v9 != (uint64_t)a2), 0)) {
            if (v9 == 0) {
                if ((uint8_t)sub_14305b820(a1) != 0) {
                    v1 = 2;
                    sub_140ecd880(a1, v1);
                    sub_144ecf9b0(); return;
                }
            }
        } else {
            if (__builtin_expect(!!((uint8_t)sub_141a8bf60(a1, a2, v2) != 0), 1)) {
                if (__builtin_expect(!!((a1->f0x130_8 & 1) != 0), 0)) {
                    v1 = 3;
                    sub_140ecd880(a1, v1);
                    sub_144ecf9b0(); return;
                }
                v1 = (uint32_t)(uint8_t)sub_14581dcc0(a1) ^ 5;
                sub_140ecd880(a1, v1);
                sub_144ecf9b0(); return;
            }
            v10 = a1->f0x148_16;
            if (((uint8_t)v10 & 4) == 0) {
                a1->f0x148_16 = v10 | 4;
            }
        }
        v1 = 8;
    }
    sub_140ecd880(a1, v1);
    sub_144ecf9b0(); return;
}

int32_t sub_14581dcc0(struct class_1463bf710 *a1)
{
    struct s_141ff1190_0 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_141ff1190_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_14581dd40(v1, a1->f0x130_32) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_141768bc0(v1) != 0 && (a1->f0x131_8 & 2) == 0), 0)) {
                return 0;
            }
        }
    }
    v2 = a1->f0x130_32;
    if (((uint8_t)v2 & 2) != 0) {
        v3 = sub_145311e80((void *)a1 + 672);
        v4 = (v3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
    }
    return (v2 >> 18) & 1;
}

int32_t sub_14581dd40(struct s_141ff1190_0 *a1, uint32_t a2)
{
    if ((a2 >> 20) & 1) {
        return sub_141ff1190(a1);
    }
    return 0;
}

int32_t sub_14581dd50(uint32_t a1, struct s_14598fe20_0 *a2, struct s_14581dd50_2 *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v7, v9, v10, v13;
    struct s_14581dd50_32 *v2;
    void *v4, *v11, *v12;
    struct s_14581dd50_33 *v6;
    struct s_14581dd50_34 *v8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a3->f0x4_32 == 0), 1)) {
        return v1;
    }
    v2 = (struct s_14581dd50_32 *)sub_1450e1520(a1);
    if (v2 == NULL) {
        return v1;
    }
    v3 = *(uint32_u *)a4;
    if (v3 == 0) {
        return v1;
    }
    if ((-v3 & v3) == 0) {
        return 0;
    }
    v4 = (void *)a3 + 8;
    v5 = ctz32(v3);
    do {
        v6 = (struct s_14581dd50_33 *)sub_140533e30(v2->f0x17c_32, v2->f0x180_64, v4 + ((uint64_t)v5 << 4));
        if (v6 != NULL) {
            if (v6->f0x40_32 != -1) goto continue_b13;
            v7 = v6->f0x18_32;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)&g_14abbe2e8;
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) == 0) {
                    if (__builtin_expect(!!((v10 & 0x7fe0000) == (v7 & 0xfffe0000)), 0)) {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 != NULL) {
                            sub_14598fe20(a2, v11 + v9 * v8->f0x8_32);
                        }
                    }
                }
            }
        }
        v12 = a4 + ((uint64_t)(v5 >> 5) << 2);
        *(uint32_u *)v12 = *(uint32_u *)v12 & rol32(0xfffffffe, (uint8_t)v5 & 0x1f);
    continue_b13:
        v13 = (uint32_t)sub_14305dda0(a4, v5);
        v5 = v13;
    } while (v5 != -1);
    if (*(uint32_u *)a4 == 0) {
        return v1;
    }
    return 0;
}

void sub_14581de60(struct class_1463bf710 *a1)
{
    uint64_t v1;
    int32_t v2, v4, v5;
    void *v3, *v7;
    uint16_t v6;

    if ((a1->f0x4f2_8 & 1) == 0) {
        v1 = a1->f0x300_64;
        if (v1 != 0) {
            v2 = a1->f0x130_32;
            v3 = (void *)a1 + 1264;
            v4 = a1->f0x148_16;
            v5 = v2 >> 4;
            v6 = (uint32_t)((((v4 >> 8) & 1) << 3) + ((uint64_t)(v4 & 0x80) << 2)) | ((v2 >> 2) & 0xf0) | ((v2 >> 5) & 0x100) | (v5 & 0x400) | ((v2 >> 9) & 0x800) | (v5 & 0x1000) | (((v2 >> 11) & 0x2000) | (((uint8_t)v2 & 0x14) == 0 ? (v2 >> 3) & 4 : 2));
            sub_14581df70(v3, v1, a1->f0x10_64, (void *)a1 + 340, v6);
            v7 = (void *)a1 + 672;
            if (__builtin_expect(!!((uint8_t)sub_145311e80(v7) != 0), 0)) {
                sub_143053a20(v3, v7); return;
            }
        }
    }
    return;
}

void sub_14581df70(struct s_14581df70_0 *a1, void *a2, struct s_14581df70_2 *a3, void *a4, uint16_t a5)
{
    uint16_t v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_14581df70_32 *v4;

    v1 = a5;
    sub_140e75c30(a1);
    a1->f0x0_16 = v1;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v2 = 0x1ffff;
    } else {
        v3 = a3->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4_32 = v2;
    sub_14581e000(a1, a4);
    a1->f0x60_64 = (uint64_t)a2;
    a1->f0x2_8 = a1->f0x2_8 | 1;
    return;
}

void sub_14581e000(struct s_14581e000_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3, v6, v7;
    struct s_14581e000_32 *v5;
    struct s_141315a90_1 *v8;

    a1->f0x8_64 = 3;
    v1 = a2 + 4;
    if (*(uint32_u *)v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a2 + (v2 << 2) + 8);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 != 0x1ffff), 1)) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 != NULL) {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if ((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0) {
                    v8 = (struct s_141315a90_1 *)((uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64);
                    goto continue_b7;
                }
            }
        }
        v8 = NULL;
    continue_b7:
        sub_141315a90((void *)a1 + 8, v8);
        v2 = v2 + 1;
    } while (v2 < *(uint32_u *)v1);
    return;
}
