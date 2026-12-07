#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452a4160.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b410.h"

void sub_1452a4160(struct s_1452a4160_0 *a1)
{
    uint64_t v1;
    struct s_1452a4160_32 *v2;
    void *v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_1452a4160_32 *)sub_144da0df0(*(uint32_u *)(v1 + 156));
        if (v2 == NULL || v2->f0x63_8 == 0) {
            v3 = (void *)a1 + 88;
            local_48 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_48, &local_38);
            local_58 = local_38;
            sub_144f1b410(local_28, &local_58);
            sub_14048dba0(v3, local_28);
        }
    }
    return;
}
