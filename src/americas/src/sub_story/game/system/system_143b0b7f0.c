#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0b7f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

float sub_143b0b7f0(struct s_143b0b7f0_0 *a1)
{
    float v1;
    struct s_143b0b7f0_32 *v2;
    uint32_t v3;
    uint8_t local_48[24];

    class_1462e6510__vf70((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0), local_48);
    v1 = *(float_u *)&local_48[20];
    v2 = (struct s_143b0b7f0_32 *)sub_1452f7180(a1->f0x16c_32);
    if (v2 == NULL) {
        v3 = as_u32(v1);
    } else if ((*(uint8_t *)(v2->f0x10_64 + 850) & 0x20) == 0) {
        v3 = as_u32(v1);
    } else {
        v3 = as_u32(v1 + 0.04f);
    }
    return as_f32(v3);
}
