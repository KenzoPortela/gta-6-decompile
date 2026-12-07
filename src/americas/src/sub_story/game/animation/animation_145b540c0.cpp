#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b540c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416e10.h"
#include "americas/src/sub_story/game/text/text_1417b3b00.h"
#include "americas/src/sub_story/game/peds/peds_141bdcfd0.h"
#include "americas/src/sub_story/game/system/system_141d6ea20.h"
#include "americas/src/sub_story/game/animation/animation_14266ead0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/animation/animation_145eb8330.h"

struct s_1400016d0_33 *class_146206830::vf4()
{
    struct s_140872980_1 *v1;

    v1 = (struct s_140872980_1 *)sub_141d6ea20(this->f0xe0_32);
    if (v1 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468fdcb8)), 1, 380, 0x297faea2);
    } else {
        sub_145b541f0(this, ((struct class_1466d3c90 *)(v1)));
        sub_145b54120(this->f0xc8_32, v1);
    }
    return v1;
}

void sub_145b54120(uint32_t a1, struct s_140872980_1 *a2)
{
    struct s_141bdcfd0_1 *v1;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_1417b3b40(a1) == 0) {
        sub_145b54190(a2); return;
    }
    v1 = (struct s_141bdcfd0_1 *)sub_144dd0bd0(a1);
    if (v1 != NULL) {
        local_28 = u128(0x3f80000000000000, 0x0);
        local_38 = 0;
        sub_141bdcfd0(a2, v1, &local_38, &local_28, 1);
    }
    return;
}

void sub_145b54190(void *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1476d5b90)));
    v1 = *(uint16_u *)&g_149096d00;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5b90))); return;
    }
    v2 = *(ptr_u *)&g_149096cf8;
    v3 = 8;
    v4 = 0;
    while (*(uint64_u *)(((char *)(v2)) + v3) != (uint64_t)a1) {
        v4 = v4 + 1;
        v3 = v3 + 64;
        if (v1 == v4) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5b90))); return;
        }
    }
    sub_145eb8330(v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5b90))); return;
}

void sub_145b541f0(struct class_146206830 *a1, struct s_145b541f0_1 *a2)
{
    uint128_t v1;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[48];

    a1->vt->vf10(a1, local_58);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    *(v256_u *)local_48 = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(uint128_t *)&local_48[32] = v1;
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144ea6fe0(a2, &local_68, local_48, local_58);
    a2->f0x20_8 = a1->f0x128_8;
    sub_141416e80();
    return;
}
