#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14207adc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/scene/scene_14100e770.h"
#include "americas/src/sub_story/game/camera/camera_141bbe630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14207adc0(uint32_t a1)
{
    void *v1, *v3, *v5, *v6, *v8, *v9, *v13;
    uint32_t v2;
    uint64_t v4, v7, v10, v11, v12, v14, v15, v16;

    if (__builtin_expect(!!(a1 < 17), 0)) {
        v1 = (void *)&g_14926acd0;
    } else {
        v1 = (void *)sub_144d9c140(16, (uint64_t)a1 * 944);
    }
    v2 = *(uint32_u *)&g_14926acb4;
    v3 = *(ptr_u *)&g_14926acc0;
    if (v2 != 0) {
        v4 = (uint64_t)v2 * 944;
        v5 = v3 + 311;
        v6 = v1 + 311;
        v7 = 0;
        do {
            v8 = v1 + v7;
            if (v8 == NULL) goto continue_b12;
            v9 = v3 + v7;
            v10 = *(uint64_u *)(v9 + 280);
            if (v10 != 0) {
                ((fn_t)v10)(v8, v9);
            }
            *(uint64_u *)(v8 + 272) = *(uint64_u *)(v9 + 272);
            *(uint64_u *)(v8 + 280) = v10;
            *(uint64_u *)(v8 + 288) = *(uint64_u *)(v9 + 288);
            v11 = *(uint64_u *)(v9 + 576);
            if (__builtin_expect(!!(v11 != 0), 0)) {
                ((fn_t)v11)(((uint64_t)v6 + v7) & 0xfffffffffffffff0, ((uint64_t)v5 + v7) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v8 + 568) = *(uint64_u *)(v9 + 568);
            *(uint64_u *)(v8 + 576) = v11;
            *(uint64_u *)(v8 + 584) = *(uint64_u *)(v9 + 584);
            v12 = *(uint64_u *)(v9 + 872);
            if (__builtin_expect(!!(v12 != 0), 0)) {
                ((fn_t)v12)(v8 + 592, v9 + 592);
            }
            *(uint64_u *)(v8 + 864) = *(uint64_u *)(v9 + 864);
            *(uint64_u *)(v8 + 872) = v12;
            *(uint64_u *)(v8 + 880) = *(uint64_u *)(v9 + 880);
            *(uint128_t *)(v8 + 896) = *(uint128_t *)(v9 + 896);
            *(uint128_t *)(v8 + 912) = *(uint128_t *)(v9 + 912);
            *(uint128_t *)(v8 + 928) = *(uint128_t *)(v9 + 928);
        continue_b12:
            v7 = v7 + 944;
        } while (v4 != v7);
        v13 = v3 + 592;
        do {
            v14 = *(uint64_u *)(v13 + 288);
            if (v14 != 0) {
                ((fn_t)v14)(v13);
            }
            v15 = *(uint64_u *)(v13 - 8);
            if (v15 != 0) {
                ((fn_t)v15)((uint64_t)v5 & 0xfffffffffffffff0);
            }
            v16 = *(uint64_u *)(v13 - 304);
            if (v16 != 0) {
                ((fn_t)v16)(v13 - 592);
            }
            v13 = v13 + 944;
            v5 = v5 + 944;
            v4 = v4 - 944;
        } while (v4 != 0);
        v3 = *(ptr_u *)&g_14926acc0;
    }
    if (((v3 == NULL) | ((void *)v3 == &g_14926acd0)) == 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14926acc0 = v1;
    *(uint32_u *)&g_14926acb0 = a1;
    return;
}
