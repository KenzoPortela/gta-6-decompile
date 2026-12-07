#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f18e80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ad1e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t sub_140f18e80(struct s_140f18e80_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v7;
    int32_t v4;
    struct s_140f19000_0 *v5, *v6;
    struct s_140f18e80_32 *v8;

    v1 = a1->f0xdc_32;
    if (__builtin_expect(!!((int32_t)v1 > -1), 0)) {
        sub_140004b40(&g_14ab8ffe0);
        if (*(uint32_u *)&g_14ab8ffd4 << 7 > v1) {
            v2 = *(uint64_u *)(*(uint64_u *)&g_14ab8ffd8 + ((uint64_t)(v1 >> 7) << 3)) + (uint64_t)(v1 & 0x7f) * 12;
            v3 = (void *)(v2 + 4);
            v4 = *(uint32_u *)v3;
            if (v4 >= 1) {
                *(uint32_u *)v3 = v4 - 1;
                if (__builtin_expect(!!(v4 == 1), 0)) {
                    *(uint32_u *)v2 = 0;
                }
            }
        }
        sub_144d9dab0(&g_14ab8ffe0);
        a1->f0xdc_32 = 0xffffffff;
    }
    if (__builtin_expect(!!(a1->f0xac_f32 > 0.0f && (a1->f0x11a_8 & 8) == 0), 0)) {
        v5 = (struct s_140f19000_0 *)a1->f0xc0_64;
        if (v5 != NULL) {
            sub_140f19000(v5, 0);
        }
    }
    v6 = (struct s_140f19000_0 *)a1->f0xc0_64;
    v7 = (void *)a1 + 16;
    if (v6 != NULL) {
        v8 = (struct s_140f18e80_32 *)a1->f0x60_64;
        if (__builtin_expect(!!(v8 != NULL && v8->f0xb8_64 == (uint64_t)v7), 0)) {
            sub_140f19070(v6, v8);
        }
    }
    a1->f0xe8_64 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0xc0_64 = 0;
    a1->f0xe0_32 = 0x3fff;
    a1->f0x110_32 = 0xffffffff;
    a1->f0x118_16 = 0xffff;
    a1->f0x11a_8 = a1->f0x11a_8 & 0xf4;
    if (a1->f0x68_64 != 0) {
        sub_1415ad860(v7, 0);
        a1->f0x68_64 = 0;
    }
    return sub_1415ad290(v7);
}

void sub_140f19000(struct s_140f19000_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_140f19000_32 *v2;
    uint16_t v3;

    v1 = a1->f0x2ea_8;
    if ((v1 & 4) == 0) {
        return;
    }
    v2 = (struct s_140f19000_32 *)sub_1450fb340(a1->f0x270_32);
    v3 = a1->f0x2e4_16;
    if (v3 != 1) {
        if (__builtin_expect(!!(v3 == 0 && v2 != NULL), 1)) {
            v2->f0x34_8 = v2->f0x34_8 | 8;
        }
    } else if (((v2 == NULL) | a2) == 0 && (v1 & 1) == 0) {
        v2->f0x34_8 = v2->f0x34_8 & 0xf7;
    }
    a1->f0x2e4_16 = (((uint32_t)a2 - 1) | 1) + v3;
    return;
}

void sub_140f19070(struct s_140f19070_0 *a1, struct s_140f19070_1 *a2)
{
    void *v1, *v3;
    struct s_140f19070_32 *v2;

    v1 = (void *)a2->f0xb8_64;
    v2 = (struct s_140f19070_32 *)a1->f0x230_64;
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x60_64 != (uint64_t)a2) goto continue_b3;
        v3 = (void *)v2 + 16;
        if (v1 != v3) {
            a2->f0xb8_64 = (uint64_t)v3;
            return;
        }
    continue_b3:
        v2 = (struct s_140f19070_32 *)v2->f0x0_64;
    }
    a2->f0xb8_64 = 0;
    sub_1410ce880(a2); return;
}
