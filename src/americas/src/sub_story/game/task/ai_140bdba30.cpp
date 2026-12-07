#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bdba30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/renderer/renderer_140e81c00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t class_146356260::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140bdba30_32 *v1;
    uint64_t v2;
    struct s_140bdba30_33 *v3;
    uint32_t v4;
    uint8_t local_12[2];

    v1 = (struct s_140bdba30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v2 != 0) {
        sub_140133280(local_12, 1, 1);
        v3 = (struct s_140bdba30_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v2 + 16)));
        if (v3 != NULL) {
            v4 = (uint32_t)sub_140bdbac0(((struct s_140bdbac0_0 *)(v3->f0xfb8_64)), this->f0x14_32);
            sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            return v4;
        }
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    }
    return 0;
}

int8_t sub_140bdbac0(struct s_140bdbac0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t local_14;

    if (a2 == 0) {
        v1 = 0;
    } else {
        sub_140e81c00(((struct s_1403db950_0 *)(a1->f0x38_64)), &local_14);
        v1 = local_14 == a2;
    }
    return v1;
}
