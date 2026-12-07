#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141a7a2e0.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/task/ai_1416a2f10.h"
#include "americas/src/sub_story/game/control/control_141a1b170.h"
#include "americas/src/sub_story/game/scene/scene_142092720.h"
#include "americas/src/sub_story/game/text/text_1458b3320.h"

uint64_t class_1465449e0::sub_141a7a2e0()
{
    uint64_t rax;
    void *v1;
    uint8_t v2;
    struct s_141a7a2e0_32 *v3;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(((char *)(v1)) + 250) - 12;
    if (v2 > 2) {
        v3 = (struct s_141a7a2e0_32 *)((rax & 0xffffffffffffff00) | v2);
    } else {
        v3 = ((struct s_1406a8870_56 *)(*(ptr_u *)(((char *)(v1)) + 32)));
        if ((v3->f0x40b_8 & 4) == 0) {
            v3 = (struct s_141a7a2e0_32 *)sub_1458b3320();
            this->f0x10_64 = (uint64_t)v3;
            if (v3 != NULL) {
                sub_142092720(((struct class_1462e6510 *)(v1)), local_48, local_38);
                v3 = (struct s_141a7a2e0_32 *)sub_1416a2f10(local_48, ((char *)(v1)) + 64, local_38);
                *(ptr_u *)(this->f0x10_64 + 40) = v3;
            }
        }
    }
    return (uint64_t)v3;
}
