#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14404dae0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145523dd0.h"

void sub_14404dae0(struct s_14404dae0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v12, v15, v16;
    void *v2, *v4, *v10, *v14, *v17;
    uint64_t v11, v13, v18;

    v1 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(a2 % *(uint32_u *)&g_147bbaa30) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_147bbaa18;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a2) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4);
    if (v6 == -1) {
        return;
    }
    v7 = v6 & 0x3fffff;
    if (v7 == 0x3fffff) {
        return;
    }
    v8 = ((*(uint32_u *)&g_147bba9a4 & 0x3f) << 22) | v7;
    if ((uint8_t)sub_145523dd0(v8) != 0) {
        return;
    }
    v9 = a1->f0x34_32;
    if (v9 != 0) {
        v10 = (void *)a1->f0x38_64;
        v11 = 0;
        do {
            v12 = *(uint32_u *)(v10 + (v11 << 2)) & 0x3fffff;
            if (v12 != 0x3fffff && v7 == v12) {
                return;
            }
            v11 = v11 + 1;
        } while (v9 != v11);
    }
    if (v9 != a1->f0x30_32) {
        v13 = v9;
        v14 = (void *)a1->f0x38_64;
    } else {
        v15 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
        v16 = a1->f0x34_32;
        if (v16 != 0) {
            v17 = (void *)a1->f0x38_64;
            if (v16 != 1) {
                memcpy(v14, v17, (uint64_t)v16 << 2);
            } else {
                *(uint32_u *)v14 = *(uint32_u *)v17;
            }
        }
        v18 = a1->f0x38_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a1->f0x38_64 = (uint64_t)v14;
        a1->f0x30_32 = v15;
        v13 = a1->f0x34_32;
    }
    a1->f0x34_32 = v13 + 1;
    *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v13 << 2)) = v8;
    return;
}
