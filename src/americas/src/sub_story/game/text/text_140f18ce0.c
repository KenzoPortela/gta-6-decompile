#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f18ce0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/text/text_140f18e80.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0c140.h"
#include "americas/src/sub_story/game/vfx/vfx_141b103a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140f18ce0(struct s_140f18d50_0 *a1, struct s_140f18d50_1 *a2)
{
    uint32_t v1, v2, v6, v8;
    uint8_t v3;
    uint64_t v4, v5, v7;

    sub_140f18d50(a1, a2);
    sub_140f18e80(a2);
    v1 = (uint32_t)(((uint64_t)a2 - *(uint64_u *)&g_14ab4e820) >> 5) * 0x38e38e39;
    v2 = *(uint32_u *)&g_14ab4e840 > v1 ? v1 : 0xffffffff;
    v3 = (uint8_t)v2 & 0x1f;
    v4 = v2 >> 5 << 2;
    v5 = *(uint64_u *)&g_14ab4e828 + v4;
    v6 = atomic_and32(v5, rol32(0xfffffffe, v3));
    v7 = *(uint64_u *)&g_14ab4e830 + v4;
    v8 = atomic_or32(v7, shl32(1, v3));
    return;
}

void sub_140f18d50(struct s_140f18d50_0 *a1, struct s_140f18d50_1 *a2)
{
    void *v1;
    struct s_140f18d50_32 *v2, *v3, *v7, *v9;
    struct s_140f18d50_33 *v4, *v6;
    struct s_140f18d50_34 *v5;
    struct s_1419f6ec0_16 *v8;

    if ((a2->f0xb4_8 & 2) == 0) {
        return;
    }
    v1 = (void *)a1 + 640;
    sub_140004b40(v1);
    v2 = (struct s_140f18d50_32 *)a1->f0x258_64;
    if (v2 == NULL) {
        sub_144d9dab0(v1); return;
    }
    v3 = NULL;
    do {
        v4 = (struct s_140f18d50_33 *)v2->f0x0_64;
        if (v4 == NULL) goto continue_b11;
        v5 = (struct s_140f18d50_34 *)v4->f0x0_64;
        if (v5 == NULL) goto continue_b11;
        if (v5->f0xdc_32 != a2->f0xdc_32) goto continue_b11;
        if ((void *)v5 != a2) {
            for (;;) {
                v6 = (struct s_140f18d50_33 *)v4->f0x8_64;
                if (v6 == NULL) goto continue_b11;
                if (v6->f0x0_64 == (uint64_t)a2) {
                    v7 = (void *)v4 + 8;
                    goto L_b13;
                }
                v4 = v6;
            }
        }
        v6 = v4;
        v7 = v2;
    L_b13:
        v7->f0x0_64 = v6->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
        if (v2->f0x0_64 != 0) {
            sub_141b103a0(a1, v2, 0);
            sub_144d9dab0(v1); return;
        }
        sub_143a01970(v2);
        if (v2->f0x10_16 <= 2047) {
            sub_1406f6670(v2);
        }
        v8 = (struct s_1419f6ec0_16 *)sub_1419f6ec0((void *)a1 + 600, v3);
        if (v8 == NULL) {
            sub_144d9dab0(v1); return;
        }
        sub_141b0c140(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 40);
        sub_144d9dab0(v1); return;
    continue_b11:
        v9 = (struct s_140f18d50_32 *)v2->f0x20_64;
        v3 = v2;
        v2 = v9;
    } while (v2 != NULL);
    sub_144d9dab0(v1); return;
}
