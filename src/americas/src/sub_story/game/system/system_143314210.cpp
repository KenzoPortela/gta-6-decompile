#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143314210.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/system/system_14134bf50.h"

uint64_t class_1463f1840::vf7(uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_38[12];
    uint8_t local_2c[12];

    v1 = this->f0x18_32;
    sub_1401807d0(((struct s_1401807d0_0 *)(local_2c)), 0x570a5bd9, a3, v1);
    sub_1401807d0(((struct s_1401807d0_0 *)(local_38)), 0xbb210f95, a3, v1);
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_14134bf50)(local_2c, 149);
    return sub_14134bf50(((struct s_1401807d0_0 *)(local_38))) + v2;
}
