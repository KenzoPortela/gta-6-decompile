#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ab3b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_142ab3b20(struct s_142ab3b20_0 *a1, void *a2)
{
    uint8_t v1, v14;
    struct s_142ab3b20_32 *v2;
    uint32_t v3, v5, v6, v9, v16, v17;
    struct s_142ab3b20_33 *v4;
    void *v7;
    struct s_142ab3b20_34 *v8;
    int32_t v10, v12;
    uint64_t v11, v13, v18, v20, v21;
    struct s_142ab3b20_35 *v15;
    struct s_142ab3b20_36 *v19;
    struct s_142aa7020_0 *v22;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    local_1f4 = 0x9e2082bc;
    if (*(uint8_t *)(a2 + 48) != 2) {
        return;
    }
    v1 = *(uint8_t *)(a2 + 250);
    if (v1 <= 11) {
        if (((uint32_t)3080 >> ((uint32_t)v1 & 0x1f)) & 1) {
            return;
        }
    }
    v2 = (struct s_142ab3b20_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x660_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_142ab3b20_34 *)sub_144da10f0(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x3c0_64;
    if ((v9 >> 29) & 1) {
        v10 = v8->f0x3b8_32;
        if (v10 >= 1) {
            v11 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v8 + (v11 << 2) + 850) << 16 == 0xdd0000) goto L_b21;
                v11 = v11 + 1;
            } while ((uint64_t)v10 != v11);
        }
    }
    if (!((v9 >> 26) & 1)) {
        return;
    }
    v12 = v8->f0x3b8_32;
    if (v12 < 1) {
        return;
    }
    v13 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v8 + (v13 << 2) + 850) << 16 == 0xda0000) break;
        v13 = v13 + 1;
        if ((uint64_t)v12 == v13) {
            return;
        }
    }
L_b21:
    if ((uint8_t)sub_140ad67e0(a1) == 0) {
        sub_1407d1e30(local_1e8);
        v14 = a1->f0x30_8;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
        v16 = (uint32_t)(((uint64_t)a1 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        local_1f0 = 0;
        *(uint32_u *)&local_1e8[56] = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((v17 << 5) & 0xffc00000);
        *(uint32_u *)&local_c8[16] = 0x9e2082bc;
        *(uint8_t *)&local_1e8[17] = 1;
        v18 = sub_142d4d870(&local_1f4, local_1e8, a1, 0, &local_1f0);
        v19 = (struct s_142ab3b20_36 *)local_1f0;
        if (((v19 != NULL) & ((uint32_t)v18 != 0)) == 1) {
            v20 = sub_144f3aef0(v19->f0x9c_32);
            if (v20 != 0) {
                sub_145478af0(v20 + 16, 235, *(uint32_u *)&g_14abbef40);
            }
        }
        sub_1403c9020(local_c8);
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v21 = *(uint64_u *)&local_1e8[216];
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
        }
    } else {
        v22 = *(ptr_u *)&g_14ab739c0;
        sub_142aa7b50(local_1e8, &local_1f4);
        sub_142aa7020(v22, local_1e8);
    }
    return;
}
