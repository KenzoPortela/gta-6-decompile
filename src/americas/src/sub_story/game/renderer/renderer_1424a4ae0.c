#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a4ae0.h"
#include "americas/src/sub_story/game/network/network_141a764e0.h"
#include "americas/src/sub_story/game/network/network_141b2b3f0.h"
#include "americas/src/sub_story/game/system/system_141b4d310.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a4c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a4da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a4e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424a4ae0(struct s_1424a4ae0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v8, v9, v10, v11, v12, v13;
    struct s_1424a4c10_0 *v5;
    struct s_1424a4da0_0 *v6;
    struct s_1424a4e80_0 *v7;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 176);
    }
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 176);
    }
    v4 = a1->f0x30_64;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 176);
    }
    v5 = (struct s_1424a4c10_0 *)a1->f0x38_64;
    if (v5 != NULL) {
        sub_1424a4c10(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
    }
    v6 = (struct s_1424a4da0_0 *)a1->f0x40_64;
    if (v6 != NULL) {
        sub_1424a4da0(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 128);
    }
    v7 = (struct s_1424a4e80_0 *)a1->f0x48_64;
    if (v7 != NULL) {
        sub_1424a4e80(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 192);
    }
    v8 = a1->f0x50_64;
    if (v8 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 1);
    }
    v9 = a1->f0x58_64;
    if (v9 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 20);
    }
    v10 = a1->f0x60_64;
    if (v10 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 4);
    }
    v11 = a1->f0x68_64;
    if (v11 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 32);
    }
    v12 = a1->f0x70_64;
    if (v12 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 32);
    }
    v13 = a1->f0x78_64;
    if (v13 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 12); return;
}
