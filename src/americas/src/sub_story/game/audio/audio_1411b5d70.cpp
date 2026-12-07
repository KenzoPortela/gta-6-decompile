#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b5d70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void class_146651560::vf170()
{
    struct s_1411b5d70_33 *v1;
    uint128_t v2;

    if (__builtin_expect(!!(this->f0x660_8 == 1), 1)) {
        sub_14042fa70(((struct class_14633aab0 *)(this->f0x510_64)), 0xfcea20e0, 0.0);
        sub_1402f0750(((struct class_14633aab0 *)(this->f0x510_64)), 0xb38f06a8);
        this->f0x650_32 = 0;
        return;
    }
    v1 = (struct s_1411b5d70_33 *)sub_1450f21c0(*(uint32_u *)(this->f0x10_64 + 156));
    if ((uint8_t)sub_144ead4e0(v1->f0x8_64, ((void *)(v1->f0x28_64))) != 0) {
        v2 = *(uint32_u *)&g_149e38f98;
    } else {
        v2 = 0;
    }
    sub_14042fa70(((struct class_14633aab0 *)(this->f0x510_64)), 0xfcea20e0, v2);
    sub_1402f0750(((struct class_14633aab0 *)(this->f0x510_64)), 0xd31e2fdb); return;
}
