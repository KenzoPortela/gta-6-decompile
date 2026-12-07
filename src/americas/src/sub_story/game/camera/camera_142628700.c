#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142628700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_142628700(struct s_142628700_0 *a1, struct s_1432a8140_0 *a2)
{
    uint32_t v1, v4, v5;
    void *v2, *v6, *v9, *v12;
    uint64_t v3, v7, v8;
    struct s_1450caf90_0 *v10;
    struct s_1450cb0e0_0 *v11;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0xc_32;
    v2 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_142628840(v1, v2, a2) != 0), 0)) {
        return;
    }
    if (v1 != a1->f0x8_32) {
        v3 = v1;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v2 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0xc_32;
        v6 = (void *)a1->f0x10_64;
        if (v5 != 0) {
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = v2 + v8;
                if (v9 == NULL) goto continue_b8;
                v10 = *(ptr_u *)(v6 + v8);
                *(ptr_u *)v9 = v10;
                if (v10 != NULL) {
                    sub_1450caf90(v10, v9);
                }
            continue_b8:
                v8 = v8 + 8;
            } while (v7 != v8);
            do {
                v11 = *(ptr_u *)v6;
                if (v11 != NULL) {
                    sub_1450cb0e0(v11, v6);
                }
                *(uint64_u *)v6 = 0;
                v6 = v6 + 8;
                v7 = v7 - 8;
            } while (v7 != 0);
            v6 = (void *)a1->f0x10_64;
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        a1->f0x10_64 = (uint64_t)v2;
        a1->f0x8_32 = v4;
        v3 = a1->f0xc_32;
    }
    a1->f0xc_32 = v3 + 1;
    if (v2 != NULL) {
        v12 = v2 + ((uint64_t)(uint32_t)v3 << 3);
        *(ptr_u *)v12 = a2;
        sub_1450caf90(a2, v12);
    }
    if (a1->f0x0_32 - 6 < 4 || (a1->f0x18_8 & 1) != 0) {
        sub_1432a8130(a2); return;
    }
    return;
}

int8_t sub_142628840(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    bool v3;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v1 = ((uint64_t)a1 << 3) - 8;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)(a2 + v2) == (uint64_t)a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 8;
        } else {
            break;
        }
    }
    return v3;
}
