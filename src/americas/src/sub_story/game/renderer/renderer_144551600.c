#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144551600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t sub_144551600(struct s_144551600_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v8, v9;
    struct s_144551600_32 *v3;
    void *v10, *v11, *v14;
    uint8_t v12;
    struct s_1404cc440_0 *v13;
    uint128_t v15;
    struct s_1452cda60_0 *v16;
    struct s_1452cda60_1 *v17;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    v7 = v5 & v6;
    if (v7 != v6) {
        return v6;
    }
    v8 = v3->f0x0_64;
    if (v8 == 0) {
        return v8;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    v10 = (void *)(v8 + v9);
    v11 = *(ptr_u *)v10;
    v12 = a1->f0x1c_32;
    if ((v12 & 6) == 0) {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7);
    } else {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7);
    }
    if (v8 == 0) {
        return v8;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v8, 44)(v8);
    if ((v12 & 2) != 0) {
        v8 = sub_144dd9c70(v13, 0xbee388d);
    } else {
        v8 = sub_1452cd000(v13, 0xbee388d);
    }
    if (v8 != 0) {
        v14 = (void *)(v8 + (int64_t)(int16_t)a1->f0x0_16 * 36);
        *(uint32_u *)(v14 + 112) = a1->f0x4_32;
        *(uint32_u *)(v14 + 116) = a1->f0x8_32;
        v15 = a1->f0xc_64;
        *(uint64_u *)(v14 + 124) = v_shuffle32x4(v15, v15, 1, 0, 6, 7);
        if (a1->f0x14_8 == 1) {
            v16 = *(ptr_u *)(v8 + 72);
            v17 = (struct s_1452cda60_1 *)sub_1452cda10(*(uint64_u *)(v8 + 64));
            return sub_1452cda60(v16, v17, 1, 1);
        }
    }
    return v8;
}
