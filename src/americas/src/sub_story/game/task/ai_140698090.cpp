#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140698090.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1406980d0.h"

void class_1465d1d40::vf9(struct s_1402018a0_1 *a2)
{
    struct s_140698090_32 *v1;
    uint32_t v2;

    v1 = (struct s_140698090_32 *)sub_1406980d0(((void *)(this->f0x30_64)));
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (v2 != 0) {
            sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), v2, this->f0x50_32); return;
        }
    }
    return;
}
