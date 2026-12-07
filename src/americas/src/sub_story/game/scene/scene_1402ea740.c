#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1402ea740.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1402ea7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5f80.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145326580.h"

void *sub_1402ea740(struct s_1402ea740_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1402ea740_32 *v3;
    uint64_t local_18;

    sub_145326580(a1->f0x8_64, &local_18);
    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_1402ea7c0(v1, 0x5fdc8675) != 0) {
        return sub_144de6230(v1);
    }
    v2 = local_18;
    v3 = (struct s_1402ea740_32 *)sub_1410f5f80(v2);
    if (v3 == NULL || (v2 & 0xffffffffffff) != (a1->f0x9a0_64 & 0xffffffffffff) || v3->f0x30_8 != 2) {
        v3 = NULL;
    }
    return (void *)v3;
}
