#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559ca00.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/audio/audio_141fa6400.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"

void sub_14559ca00(struct s_14559ca00_0 *a1, float a2)
{
    void *v1;
    uint8_t v2;
    struct s_145501700_0 *v3;
    uint32_t v4, v6;
    struct s_141307e40_0 *v5;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (625.0f > a2) {
        v2 = *(uint8_t *)(v1 + 250);
        if (v2 != 0) {
            if (v2 > 7) goto L_b1;
            if (!(((uint32_t)140 >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b1;
        }
        if ((a1->f0x1d_8 & 0x20) != 0) {
            return;
        }
        if (sub_1453df200(*(uint8_t *)(v1 + 48)) != 0) {
            v3 = *(ptr_u *)&g_149e2cf10;
            if (v3 != NULL) {
                sub_145501700(v3, v1, 0.0, 1);
            }
        }
        v4 = atomic_or32((uint64_t)&a1->f0x1c_32, 8192);
        return;
    }
L_b1:
    if ((a1->f0x1d_8 & 0x20) == 0) {
        return;
    }
    if (sub_1453df200(*(uint8_t *)(v1 + 48)) != 0) {
        v5 = *(ptr_u *)&g_149e2cf10;
        if (v5 != NULL) {
            sub_141307e40(v5, v1);
        }
    }
    v6 = atomic_and32((uint64_t)&a1->f0x1c_32, 0xffffdfff);
    return;
}
