#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf7250.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1457e6b00.h"

struct class_14634cdb0 *sub_145cf7250(void)
{
    struct class_14634cdb0 *v1;

    v1 = (struct class_14634cdb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        ((struct class_146347e10 *)((struct class_146347e10 *)v1))->ctor();
        v1->vt = ((struct class_14634cdb0_vtbl *)((void *)&g_14634cdb0));
        sub_1457e6b00(((struct s_1402150f0_33 *)(((char *)((void *)v1)) + 208)));
    }
    return v1;
}
