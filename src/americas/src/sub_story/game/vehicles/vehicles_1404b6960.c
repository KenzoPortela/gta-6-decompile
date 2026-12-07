#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1404b6960(struct s_1404b6960_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2, v3, v6;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x228_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 552);
    }
    a1->f0x228_64 = 0;
    a1->f0x214_32 = 0;
    v2 = a1->f0x218_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x210_32 = 0;
    a1->f0x218_64 = 0;
    a1->f0x204_32 = 0;
    v3 = a1->f0x208_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x200_32 = 0;
    a1->f0x208_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)a1->f0x1c0_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, (void *)a1 + 448);
    }
    a1->f0x1c0_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)a1->f0x1b8_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, (void *)a1 + 440);
    }
    a1->f0x1b8_64 = 0;
    a1->f0x1ac_32 = 0;
    v6 = a1->f0x1b0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x1a8_32 = 0;
    a1->f0x1b0_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)a1->f0x48_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, (void *)a1 + 72);
    }
    a1->f0x48_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)a1->f0x40_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, (void *)a1 + 64);
    }
    a1->f0x40_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)a1->f0x38_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, (void *)a1 + 56);
    }
    a1->f0x38_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)a1->f0x30_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, (void *)a1 + 48);
    }
    a1->f0x30_64 = 0;
    return;
}
