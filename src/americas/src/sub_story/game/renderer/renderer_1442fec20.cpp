#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442fec20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/network/network_141a49540.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"

void class_1465c8ad0::vf4()
{
    struct s_1442fec20_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_68[12];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct s_1442fec20_32 *)sub_14523f890(((void *)(this->f0x10_64)));
    *(ptr_u *)local_68 = (void *)sub_1403c6b70;
    *(uint32_u *)&local_68[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), this, 0, local_68, 16);
    *(ptr_u *)&local_38[24] = (void *)sub_1403b5120;
    v2 = *(uint128_u *)local_38;
    v3 = *(uint64_u *)&local_38[24];
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
    *(uint64_u *)&local_58[24] = v3;
    *(uint128_u *)local_58 = v2;
    sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)), 0x72c16ffb, local_58, 1, 0);
    return;
}
