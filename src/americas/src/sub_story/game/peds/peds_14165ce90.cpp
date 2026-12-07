#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14165ce90.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b4e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"

void class_1464843c0::vf6()
{
    struct s_14165ce90_32 *v1;
    uint32_t v2;
    void *v3, *v7, *v8, *v10;
    uint64_t v4, v5;
    struct s_14165ce90_33 *v6;
    struct s_144dd9c90_0 *v9;

    if (this->f0x20_64 == 0) {
        return;
    }
    v1 = (struct s_14165ce90_32 *)this->f0x28_64;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_140005a50_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 == NULL) goto continue_b8;
        v7 = (void *)this->f0x20_64;
        v8 = (void *)VCALL(v7, 44)(v7);
        if (v8 == NULL) goto continue_b8;
        v9 = (struct s_144dd9c90_0 *)VCALL(v8, 44)(v8);
        if (v9 == NULL) goto continue_b8;
        v10 = (void *)sub_144dd9c70(v9, v6->f0x4_32);
        if (v10 != NULL) {
            VCALL(v10, 13)(v10, v6->f0x0_32, v6->f0x8_32);
        }
    continue_b8:
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}
