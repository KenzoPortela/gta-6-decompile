#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"

float sub_140b89800(uint32_t a1, uint32_t a2)
{
    struct s_140b89800_32 *v1;
    uint32_t v2, v3, v16;
    void *v4, *v7, *v15;
    uint64_t v5, v6;
    uint8_t v8, v9, v10, v11, v12, v13, v14;
    uint32_t local_1c;

    if (a2 == 0) {
        return 0.0f;
    }
    if (a1 == 0x1ffff) {
        return 0.0f;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0.0f;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0.0f;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0.0f;
    }
    v5 = sub_144d9fa40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (v5 == 0) {
        return 0.0f;
    }
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v7 = (void *)(v5 + v6);
    v8 = *(uint8_t *)(v7 + 24);
    if (v8 == 30) {
        v9 = *(uint8_t *)(v7 + 25);
        if (v9 != 30) {
            v10 = v9;
        } else {
            v11 = *(uint8_t *)(v7 + 26);
            if (v11 != 30) {
                v10 = v11;
            } else {
                v12 = *(uint8_t *)(v7 + 27);
                if (v12 != 30) {
                    v10 = v12;
                } else {
                    v13 = *(uint8_t *)(v7 + 28);
                    if (v13 != 30) {
                        v10 = v13;
                    } else {
                        v14 = *(uint8_t *)(v7 + 29);
                        if (v14 == 30) {
                            return 0.0f;
                        }
                        v10 = v14;
                    }
                }
            }
        }
    } else {
        v10 = v8;
    }
    v15 = *(ptr_u *)(v5 + ((uint64_t)v10 << 3) + 160);
    if (v15 == NULL) {
        v16 = 0;
    } else {
        local_1c = 0;
        sub_144efd710(v15 + 168, (uint64_t)a2 | 0x833288fb00000000, &local_1c);
        v16 = local_1c;
    }
    return as_f32(v16);
}
