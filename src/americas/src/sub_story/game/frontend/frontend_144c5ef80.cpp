#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144c5ef80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/network/network_144c54510.h"
#include "americas/src/sub_story/game/peds/peds_144c5ec00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

uint64_t class_146713610::vf16()
{
    struct s_144c5ef80_32 *v1;
    struct s_142966ee0_0 *v2;
    void *v3;
    struct s_14062a410_0 *v4;
    uint64_t local_20;

    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 160)));
    this->f0x98_32 = 0;
    if (this->f0xb0_8 == 1) {
        v1 = (struct s_144c5ef80_32 *)sub_144c549e0(((struct class_1463cd890 *)(this)));
        if (v1 != NULL) {
            v2 = (struct s_142966ee0_0 *)sub_144f664d0(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_142966ee0(v2);
            }
        }
        this->f0xb0_8 = 0;
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_20);
        sub_141191450(((struct s_141191450_0 *)(local_20)), this);
    }
    v3 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 2) == 0) {
        v4 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v3)), &local_20);
        v4 = (struct s_14062a410_0 *)local_20;
    }
    return ((uint64_t)(sub_14062a3f0(this, v4)));
}
