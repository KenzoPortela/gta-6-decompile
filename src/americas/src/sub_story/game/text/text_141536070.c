#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141536070.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8cf50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_141536070(struct s_140a8d630_0 *a1, void *a2, uint32_t a3)
{
    struct s_140a8d630_1 *v1;
    uint128_t v2;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    v1 = (struct s_140a8d630_1 *)sub_144fa1050(a3);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_68 = 0x3f800000;
    *(uint32_u *)&local_68[20] = 0x3f800000;
    *(uint32_u *)&local_68[40] = 0x3f800000;
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_a8 = 0x3f800000;
    *(uint32_u *)&local_a8[20] = 0x3f800000;
    *(uint32_u *)&local_a8[40] = 0x3f800000;
    sub_140a8d630(a1, v1, local_68, local_a8);
    local_d8 = *(uint128_t *)((void *)a1 + 32);
    sub_140a8d5e0(&local_d8, &local_b8, local_68);
    local_e8 = *(uint128_t *)((void *)a1 + 48);
    sub_140a8d5e0(&local_e8, &local_c8, local_a8);
    v2 = local_b8;
    local_108 = local_c8;
    local_f8 = v2;
    sub_140a8d610(a2, &local_f8, &local_108);
    return;
}
