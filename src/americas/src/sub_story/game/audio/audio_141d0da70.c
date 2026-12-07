#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0da70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_142dca1f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_141d0da70(uint64_t a1, struct s_141d0da70_1 *a2)
{
    uint64_t v1, v3, v9, v10, v11, v12;
    void *v2, *v5, *v17;
    uint32_t v4, v6, v7, v8, v13, v15, v16, v18, v19, v22;
    struct s_141d0da70_32 *v14;
    bool v20;
    struct s_141d0da70_33 *v21;
    uint32_t local_64;
    uint8_t local_60[32];

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = sub_144f3aef0(*(uint32_u *)v2);
    if (v3 == 0) {
        return;
    }
    if (a2 != NULL) {
        v4 = a2->f0x7d0_32;
        v5 = (void *)a2->f0x7d8_64;
        v6 = v4 << 4;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 7184 + (v7 & 0xf)))) break;
                v8 = v7 + 1;
                if (v6 == v8) {
                    v7 = v6;
                    break;
                }
                v7 = v8;
            }
        }
        v9 = (uint64_t)(v4 & 0xfffffff) * 7184;
        v10 = (uint64_t)(v7 >> 4) * 7184 + (v7 & 0xf) * 448;
        if (v10 != v9) {
            v11 = v9 + 16;
            v12 = v10 + 16;
            do {
                v13 = *(uint32_u *)(v5 + v12 + 16);
                if (v13 != 0x1ffff) {
                    v14 = *(ptr_u *)&g_14abb6918;
                    v15 = v13 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) == 0) {
                        if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                            v17 = (void *)v14->f0x0_64;
                            if (v17 != NULL) {
                                v18 = *(uint32_u *)(v17 + v15 * v14->f0x8_32 + 156);
                                if ((uint8_t)sub_144e238f0(v18) != 0) {
                                    sub_140733da0(*(uint32_u *)v2, 16, v18, 0);
                                }
                            }
                        }
                    }
                }
                if (v7 == v6) {
                    v19 = v6;
                    goto continue_b24;
                }
                v19 = v7 + 1;
                for (;;) {
                    v20 = v19 == v6;
                    if (v19 >= v6) {
                        if (v20) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v19 >> 4) * 7184 + (v19 & 0xf)))) goto continue_b24;
                    v19 = v19 + 1;
                }
                v19 = v6;
            continue_b24:
                v12 = (uint64_t)(v19 >> 4) * 7184 + (v19 & 0xf) * 448 + 16;
                v7 = v19;
            } while (v12 != v11);
        }
    }
    sub_145478af0(v3 + 16, 47, 0);
    v21 = *(ptr_u *)&g_14abb6918;
    v22 = (uint32_t)((v1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
    local_64 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    *(ptr_u *)local_60 = &local_64;
    *(ptr_u *)&local_60[8] = (void *)sub_142dca1f0;
    *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_60);
    return;
}
