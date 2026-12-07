#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14515bfa0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_14515bfa0(struct s_14515bfa0_0 *a1)
{
    uint64_t v1, v6, v9;
    void *v2, *v3, *v5, *v7;
    uint32_t v4;
    struct s_140285010_1 *v8;
    struct class_14663bde0 *v10;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        v2 = (void *)(v1 & 0xfffffffffffffffe);
        VCALL(v2, 2)(v2, a1->f0x8_64, 1);
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = atomic_add32((uint64_t)v3, 0xffffffff);
        if (v4 != 1) {
            *(uint128_u *)a1 = 0;
            return;
        }
        if (v1 != 0) {
            v5 = v3 + 4;
            v6 = v1 >> 1;
            do {
                v7 = *(ptr_u *)v5;
                v8 = *(ptr_u *)(v5 + 8);
                v9 = *(uint64_u *)(*(uint64_u *)v7 + 16);
                if (v9 == (uint64_t)sub_140285010) {
                    sub_140285010(__noarg, v8, 1);
                } else {
                    if (v9 == (uint64_t)sub_140004380) goto continue_b9;
                    if (v9 != (uint64_t)sub_140ea86f0) {
                        ((fn_t)v9)(v7, v8, 1);
                    } else {
                        sub_14503e5c0(v8);
                    }
                }
            continue_b9:
                v5 = v5 + 16;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v10 = *(ptr_u *)&g_14abcc310;
        v10->vt->vf12__purecall(v10, v3);
    }
    *(uint128_u *)a1 = 0;
    return;
}
