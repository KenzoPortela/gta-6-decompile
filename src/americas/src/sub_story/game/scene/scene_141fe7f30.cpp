#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe7f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/audio/audio_140fdbe90.h"
#include "americas/src/sub_story/game/task/ai_140fdbf60.h"
#include "americas/src/sub_story/game/task/ai_140fdc0c0.h"
#include "americas/src/sub_story/game/task/ai_140fdc2a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ab090.h"

uint64_t class_1463a2490::vf5(void *a2)
{
    void *v1, *v7;
    uint64_t v2, v3;
    uint32_t v4, v5;
    struct s_140fdbf60_0 *v6;
    uint32_t local_48;
    uint8_t local_44[4];

    v1 = ((char *)((void *)this)) + 32;
    v2 = sub_140fdc2a0(((struct s_140163360_0 *)(*(uint64_u *)a2)), v1);
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    v3 = this->f0x30_64;
    if (v3 == 0) {
        return v3;
    }
    v4 = (uint32_t)v2 - 1;
    v5 = 0;
    for (;;) {
        if (v3 != 0) {
            v6 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
            local_48 = 0;
            sub_140fdc0c0(v6, local_44, v1, v5, ((uint64_t)(&local_48)));
            if (this->f0x24_32 != 0) {
                sub_140fdbf60(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 36, ((uint64_t)(local_44)));
            }
            if (this->f0x28_32 != 0) {
                sub_1417ab090(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 40, v5);
            }
            v7 = (void *)this->f0x30_64;
            v3 = VCALL(v7, 5)(v7, a2);
        }
        if (v4 == v5) {
            v2 = v3;
            break;
        }
        v3 = this->f0x30_64;
        v5 = v5 + 1;
    }
    return v2;
}
