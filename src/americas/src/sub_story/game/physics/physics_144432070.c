#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144432070.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

float sub_144432070(struct s_144432070_0 *a1)
{
    struct s_144432070_32 *v1, *v6;
    struct s_144432070_33 *v2;
    uint64_t v3, v4, v5;
    uint32_t v7;
    uint8_t local_28[8];

    if (a1->f0x70_8 != 0) {
        return 0.0f;
    }
    v1 = (struct s_144432070_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = *(ptr_u *)(a1->f0x18_64 + ((int64_t)(int32_t)a1->f0x24_32 << 4));
    if ((v2->f0x2c_8 & 2) != 0) {
        sub_1451986d0(v1, local_28);
        v3 = *(uint64_u *)local_28;
        v4 = v3 >> 32;
        v5 = v3 & 0xffff000000000000;
        v6 = (struct s_144432070_32 *)a1->f0x10_64;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1401c0010)(v1, v2->f0xc_16,   &v4);
        v6 = (struct s_144432070_32 *)a1->f0x10_64;
        v7 = v6->f0x10_32;
        v3 = v7 + (v7 == 0);
        v5 = 0xffff000000000000;
    }
    VCALL(v6, 118)(v6, local_28, (uint32_t)v3 | v5 | ((uint64_t)(uint16_t)v4 << 32));
    return *(float_u *)local_28;
}
