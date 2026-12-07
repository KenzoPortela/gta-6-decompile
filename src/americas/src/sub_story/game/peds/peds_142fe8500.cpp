#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fe8500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/frontend/frontend_141979c70.h"
#include "americas/src/sub_story/game/network/network_143684cb0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_142fe8500(struct class_1463afad0 *a1)
{
    struct class_14633d7c0 *v1;
    uint32_t v2, v3;
    struct s_1450cb0e0_0 *v4;

    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2936)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2912)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2888)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2864)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2840)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2816)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2792)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2768)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2744)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2720)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2696)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2672)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2648)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2624)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2600)));
    a1->f0x5b8_64 = 12;
    sub_141979c70(((char *)((void *)a1)) + 1296);
    sub_143684cb0(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1200)));
    sub_143684cb0(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1120)));
    v1 = (struct class_14633d7c0 *)a1->f0x450_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf1(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                v1->vt->vf2(v1);
            }
        }
    }
    v4 = (struct s_1450cb0e0_0 *)a1->f0x330_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)a1)) + 816);
    }
    a1->f0x330_64 = 0;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}
