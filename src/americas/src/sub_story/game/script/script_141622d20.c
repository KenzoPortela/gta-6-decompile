#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141622d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140612660.h"
#include "americas/src/sub_story/game/scene/scene_1409c90a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141622ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141622d20(struct s_141622d20_0 *a1, struct s_141622d20_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v6, v7, v13, v16, v17;
    uint64_t v4, v5, v9, v10, v12, v14, v18;
    struct s_141622d20_32 *v8, *v11, *v15;

    v1 = a2->f0x4_32;
    if (v1 != -1) {
        v2 = v1;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        a2->f0x4_32 = v3;
        v2 = v3;
    }
    if (a3 != 0) {
        a1->f0x4_32 = 0;
        v4 = a1->f0x8_64;
        if (v4 == 0) {
            v5 = 0;
        } else {
            sub_144d9c130(v4);
            v5 = a1->f0x4_32;
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    } else {
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            v7 = a2->f0x8_32;
            v8 = (struct s_141622d20_32 *)a1->f0x8_64;
            v9 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 4);
            v10 = 0;
            do {
                v11 = (void *)v8 + v10;
                if (v7 != *(uint32_u *)((void *)v11 + 8)) goto continue_141622e7c;
                if (v7 != -1 || (int32_t)a2->f0xc_32 >= (int32_t)v11->f0xc_32) goto L_b9;
                v12 = v6;
                sub_141622ec0(v8, (void *)v8 + v12 * 20, v12); return;
            continue_141622e7c:
                v10 = v10 + 20;
            } while (v9 != v10);
            v13 = a2->f0xc_32;
            v14 = v6;
            do {
                if (v13 == v8->f0xc_32 && v2 == v8->f0x4_32) {
                    v11 = v8;
                    goto L_b9;
                }
                v8 = (void *)v8 + 20;
                v14 = v14 - 1;
            } while (v14 != 0);
            v5 = v6;
        } else {
            v5 = 0;
        }
    }
    if ((uint32_t)v5 != a1->f0x0_32) {
        v15 = (struct s_141622d20_32 *)a1->f0x8_64;
    } else {
        v16 = ((uint32_t)v5 > 1 ? (uint32_t)v5 >> 1 : 1) + (uint32_t)v5;
        v15 = (struct s_141622d20_32 *)sub_144d9c140(4, ((uint64_t)v16 << 2) + ((uint64_t)v16 << 4));
        v17 = a1->f0x4_32;
        if (v17 != 0) {
            memcpy(v15, a1->f0x8_64, ((uint64_t)v17 << 2) + ((uint64_t)v17 << 4));
        }
        v18 = a1->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a1->f0x8_64 = (uint64_t)v15;
        a1->f0x0_32 = v16;
        v5 = a1->f0x4_32;
    }
    a1->f0x4_32 = v5 + 1;
    v11 = (void *)v15 + (uint64_t)(uint32_t)v5 * 20;
L_b9:
    v11->f0x10_32 = a2->f0x10_32;
    *(uint128_u *)v11 = *(uint128_u *)a2;
    v12 = a1->f0x4_32;
    v8 = (struct s_141622d20_32 *)a1->f0x8_64;
    sub_141622ec0(v8, (void *)v8 + v12 * 20, v12); return;
}
