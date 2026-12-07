#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238fa10.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/scene/scene_14238d040.h"
#include "americas/src/sub_story/game/scene/scene_14238d060.h"

uint64_t sub_14238fa10(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_14238fa10_32 *v1;
    uint64_t v2;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = (struct s_14238fa10_32 *)sub_1409a68c0(a1, a2, a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_14238d1a0(local_30);
    v2 = VCALL(v1, 0)(v1, local_30);
    if ((uint8_t)v2 == 0) {
        v1 = (struct s_14238fa10_32 *)v2;
    } else {
        v1 = (struct s_14238fa10_32 *)sub_14066a280(*(uint64_u *)&g_147bc7e80, 0x80bc30e6, v1->f0x20_32, 0);
        if (v1 != NULL) {
            sub_14238d040(local_2c);
            v1 = (struct s_14238fa10_32 *)sub_14066b190(v1, local_2c);
        }
    }
    return (uint64_t)v1;
}
