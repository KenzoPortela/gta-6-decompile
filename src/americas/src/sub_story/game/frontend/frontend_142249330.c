#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142249330.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142249330(uint64_t a1, struct s_142249330_1 *a2)
{
    struct class_146187b70 *v1;
    uint64_t v2, v4, v6, v8;
    struct class_146187b70 *v3;
    struct class_146187b70 *v5;
    struct class_146187b70 *v7;
    void *v9, *v10, *v11;

    v1 = (struct class_146187b70 *)a2->f0x30_64;
    if (v1 != NULL) {
        v1->vt = (void *)&g_146187b70;
        v2 = v1->f0x68_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)v1 + 23) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    v3 = (struct class_146187b70 *)a2->f0x28_64;
    if (v3 != NULL) {
        v3->vt = (void *)&g_146187b70;
        v4 = v3->f0x68_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 23) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 144);
    }
    v5 = (struct class_146187b70 *)a2->f0x20_64;
    if (v5 != NULL) {
        v5->vt = (void *)&g_146187b70;
        v6 = v5->f0x68_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)v5 + 23) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 144);
    }
    v7 = (struct class_146187b70 *)a2->f0x18_64;
    if (v7 != NULL) {
        v7->vt = (void *)&g_146187b70;
        v8 = v7->f0x68_64;
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)v7 + 23) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 144);
    }
    v9 = (void *)a2->f0x10_64;
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
    }
    v10 = (void *)a2->f0x8_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    v11 = (void *)a2->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    VCALL(v11, 0)(v11, 1); return;
}
