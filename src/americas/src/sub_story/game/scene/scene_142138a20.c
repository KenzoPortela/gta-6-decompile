#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142138a20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

void sub_142138a20(struct s_142138a20_0 *a1)
{
    struct s_142138a20_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_68[12];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct s_142138a20_32 *)a1->f0x178_64;
    *(ptr_u *)local_68 = (void *)sub_1403c35f0;
    *(uint32_u *)&local_68[8] = 0;
    sub_144dd57c0(local_38, a1, 0, local_68, 16);
    *(ptr_u *)&local_38[24] = (void *)sub_1403b5120;
    v2 = *(uint128_u *)local_38;
    v3 = *(uint64_u *)&local_38[24];
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
    *(uint64_u *)&local_58[24] = v3;
    *(uint128_u *)local_58 = v2;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 288, 0xe8703510, local_58, 1, 0);
    return;
}
