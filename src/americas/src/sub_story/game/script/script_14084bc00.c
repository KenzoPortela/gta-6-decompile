#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14084bc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1403db0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_1437e1bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_14084bc00(struct s_140667820_0 *a1, struct s_14084bc00_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14084bc00_32 *v3;
    void *v6, *v7, *v8, *v9;
    uint8_t v10;
    uint8_t local_19;

    v1 = a2->f0x148_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if ((uint8_t)sub_144ef4040(v7) == 0) {
        sub_1403db0b0(&g_14ab43058);
        v8 = (void *)sub_1406663a0(*(uint32_u *)(v7 + 156));
        if (v8 != NULL) {
            sub_1437e1bb0(v8);
        }
        sub_140522430(&g_14ab43058);
    }
    if (a2->f0x4_8 != 1) {
        return;
    }
    v9 = v7 + 48;
    if (!(((uint32_t)28 >> (*(uint32_u *)v9 & 0x1f)) & 1)) {
        return;
    }
    VCALL(v7, 98)(v7, 5);
    local_19 = 1;
    sub_140667800(v7, 2, &local_19);
    sub_1406629f0(v7, 1, 0);
    v10 = *(uint8_t *)v9;
    if (v10 == 2) {
        sub_1448846e0(v7);
    } else if (v10 == 4) {
        sub_140667820(a1, v7);
    } else if (v10 == 3) {
        sub_144887160(a1, v7);
    }
    return;
}
