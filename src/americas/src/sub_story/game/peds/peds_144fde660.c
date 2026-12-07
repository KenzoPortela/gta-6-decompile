#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_144fde700.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"

void sub_144fde660(struct s_144fde660_0 *a1, struct s_14012d160_0 *a2, uint8_t a3)
{
    uint8_t v1;
    struct s_14012c540_1 *v2;
    v256_t v3;
    uint8_t local_58[48];

    v1 = a3 ^ 1;
    v2 = (struct s_14012c540_1 *)sub_144fde790(a1->f0x40_32, a1->f0x4c_8);
    sub_14012c540(local_58, v2, (uint32_t)sub_144fde700(a1), 0);
    v3 = *(v256_u *)local_58;
    *(v256_u *)((void *)a2 + 16) = *(v256_u *)&local_58[16];
    *(v256_u *)a2 = v3;
    if (((v2 == NULL) | v1) == 0) {
        sub_14012d160(a2, v2);
    }
    if (a1->f0x4e_8 == 1) {
        *(uint64_u *)((void *)a2 + 32) = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 40) = 0x3f8000003f800000;
    }
    return;
}
