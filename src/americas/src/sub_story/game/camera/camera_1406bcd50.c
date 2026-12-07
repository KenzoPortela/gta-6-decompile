#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406bcd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1406bc0f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1406bcd50(struct s_1406bcd50_0 *a1)
{
    struct s_1406bce60_0 *v1, *v6;
    uint64_t v2, v3, v4, v5;
    struct s_1450cb0e0_0 *v7;

    v1 = (struct s_1406bce60_0 *)a1->f0x10_64;
    if (v1 != NULL && a1->f0x100_8 == 1) {
        sub_1406bce60(v1);
    }
    a1->f0x84_32 = 0;
    v2 = a1->f0x88_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x6c_32 = 0;
    v3 = a1->f0x70_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x4c_32 = 0;
    v4 = a1->f0x50_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x34_32 = 0;
    v5 = a1->f0x38_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v6 = (struct s_1406bce60_0 *)a1->f0x10_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, (void *)a1 + 16);
    }
    a1->f0x10_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, (void *)a1 + 8);
    }
    a1->f0x8_64 = 0;
    return;
}
