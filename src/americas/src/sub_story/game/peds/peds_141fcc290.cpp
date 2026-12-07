#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fcc290.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"

void sub_141fcc290(struct s_141fcc290_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v6, v7, v8;
    struct s_141fcc290_33 *v4;
    struct s_141fcc290_34 *v5;
    uint8_t local_68[16];
    uint8_t local_58[56];

    if (*(uint64_u *)(a1->f0x18_64 + 8) != 0) {
        return;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = (void *)class_146354540__vf1((struct class_146354540 *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 26) << 3) + 160) + 56));
    v3 = ((uint64_t)(sub_1402a23d0(0x9e125dbf, 0x6f0783f5)));
    v4 = (struct s_141fcc290_33 *)sub_144db7870(v1);
    v5 = (struct s_141fcc290_34 *)v4->f0x80_64;
    v6 = v4->f0xa8_64;
    if (v5 == NULL) {
        v7 = 0;
    } else {
        v7 = v5->f0x40_64;
    }
    *(uint64_u *)local_68 = v7;
    *(uint64_u *)&local_68[8] = v6;
    ((struct class_14667a880 *)((struct class_14667a880 *)local_58))->ctor(v2, v3, local_68);
    sub_144db8f30(((struct class_14667a880 *)(local_58)), ((struct s_140075a70_38 *)(a1->f0x20_64)));
    sub_14521d420(((struct s_140034e90_1 *)(a1->f0x18_64)), ((struct s_140075a70_38 *)(a1->f0x20_64)), 0, 0, 1);
    v8 = ((uint64_t)(sub_144f124c0(((void *)(a1->f0x8_64)), 1)));
    if (v8 != 0) {
        sub_144ffb190(((struct s_14003bdc0_0 *)(v8 + 224)), 0x8e28adf7, ((struct s_140034e90_1 *)(a1->f0x18_64)), 1);
    }
    return;
}
