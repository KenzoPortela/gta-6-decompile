#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfa70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vfx/vfx_144f85530.h"

void sub_140acfa70(struct s_140acfa70_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_140acfa70_33 *v1;
    struct s_140acfa70_34 *v2;
    uint32_t v3, v4, v7;
    struct s_140acfa70_35 *v5;
    void *v6;
    uint64_t v8, v9;

    v1 = (struct s_140acfa70_33 *)sub_144dc4490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140acfa70_34 *)sub_144dc3fb0(v1->f0x3e04_32);
    if (v2 == NULL) {
        return;
    }
    if (a2 == 0) {
        v3 = v2->f0x9c_32;
    } else {
        v4 = v2->f0x9c_32;
        v5 = (struct s_140acfa70_35 *)sub_144f85530(v2->f0x30_8, v4);
        if (v5 == NULL) {
            v3 = v4;
        } else {
            v6 = (void *)v5 + ((int64_t)(int16_t)v5->f0x118_16 << 3);
            if (*(uint16_u *)v6 == 0xffff) {
                v7 = 0;
            } else {
                v7 = *(int8_t *)(v6 + 6);
            }
            if (v7 == a3) {
                return;
            }
            v3 = v4;
        }
    }
    v8 = sub_144dc3fb0(v1->f0x3e08_32);
    v9 = sub_144dc4120((void *)v1 + 0x3c04, v3, 1);
    if ((uint64_t)v2 != v8 && (uint8_t)v9 == 0) {
        a1->f0x50_32 = v3;
        sub_144dc42f0((void *)v1 + 32, v2, 1, 0, 1);
    }
    return;
}
