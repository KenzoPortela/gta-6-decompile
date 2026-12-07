#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d600d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/frontend/frontend_140b895e0.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/renderer/renderer_141754a80.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_140d600d0(struct class_146342a00 *a1)
{
    struct s_1406b0800_0 *v1;
    uint32_t v2;

    v1 = (struct s_1406b0800_0 *)sub_1450bcca0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_140d60130(a1, v1, a1->f0x310_32);
        v2 = a1->f0x314_32;
        if (v2 != 0) {
            sub_141286820(v1, v2, 4, 0); return;
        }
    }
    return;
}

void sub_140d60130(struct class_146342a00 *a1, struct s_1406b0800_0 *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v7, v8, v10, v11, v13, v14;
    struct s_140d60130_33 *v3;
    struct s_140d60130_35 *v6;
    struct s_140d60130_32 *v9;
    struct s_140d60130_34 *v12;

    v1 = a1->f0x31c_32;
    if (a3 == 0) {
        if (v1 != 0) {
            v2 = a1->f0x318_32;
            if (v2 != 0x1ffff) {
                v3 = *(ptr_u *)&g_14abb6918;
                v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
                if ((~v4 & v3->f0x30_32) == 0) {
                    if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                        sub_140b895e0(a1); return;
                    }
                }
            }
        }
        if (a1->f0x324_32 == 0) {
            return;
        }
        v5 = a1->f0x320_32;
        if (v5 == 0x1ffff) {
            return;
        }
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
        if ((~v7 & v6->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                if (v6->f0x0_64 != 0) {
                    sub_140b895e0(a1); return;
                }
            }
        }
    } else {
        if (v1 != 0) {
            v8 = a1->f0x318_32;
            if (v8 != 0x1ffff) {
                v9 = *(ptr_u *)&g_14abb6918;
                v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
                if ((~v10 & v9->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9->f0x0_64 != 0) {
                    sub_142c32340(a1, a3); return;
                }
            }
        }
        if (a1->f0x324_32 != 0) {
            v11 = a1->f0x320_32;
            if (v11 != 0x1ffff) {
                v12 = *(ptr_u *)&g_14abb6918;
                v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
                if ((~v13 & v12->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v11 & 0xfffe0000) && v12->f0x0_64 != 0) {
                    sub_142c32340(a1, a3); return;
                }
            }
        }
        v14 = a3 != 0x83ac72a9 ? (uint32_t)(((uint64_t)(a3 == 0x28b7390) << 3) + 13) : 21;
        if ((uint8_t)sub_1406b0800(a2, a3, v14) == 0) {
            sub_141754a80(a1); return;
        }
    }
    return;
}
