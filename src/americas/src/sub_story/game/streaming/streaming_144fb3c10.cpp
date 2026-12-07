#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb3c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int8_t class_1462f7170::vf109()
{
    return sub_144fb3c30(((struct s_144fb3c30_0 *)(sub_144e63d10(this->f0x9c_32))));
}

int8_t sub_144fb3c30(struct s_144fb3c30_0 *a1)
{
    struct s_144fb3c30_32 *v1;

    v1 = (struct s_144fb3c30_32 *)sub_1450f21c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (a1->f0x860_64 != 0) {
        if (v1 != NULL) {
            v1 = (struct s_144fb3c30_32 *)sub_144ead4e0(v1->f0x8_64, ((void *)(v1->f0x28_64)));
            if ((uint8_t)(uint64_t)v1 != 0) {
                return 0;
            }
        }
        return a1->f0xa3d_8 == 0;
    }
    return 0;
}
