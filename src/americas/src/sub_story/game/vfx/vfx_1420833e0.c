#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420833e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"

void sub_1420833e0(struct s_1420833e0_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    bool v2;
    struct s_1420833e0_32 *v3;
    uint8_t v4;
    uint32_t v5, v7, v8;
    uint64_t v6;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = a2 != 0;
    if (v2) {
        VTCALL(v1, 40)(a1, 0, 1, 0);
    } else {
        VTCALL(v1, 41)(a1, (uint32_t)a4, 1, 6);
    }
    if (a1->f0x30_8 == 4) {
        v3 = (struct s_1420833e0_32 *)a1->f0x38_64;
        if (v3 != NULL) {
            if (!v2) {
                if ((uint8_t)a3 != 0 || v3->f0x10_32 == 0) goto L_b11;
                VCALL(a1, 85)(a1);
                goto L_b11;
            }
            if (v3->f0x10_32 != 0) {
                VCALL(a1, 40)(a1, 0, 1, 0);
                goto L_b12;
            }
            VCALL(a1, 84)(a1);
            VCALL(a1, 40)(a1, 0, 1, 0);
            goto L_b12;
        }
    }
    if (a2 != 0) {
        VCALL(a1, 40)(a1, 0, 1, 0);
        goto L_b12;
    }
L_b11:
    VCALL(a1, 41)(a1, (uint32_t)a4, 1, 6);
L_b12:
    v4 = a1->f0x30_8;
    if (v4 != 3) {
        if (v4 == 4) {
            if (((a2 ^ 1) | (sub_1451041e0(a1->f0x9c_32) == 0)) == 0) {
                sub_1451040e0(a1, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
            }
        }
    } else {
        v5 = a1->f0x9c_32;
        if ((uint8_t)sub_144ed28b0(v5) != 0) {
            v6 = sub_144e63d10(v5) + 564;
            v7 = *(uint32_u *)v6;
            v8 = (v7 & 0xffdfffff) | ((uint32_t)(a2 ^ 1) << 21);
            *(uint32_u *)v6 = v8;
            if (((uint8_t)a4 | a2) == 1) {
                *(uint32_u *)v6 = v8 ^ ((v7 ^ ((uint32_t)a2 - 1)) & 0x400000);
            }
        }
    }
    return;
}
