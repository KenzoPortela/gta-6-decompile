#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142076b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1453f8b90.h"

void sub_142076b40(struct s_142076b40_0 *a1, struct s_142076b40_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v6;
    struct s_142076b40_32 *v4;
    struct s_142076b40_34 *v5;
    struct s_142076b40_33 *v7;
    float v8, v9, v10, v11;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_142076b40_32 *)sub_1450ed6c0(v3);
    if (v4 != NULL) {
        v5 = (struct s_142076b40_34 *)v4->f0x10_64;
        if (v5 != NULL && v5->f0x30_8 == 2) {
            a2->f0x8_64 = 0x3e4ccccd3c23d70a;
            v6 = 0x3e4ccccd;
            a2->f0x10_32 = v6;
            return;
        }
    }
    v7 = (struct s_142076b40_33 *)sub_1453f8b90(a1);
    if (v7 != NULL) {
        v8 = v7->f0x100_f32;
        v9 = v7->f0x104_f32;
        if (v8 > 0.0f) {
            a2->f0x8_f32 = v8;
        }
        if (v9 > 0.0f) {
            a2->f0xc_f32 = v9;
        }
    } else {
        if ((*(uint8_t *)(v1 + 176) & 0x10) != 0) {
            if ((uint8_t)sub_144f40600(v3) == 0) goto L_b4;
        }
        a2->f0x8_32 = 0x3d4ccccd;
        if ((uint8_t)sub_144f40600(*(uint32_u *)v2) != 0) {
            v10 = 1.0f;
            a2->f0xc_f32 = v10;
        } else {
            v11 = 0.1f;
            a2->f0xc_f32 = v11;
        }
    }
L_b4:
    if ((*(uint8_t *)(v1 + 256) & 8) == 0) {
        if ((uint8_t)sub_144f40600(*(uint32_u *)v2) == 0) {
            v6 = 0x3b03126f;
            a2->f0x10_32 = v6;
            return;
        }
    }
    a2->f0x18_16 = 300;
    v6 = 0x3b03126f;
    a2->f0x10_32 = v6;
    return;
}
