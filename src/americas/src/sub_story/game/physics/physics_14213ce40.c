#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14213ce40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_14213ce40(struct s_1402a6520_1 *a1, struct s_14213ce40_1 *a2, int32_t a3)
{
    uint64_t v1;
    void *v2, *v8;
    struct s_14213ce40_32 *v3;
    uint32_t v4, v6, v7;
    struct s_14213ce40_33 *v5;

    *(uint128_u *)a1 = 0;
    if (((a3 == -1) | (a2 == NULL)) != 0) {
        return;
    }
    v1 = sub_1450e1520(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!(a3 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a3 & 0x3f)) & 1) == 0), 0)) {
        v2 = (void *)&g_14ab6c948;
    } else {
        v2 = (void *)(v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a3 << 2)) * 40 + 136);
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x18_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = *(ptr_u *)&g_14abbe2e8;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            sub_1402a6520(v8 + v6 * v5->f0x8_32, a1, 2); return;
        }
    }
    return;
}
