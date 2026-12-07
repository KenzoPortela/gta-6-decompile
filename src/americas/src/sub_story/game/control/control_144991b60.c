#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144991b60.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4870.h"
#include "americas/src/sub_story/game/vfx/vfx_143617f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450169f0.h"

void sub_144991b60(void *a1, struct s_1450169f0_0 *a2)
{
    struct s_144991b60_32 *v1;

    v1 = (struct s_144991b60_32 *)sub_144991bb0();
    if (__builtin_expect(!!(((v1 == NULL) | (a2 == NULL)) != 0), 0)) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_143617f70(v1->f0xc_32, v1->f0x10_64, a1, a2); return;
}

void *sub_144991bb0(void)
{
    struct s_144991bb0_32 *v1;
    uint16_t v2;
    struct s_144991bb0_33 *v3, *v5;
    uint64_t v4, v6, v11, v12;
    void *v7, *v13;
    uint32_t v8;
    struct s_144991bb0_34 *v9;
    int32_t v10;
    uint32_t local_2c;

    v1 = *(ptr_u *)&g_14a952388;
    v2 = v1->f0xa0_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_144991bb0_33 *)v1->f0x98_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 > 0x1f875ff2 ? v6 : ~v6 + v4;
        v5 = (struct s_144991bb0_33 *)(v8 < 0x1f875ff3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != 0x1f875ff3) {
        return NULL;
    }
    v9 = (struct s_144991bb0_34 *)v5->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, 0x5ac23156, v4, v6)   == 0) {
        return NULL;
    }
    v10 = v9->f0x78_32;
    if (v10 == 0) {
        return NULL;
    }
    v11 = (int64_t)v10 << 3;
    v12 = 0;
    do {
        v13 = *(ptr_u *)((void *)v9 + v12 + 88);
        if (v13 != NULL) {
            VCALL(v13, 6)(v13, &local_2c);
            if (local_2c == 0xec3d8287) {
                return v13;
            }
        }
        v12 = v12 + 8;
    } while (v11 != v12);
    return NULL;
}
