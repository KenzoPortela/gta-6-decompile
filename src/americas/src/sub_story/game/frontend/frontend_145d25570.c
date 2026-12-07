#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d25570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a480.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a510.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a560.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

void sub_145d25570(struct class_1463b0070 *a1, uint8_t a2)
{
    struct s_145d25570_32 *v1;
    uint64_t v2;
    uint32_t v3, v7, v9, v10, v12;
    struct s_145d25570_33 *v4;
    uint8_t v5, v11;
    struct s_145d25570_34 *v6;
    struct s_145d25570_35 *v8;
    void *v13, *v15;
    struct s_14263a480_0 *v14;
    struct s_14263a480_1 *v16;

    v1 = (struct s_145d25570_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = a1->f0x158_64;
    v3 = a1->f0x3a4_32;
    v4 = (struct s_145d25570_33 *)sub_141778ed0(v2, v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_145d25570_34 *)v4->f0x2238_64;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0x8_32 == 0x7e81a37f;
        }
    }
    v7 = a1->f0x718_32;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = *(ptr_u *)&g_14a9b3f48;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v7 ^ v10) > 0x1ffff) {
            v11 = 0;
        } else {
            v12 = v8->f0x30_32;
            if (__builtin_expect(!!((v10 & v12) != v12), 1)) {
                v11 = 0;
            } else {
                v13 = (void *)v8->f0x0_64;
                if (v13 == NULL) {
                    v11 = 0;
                } else {
                    v11 = *(uint32_u *)(v13 + v9 * v8->f0x8_32 + 588) != 0;
                }
            }
        }
    } else {
        v11 = 0;
    }
    v14 = (struct s_14263a480_0 *)sub_1416a4a50(a1);
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v15 = (void *)sub_141778ed0(v2, v3);
        if (__builtin_expect(!!(v15 == NULL), 0)) {
            v16 = NULL;
        } else {
            v16 = (struct s_14263a480_1 *)VCALL(v15, 10)(v15);
        }
        if (v11 != 0) {
            sub_14263a560(a2, v14, v16); return;
        }
        if (a2 == 0) {
            sub_14263a480(v14, v16); return;
        }
    } else if (((v11 ^ 1) | (v14 == NULL)) == 0) {
        sub_14263a510(a2, v14); return;
    }
    return;
}
