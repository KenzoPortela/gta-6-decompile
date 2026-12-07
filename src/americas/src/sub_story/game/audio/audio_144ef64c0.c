#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ef64c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_144ef64c0(struct s_144ef66b0_0 *a1, uint32_t a2, int32_t a3)
{
    struct s_144ef64c0_32 *v1;
    uint64_t v2, v14;
    void *v3;
    struct s_144ef64c0_34 *v4;
    uint32_t v5, v7, v8, v9, v10, v11;
    struct s_144ef64c0_35 *v6;
    bool v12;
    uint8_t v13;

    v1 = (struct s_144ef64c0_32 *)sub_144ef65c0(a1, a2, (uint32_t)a3, 0, 1);
    if (v1 == NULL || *(int8_t *)(v1->f0x10_64 + 849) < 0) {
        return 0;
    }
    v2 = sub_1450e1520(a2);
    if (v2 == 0) {
        return 0;
    }
    if (a3 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a3 & 0x3f)) & 1) == 0) {
        v3 = (void *)&g_14ab6c948;
    } else {
        v3 = (void *)(v2 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a3 << 2)) * 40 + 136);
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x18_32;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = *(ptr_u *)&g_14abbe2e8;
    v7 = v5 & 0xfffe0000;
    v8 = v5 & 0x1ffff;
    v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2));
    v10 = ~v9 & v6->f0x30_32;
    v11 = v9 & 0x7fe0000;
    v12 = v11 == v7;
    v13 = v10 == 0;
    if (v10 != 0 || v11 != v7) {
        if ((v13 & v12) != 1) {
            return 0;
        }
    }
    v14 = v6->f0x0_64;
    if (v14 != 0) {
        return sub_144f4e390(v8 * v6->f0x8_32 + v14, 4);
    }
    return 0;
}
