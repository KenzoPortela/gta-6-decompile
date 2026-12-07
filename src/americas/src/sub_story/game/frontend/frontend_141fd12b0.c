#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fd12b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/peds/peds_140de4e50.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

int32_t sub_141fd12b0(uint32_t a1, int32_t a2)
{
    uint64_t v1;
    void *v2, *v9;
    struct s_141fd12b0_32 *v3;
    uint32_t v4, v6, v7, v8;
    struct s_141fd12b0_33 *v5;
    struct s_141fd12b0_34 *v10;

    v1 = sub_1450e1520(a1);
    if (v1 == 0) {
        return 0xffffffff;
    }
    if (a2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0) {
        v2 = (void *)&g_14ab6c948;
    } else {
        v2 = (void *)(v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a2 << 2)) * 40 + 136);
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v4 = v3->f0x18_32;
    if (v4 == 0x1ffff) {
        return 0xffffffff;
    }
    v5 = *(ptr_u *)&g_14abbe2e8;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0xffffffff;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        v8 = 0xffffffff;
    } else {
        v9 = (void *)v5->f0x0_64;
        if (v9 == NULL) {
            v8 = 0xffffffff;
        } else {
            v10 = (struct s_141fd12b0_34 *)sub_14523f870(*(uint32_u *)(v9 + v6 * v5->f0x8_32 + 156));
            if (v10 == NULL) {
                v8 = 0xffffffff;
            } else {
                v8 = v10->f0x338_32;
            }
        }
    }
    return v8;
}
