#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bee30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"

void sub_1420bee30(uint32_t a1, struct s_1420bee30_1 *a2)
{
    void *v1, *v6, *v7;
    int8_t v2;
    uint32_t v3;
    struct s_1420bee30_32 *v4;
    struct s_1420bee30_33 *v5;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)sub_1451cada0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x18_32;
    if ((v2 & 0x40) != 0) {
        v3 = 1;
        sub_1411b35b0(v1, v3, 0.1f, 0); return;
    }
    if (v2 < 0) {
        v3 = 0;
    } else {
        v4 = (struct s_1420bee30_32 *)sub_144d9f7c0(a1);
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_1420bee30_33 *)v4->f0x1eb0_64;
        if (v5 == NULL) {
            return;
        }
        v6 = (void *)v5->f0x78_64;
        if (v6 == NULL) {
            return;
        }
        v7 = v6 + 24;
        if ((uint8_t)sub_145272f60(v7, 2, 15) != 0) {
            v3 = 1;
        } else {
            if ((uint8_t)sub_145272f60(v7, 2, 16) == 0) {
                return;
            }
            v3 = 0;
        }
    }
    sub_1411b35b0(v1, v3, 0.1f, 0); return;
}
