#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f719c0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"

uint64_t class_1461dc670::vf29()
{
    struct s_141f719c0_32 *v1;
    uint64_t v2, v3;
    uint8_t local_38[24];

    sub_145412a40(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 104)), (uint64_t)*(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 68) | 0xffffffff00000000);
    v1 = (struct s_141f719c0_32 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    v2 = *(uint64_u *)(v1->f0x10_64 + 80);
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0xffffffff00000000;
    *(uint32_u *)&local_38[16] = 0;
    sub_1453c08a0(((struct s_14132ad80_0 *)(local_38)), v2);
    *(uint128_u *)(((char *)((void *)this)) + 240) = *(uint128_u *)local_38;
    v3 = *(uint64_u *)&local_38[16];
    this->f0x100_64 = v3;
    this->f0x110_64 = 0;
    return v3;
}
