#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14495e190.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/peds/peds_1407ffe80.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_14495e190(struct s_14495e190_0 *a1, struct s_14495e190_1 *a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v5, *v6;
    uint64_t v3;
    struct class_146699ac0 *v4;
    uint64_t local_20;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144f62a80_2 *)a2->f0x10_64;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 56) + 152);
    v3 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 5);
    if (v3 != 0) {
        v4 = (struct class_146699ac0 *)sub_1407f2880(0x3b50);
        if (v4 != NULL) {
            v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 56) + 152);
            ((struct class_146699ac0 *)(v4))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        }
        local_20 = (uint64_t)v4;
        v6 = (void *)sub_14495e280(&local_20);
        sub_14109a440(((struct s_1403e5690_33 *)(a1->f0x8_64)), v6);
        return (uint64_t)v6;
    }
    return 0;
}

struct class_146699ac0 *class_146699ac0::ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_146698de0 *)((struct class_146698de0 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_146699ac0_vtbl *)((void *)&g_146699ac0));
    return this;
}

void *sub_14495e280(void *a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_149fed358)));
    v1 = (void *)local_20;
    if (v1 == NULL) {
        ((struct class_1466987d0 *)((struct class_1466987d0 *)8))->ctor(((struct class_146696f80 *)(*(uint64_u *)a1)));
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_1466987d0 *)((struct class_1466987d0 *)((uint64_t)v1 + 8)))->ctor(((struct class_146696f80 *)(*(uint64_u *)a1)));
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

struct class_146698de0 *class_146698de0::ctor_2(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_146699e40 *)((struct class_146699e40 *)this))->ctor(a2, a3);
    this->vt = ((struct class_146698de0_vtbl *)((void *)&g_146698de0));
    return this;
}
