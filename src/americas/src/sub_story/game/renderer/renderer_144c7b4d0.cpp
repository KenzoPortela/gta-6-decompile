#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7b4d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7b3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7b490.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

uint64_t class_1467105a0::vf42(struct s_14012e780_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144c7b4d0_32 *v2;
    uint64_t local_28;

    v1 = sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_28);
    v2 = (struct s_144c7b4d0_32 *)local_28;
    if (v2 == NULL) {
        return v1;
    }
    if (a2->f0x50_8 != 1) {
        v1 = 3;
    } else {
        v1 = (uint64_t)(uint8_t)sub_1450fcb50(((struct s_14023dde0_0 *)(v2))) * 3;
    }
    if ((uint32_t)v1 == a3) {
        v1 = this->f0x8_64 + 56;
        if (v2->f0x568_64 == v1) {
            v2->f0x568_64 = 0;
        }
    }
    return v1;
}
