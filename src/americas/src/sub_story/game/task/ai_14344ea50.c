#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344ea50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140d7b100.h"
#include "americas/src/sub_story/game/system/system_141457ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int8_t sub_14344ea50(void *a1, void *a2)
{
    struct s_14344ea50_32 *v1;
    struct s_14344ea50_33 *v2;

    v1 = (struct s_14344ea50_32 *)VCALL(a2, 62)(a2);
    if (v1 != NULL) {
        v1 = (struct s_14344ea50_32 *)sub_144e72530(v1->f0x9c_32);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_14344ea50_32 *)VCALL(a2, 57)(a2);
            if (v1 != NULL) {
                v2 = *(ptr_u *)a1;
                v1 = (struct s_14344ea50_32 *)sub_141457ba0(v2->f0x39c_32, v2->f0x3a0_64, v1);
                return (uint8_t)(uint64_t)v1 & 1;
            }
        }
    }
    return (uint8_t)(uint64_t)v1 & 0;
}
