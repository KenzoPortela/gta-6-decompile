#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419e680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/scene/scene_1407391f0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_1465b0510 *sub_14419e680(struct class_1465b0510 *a1, uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;

    a1->vt = ((struct class_1465b0510_vtbl *)((void *)&g_1465b0510));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 48);
    }
    a1->f0x30_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x28_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 40);
    }
    a1->f0x28_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x20_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 32);
    }
    a1->f0x20_64 = 0;
    ((struct class_1465adf70 *)((struct class_1465adf70 *)a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 104);
    }
    return a1;
}
