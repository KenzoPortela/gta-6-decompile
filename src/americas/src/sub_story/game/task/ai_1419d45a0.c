#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d45a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

void sub_1419d45a0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v6, v8, v9, v10;
    struct s_1419d45a0_32 *v2;
    struct s_1419d45a0_33 *v5;
    bool v7, v12;
    uint8_t v11;
    struct s_1419d4750_0 *v13;

    v1 = a5;
    if (__builtin_expect(!!(((uint32_t)sub_1452f70d0(a4, v1, 0, 0) & 0xfffffffe) != 4), 1)) {
        return;
    }
    if ((uint8_t)sub_1410a74d0(a4, v1) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2) == 0), 1)) {
        v2 = (struct s_1419d45a0_32 *)sub_145226dc0(a2);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = v2->f0x664_32;
            if (v3 == 0x1ffff) {
                v4 = (a3 >> 9) & 1;
            } else {
                v5 = *(ptr_u *)&g_14abb6918;
                v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
                if ((~v6 & v5->f0x30_32) != 0) {
                    v4 = (a3 >> 9) & 1;
                } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                    v4 = (a3 >> 9) & 1;
                } else {
                    v4 = (a3 >> 9) & 1;
                    if (v5->f0x0_64 != 0) goto L_b16;
                }
            }
        } else {
            v4 = (a3 >> 9) & 1;
        }
        v7 = (uint8_t)v4 != 0;
        if (v7) {
            v8 = 0;
        } else {
            v8 = 0x3e800000;
        }
        if (__builtin_expect(!!(v7), 1)) {
            v9 = 0x3f800000;
        } else {
            v9 = 0x3f000000;
        }
        if (v7) {
            v10 = 0x3f800000;
        } else {
            v10 = 0x3f59999a;
        }
        v11 = 0;
        goto L_b13;
    }
    v4 = (a3 >> 9) & 1;
L_b16:
    v12 = (uint8_t)v4 != 0;
    if (v12) {
        v8 = 0x3f000000;
    } else {
        v8 = 0x3e800000;
    }
    if (v12) {
        v9 = 0x3f19999a;
    } else {
        v9 = 0x3f000000;
    }
    if (v12) {
        v10 = 0x3f19999a;
        v11 = 1;
    } else {
        v10 = 0x3f59999a;
        v11 = 1;
    }
L_b13:
    v13 = (struct s_1419d4750_0 *)sub_145049640(a2);
    if (v13 != NULL) {
        sub_1419d4750(v13, a1, v4, v11, v8, v9, v10);
    }
    return;
}

void sub_1419d4750(struct s_1419d4750_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    VCALL(v1, 24)(v1, a1, a2, a3, a4, a5, a6, a7);
    return;
}
