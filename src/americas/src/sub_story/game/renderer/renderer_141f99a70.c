#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f99a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/camera/camera_1408cecd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_141f99a70(struct s_141f99a70_0 *a1)
{
    struct s_1408cecd0_1 *v1;
    void *v2, *v5, *v6, *v7, *v8;
    struct s_141f99a70_32 *v3;
    uint32_t v4, v9, v10, v11;
    uint8_t v12, v13, v14, v15;

    v1 = (struct s_1408cecd0_1 *)a1->f0x60_64;
    if (v1 == NULL || a1->f0x50_64 != 0) {
        return;
    }
    v2 = (void *)a1 + 88;
    sub_1408cecd0((void *)a1 + 56, v1);
    sub_1408cecd0(v2, 0);
    v3 = (struct s_141f99a70_32 *)sub_144f3adb0(a1, 1);
    v4 = a1->f0x710_32;
    if (v4 != v3->f0x40_32) {
        v3->f0x40_32 = v4;
    }
    sub_144fdafd0((void *)v3 + 72, (void *)a1 + 1816);
    sub_1453c60b0((void *)v3 + 96, (void *)a1 + 1840);
    v5 = (void *)v3 + 144;
    v6 = (void *)a1 + 1888;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v5, *(uint128_u *)v6)) & 7) != 0) {
        *(uint128_t *)v5 = *(uint128_t *)v6;
    }
    v7 = (void *)v3 + 176;
    v8 = (void *)a1 + 1920;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v7, *(uint128_u *)v8)) & 7) != 0) {
        *(uint128_t *)v7 = *(uint128_t *)v8;
    }
    v9 = a1->f0x7a0_32;
    if (v9 != v3->f0xd0_32) {
        v3->f0xd0_32 = v9;
    }
    v10 = a1->f0x7b8_32;
    if (v10 != v3->f0xe8_32) {
        v3->f0xe8_32 = v10;
    }
    v11 = a1->f0x7d0_32;
    if (v11 != v3->f0x100_32) {
        v3->f0x100_32 = v11;
    }
    v3->f0x11c_32 = a1->f0x7ec_32;
    v12 = a1->f0x808_8;
    if (v12 != v3->f0x138_8) {
        v3->f0x138_8 = v12;
    }
    v13 = a1->f0x820_8;
    if (v13 != v3->f0x150_8) {
        v3->f0x150_8 = v13;
    }
    v14 = a1->f0x838_8;
    if (v14 != v3->f0x168_8) {
        v3->f0x168_8 = v14;
    }
    v15 = a1->f0x850_8;
    if (v15 != v3->f0x180_8) {
        v3->f0x180_8 = v15;
    }
    if (a1->f0x710_32 != 0) {
        sub_140dfe7b0((void *)a1 + 1744); return;
    }
    return;
}
