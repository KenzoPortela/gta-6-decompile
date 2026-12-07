#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213b970.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

void sub_14213b970(uint32_t a1, void *a2, void *a3)
{
    struct s_14213b970_32 *v1;
    int32_t v2;
    struct s_1414ddc10_0 *v3;
    uint64_t local_40;
    uint8_t local_38[32];

    *(uint64_u *)a2 = 0xffffffffffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    v1 = *(ptr_u *)&g_14a9ec8e0;
    v2 = (uint32_t)sub_1452afef0(v1, 2, a1);
    if (v2 >= 0) {
        v3 = *(ptr_u *)(v1->f0x90_64 + ((uint64_t)(uint32_t)v2 << 3));
        if (v3 != NULL) {
            *(v256_u *)local_38 = v256(0, 0, 0, 0);
            sub_1414ddc10(v3, &local_40, local_38, 0, a3);
            *(uint64_u *)a2 = local_40;
        }
    }
    return;
}
