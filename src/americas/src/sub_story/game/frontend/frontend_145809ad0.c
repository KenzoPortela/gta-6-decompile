#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145809ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2f820.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2f870.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_145809ad0(struct s_145809ad0_0 *a1)
{
    struct s_145809ad0_32 *v1, *v6;
    void *v2, *v5;
    uint32_t v3, v4, v7, v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;

    sub_141a2f870(a1);
    v1 = (struct s_145809ad0_32 *)a1->f0x2b8_64;
    v2 = (void *)a1 + 688;
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
            v4 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_t *)v2 = 0;
    v5 = (void *)a1->f0x2c0_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
        a1->f0x2c0_64 = 0;
    }
    sub_141a2f820((void *)a1 + 816);
    v6 = (struct s_145809ad0_32 *)a1->f0x2b8_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    sub_141a2f820((void *)a1 + 496);
    v9 = (struct s_1450cb0e0_0 *)a1->f0x88_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, (void *)a1 + 136);
    }
    a1->f0x88_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)a1->f0x80_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, (void *)a1 + 128);
    }
    a1->f0x80_64 = 0;
    v11 = (struct s_1450cb0e0_0 *)a1->f0x0_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, a1);
    }
    a1->f0x0_64 = 0;
    return;
}
