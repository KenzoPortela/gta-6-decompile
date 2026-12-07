#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1463bbf80::vf28()
{
    struct s_141ff0f40_32 *v1;
    uint32_t v2, v4;
    struct s_140392f60_0 *v3;
    v256_t v5;
    uint64_t v6, v7;
    uint8_t local_58[52];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_141ff0f40_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140392f60_0 *)sub_144f664d0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = *(v256_u *)(((char *)((void *)v3)) + 36);
        *(v256_u *)&local_58[20] = *(v256_u *)(((char *)((void *)v3)) + 56);
        *(v256_u *)local_58 = v5;
        sub_14062fb70(((struct s_1400554e0_0 *)(local_58)), v1);
        sub_14062fb00(v3, 0, 1, local_58);
        v4 = v1->f0x9c_32;
    }
    v6 = sub_144fa1860(v4) + 3686;
    *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
    v7 = ((uint64_t)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 20));
    *(uint8_t *)v7 = *(uint8_t *)v7 & 0xf9;
    sub_144ecf9b0();
    return 0;
}
