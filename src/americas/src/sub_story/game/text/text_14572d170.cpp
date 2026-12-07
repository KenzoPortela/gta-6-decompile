#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14572d170.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/text/text_1418a2a60.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_14572d170(struct s_14572d170_0 *a1, struct s_14572d170_1 *a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v5;
    uint64_t v3, v6;
    struct class_14669a4c0 *v4;
    uint64_t local_20;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144f62a80_2 *)a2->f0x10_64;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 56) + 152);
    v3 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 2);
    if (v3 != 0) {
        v4 = (struct class_14669a4c0 *)sub_1407f2880(0x3b50);
        if (v4 != NULL) {
            v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 56) + 152);
            ((struct class_14669a4c0 *)(v4))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        }
        local_20 = (uint64_t)v4;
        v6 = sub_14572d240(&local_20);
        sub_14109a440(((struct s_1403e5690_33 *)(a1->f0x8_64)), ((void *)(v6)));
        return v6;
    }
    return 0;
}

uint64_t sub_14572d240(void *a1)
{
    uint64_t v1;
    uint8_t local_18[12];

    sub_14572d270(((struct s_140004ce0_1 *)(local_18)), a1);
    v1 = *(uint64_u *)local_18;
    if (v1 != 0) {
        sub_145171ef0(*(uint32_u *)&local_18[8]);
    }
    return v1;
}

void sub_14572d270(struct s_14572d270_0 *a1, void *a2)
{
    void *v1;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_149fed358)));
    v1 = (void *)local_20;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_32 = 0xffffffff;
    if (v1 != NULL) {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(((uint64_t)(v1)));
    }
    ((struct class_1466987d0 *)((struct class_1466987d0 *)((uint64_t)v1 + 8)))->ctor(((struct class_146696f80 *)(*(uint64_u *)a2)));
    return;
}
