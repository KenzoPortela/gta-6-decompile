#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d36ac0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/task/ai_141f65f70.h"
#include "americas/src/sub_story/game/network/network_142bb3880.h"
#include "americas/src/sub_story/game/network/network_143988ee0.h"
#include "americas/src/sub_story/game/network/network_143988f50.h"

void sub_140d36ac0(struct s_140d36ac0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_140d36ac0_32 *v1, *v3;
    uint32_t v2, v4, v5;
    uint32_t local_28;
    uint32_t local_24;

    a1->f0x998_8 = (a1->f0x998_8 & 0xfe) | a2;
    v1 = (struct s_140d36ac0_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    sub_14095f180(v1, 0, 0);
    if (a3 != 0) {
        v2 = 0x3e7d5826;
    } else {
        ((struct class_14651e490 *)((struct class_14651e490 *)a1))->vf28(&local_24);
        v2 = local_24;
    }
    ((struct class_14651e490 *)((struct class_14651e490 *)a1))->vf29(&local_28);
    sub_142bb3880(v1, v2, local_28);
    v3 = (struct s_140d36ac0_32 *)a1->f0x30_64;
    v4 = v3->f0x424_32;
    if (v4 == 0) {
        return;
    }
    v5 = v3->f0x420_32;
    if (v5 != 0 && (v3->f0x41c_32 != v4 || v5 != v3->f0x428_32)) {
        sub_141f65f70(a1);
    }
    return;
}
