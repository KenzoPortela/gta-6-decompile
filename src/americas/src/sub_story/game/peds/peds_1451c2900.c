#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451c2900.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/audio/audio_1417a9130.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/peds/peds_1451b2060.h"

int32_t sub_1451c2900(uint32_t a1, struct s_1451c2900_1 *a2)
{
    uint32_t v1, v5, v13, v14, v15;
    uint16_t v2;
    int64_t v3, v6;
    struct s_1451c2900_33 *v4, *v7;
    uint8_t v8;
    struct s_1451c2900_34 *v9;
    struct s_1451c2900_35 *v10;
    void *v11;
    int8_t v12;
    bool v16;

    if ((*(uint8_t *)(sub_144e24670(a1) + 305) & 1) == 0) {
        return 0;
    }
    v1 = a2->f0x118_32;
    v2 = (int16_t)v1 > 1 ? v1 : 1;
    v3 = (uint64_t)v2 - 2;
    v4 = NULL;
    v5 = (uint32_t)v2 - 1;
    for (;;) {
        v6 = v3 + 1;
        if (v6 >= (int32_t)sub_144eb6c10(a2)) break;
        v7 = (struct s_1451c2900_33 *)sub_14509acd0(a2, v5);
        if (v7 == NULL) break;
        if (v4 == NULL) goto continue_b6;
        v8 = v4->f0x1b_8;
        if (v8 <= v7->f0x1b_8) goto continue_b6;
        v9 = (struct s_1451c2900_34 *)sub_144eb7050(a2, (uint32_t)v3);
        v10 = (struct s_1451c2900_35 *)sub_144eb7050(a2, v5);
        if (v9 == NULL || v10 == NULL) goto continue_b6;
        if (v9->f0x2c_8 != 2 || v10->f0x2c_8 != 2) goto continue_b6;
        v11 = (void *)a2 + (v3 << 3);
        if (*(uint16_u *)v11 == 0xffff) {
            v12 = 0;
        } else {
            v12 = *(uint8_t *)(v11 + 6);
        }
        v13 = (uint32_t)v8 - 1;
        v14 = (uint32_t)sub_1451b2060(*(uint64_u *)&g_14a9e88c0, v4, v7);
        if (v14 != 2) {
            if (v14 != 1) {
                if (v14 == 0) goto continue_b6;
                v15 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                if (v12 == 0) {
                    return v15;
                }
                if (v13 != (uint32_t)v12) goto continue_b6;
                return v15;
            }
            v16 = v12 == 0;
        } else {
            v16 = v13 == (uint32_t)v12;
        }
        if (v16) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    continue_b6:
        v3 = v6;
        v4 = v7;
        v5 = v5 + 1;
    }
    return 0;
}
