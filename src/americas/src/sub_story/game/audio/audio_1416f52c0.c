#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1416f52c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_1416f52c0(struct s_1416f52c0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v10;
    uint64_t v2, v8;
    struct s_1416f52c0_32 *v4;
    int32_t v6, v9;
    struct s_1416f52c0_33 *v7;
    struct s_1416f52c0_34 *v11;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 48) & 4) != 0 || (*(uint8_t *)(v2 + 188) & 4) != 0) {
            return 0;
        }
        if ((*(uint8_t *)(v2 + 37) & 0x20) != 0 || (*(uint8_t *)(v2 + 177) & 0x20) != 0) {
            return 0;
        }
    }
    if (a2 == 0) {
        if (sub_140380320(v1) != 0) {
            return 0;
        }
    }
    if ((a1->f0xed_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14003d050(a1, 7) != 0 || (a1->f0xee_8 & 0x20) != 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_1416f52c0_32 *)sub_144da10f0(v3);
    if (v4 != NULL) {
        v5 = (uint32_t)sub_144e92640((void *)v4 + 288, 1);
        if (v5 != -1) {
            v6 = v4->f0x1a4_32;
            if (v6 >= 1) {
                v7 = (void *)v4 + 424;
                v8 = v6;
                do {
                    if ((v7->f0x0_32 ^ v5) > 255) goto continue_b16;
                    v9 = v7->f0x4_32;
                    if (((uint32_t)v9 & 0x7fffffff) != 0x1a032242) goto continue_b16;
                    if (v9 < 0) {
                        v10 = v7->f0x8_64;
                    } else {
                        v10 = v7->f0x8_32;
                    }
                    if (v10 == 0) break;
                    return 0;
                continue_b16:
                    v7 = (void *)v7 + 16;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
        }
    }
    v11 = (struct s_1416f52c0_34 *)sub_144fa1860(v3);
    if (v11 == NULL || (v11->f0xe4b_8 & 2) == 0) {
        return 1;
    }
    return 0;
}
