#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142135600.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void *sub_142135600(void *a1, struct s_142135600_1 *a2, uint8_t a3)
{
    struct s_142135600_32 *v1;
    bool v2;
    uint8_t v3, v6;
    void *v4;
    struct s_142135600_33 *v5;

    v1 = (struct s_142135600_32 *)sub_140a815f0();
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = (v1->f0x1228_8 & 2) >> 1;
    }
    v4 = (void *)sub_144fca250(sub_145073c10());
    if (a3 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x1f13c983)   != 0) goto L_b4;
    }
    if (v4 == NULL) {
        return NULL;
    }
    a1 = v4;
L_b4:
    v5 = (struct s_142135600_33 *)VCALL(a1, 4)(a1);
    if (v5 == NULL) {
        return NULL;
    }
    if (v5->f0x30_8 == 2) {
        v5 = (struct s_142135600_33 *)sub_14520d610();
    }
    if (((v3 ^ 1) | (v5 == NULL)) != 0 || v5->f0x30_8 != 3) {
        return NULL;
    }
    if (v2) {
        v6 = 0;
    } else {
        v6 = (v1->f0x1228_8 >> 2) & 1;
    }
    a2->f0x3_8 = v6;
    return (void *)v5;
}
