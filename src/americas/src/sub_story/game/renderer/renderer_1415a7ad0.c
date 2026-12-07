#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"

void *sub_1415a7ad0(struct s_1415a7ad0_0 *a1, uint8_t a2)
{
    struct s_1415a7ad0_32 *v1;
    uint64_t v2, v3;
    void *v4;
    int32_t v5;
    uint32_t v6, v7;

    if (a1 == NULL) {
        return NULL;
    }
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = sub_144dd7510(v1->f0x9c_32);
        }
        if (v2 == (uint64_t)a1) {
            v3 = sub_1450e1ce0(a1->f0x9c_32, v1, 1, 0, 0);
            v4 = (uint8_t)sub_14092e530(a1, (uint32_t)v3, 0) != 0 ? (void *)v1 : NULL;
            return v4;
        }
    } else {
        v5 = (uint32_t)sub_140d660f0(a1, 0);
        if (v5 < 1) {
            return NULL;
        }
        v6 = 0;
        do {
            if ((uint8_t)sub_14092e530(a1, v6, 0) != 0) {
                v4 = (void *)sub_140565290(a1->f0x9c_32, v6);
                if (v4 != NULL) {
                    return v4;
                }
            }
            v7 = v6 + 1;
            v6 = v7;
        } while ((uint32_t)v5 != v6);
    }
    return NULL;
}
