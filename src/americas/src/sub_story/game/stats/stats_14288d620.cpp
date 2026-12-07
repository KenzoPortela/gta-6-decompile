#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14288d620.h"
#include "americas/src/sub_story/game/streaming/streaming_140103600.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d560.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3f70.h"

int8_t class_146397310::vf2(struct s_1408f87b0_35 *a2)
{
    uint64_t v1;
    uint8_t local_38[30];

    ((struct class_146396a20 *)((struct class_146396a20 *)local_38))->ctor();
    v1 = this->f0x30_64;
    *(uint32_u *)&local_38[8] = (uint32_t)(v1 >> 32);
    *(uint32_u *)&local_38[12] = v1;
    *(uint64_u *)&local_38[16] = this->f0x44_64;
    *(uint8_t *)&local_38[28] = f32_to_i32_trunc(this->f0x3c_f32 * 255.0f);
    *(uint8_t *)&local_38[29] = (this->f0x4e_8 << 1) | ((this->f0x4d_8 << 2) | ((*(uint8_t *)&local_38[29] & 0xf8) | this->f0x4c_8));
    sub_142ee3f70(a2, ((uint64_t)(local_38)));
    return 1;
}
