#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a182d0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/system/system_140605270.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/system/system_1409e93d0.h"
#include "americas/src/sub_story/game/system/system_141936070.h"
#include "americas/src/sub_story/game/system/system_141936440.h"
#include "americas/src/sub_story/game/network/network_141a183c0.h"

void class_14669fb60::vf7(struct s_140605270_1 *a2)
{
    struct s_1409e96b0_0 *v1, *v2, *v3;

    v1 = (struct s_1409e96b0_0 *)this->f0x200_64;
    if (a2->f0x10_8 == 1) {
        if (v1 != NULL) {
            return;
        }
        v2 = (struct s_1409e96b0_0 *)sub_1407f2880(208);
        if (v2 != NULL) {
            sub_1409e96b0(v2);
            sub_1409e96b0(((struct s_1409e96b0_0 *)(((char *)((void *)v2)) + 48)));
            sub_1409e96b0(((struct s_1409e96b0_0 *)(((char *)((void *)v2)) + 96)));
            sub_1409e96b0(((struct s_1409e96b0_0 *)(((char *)((void *)v2)) + 144)));
            *(uint128_u *)(((char *)((void *)v2)) + 192) = 0;
        }
        v3 = (struct s_1409e96b0_0 *)this->f0x200_64;
        if (v3 != NULL) {
            sub_141a183c0(((struct s_14007c4d0_32 *)(((char *)((void *)v3)) + 192)));
            sub_1404c30c0(v3, 208);
        }
        this->f0x200_64 = (uint64_t)v2;
        sub_141936440(this, ((struct class_146696f80 *)(a2->f0x8_64))); return;
    }
    if (v1 != NULL) {
        sub_141a183c0(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 192)));
        sub_1404c30c0(v1, 208);
    }
    this->f0x200_64 = 0;
    return;
}
