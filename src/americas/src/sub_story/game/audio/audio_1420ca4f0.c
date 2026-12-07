#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ca4f0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"

void sub_1420ca4f0(struct s_1420ca4f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3;
    uint64_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a5;
    a1->f0x0_64 = *(uint64_u *)a2;
    v2 = *(uint128_t *)a3;
    local_58 = 0;
    local_48 = v2;
    local_68 = u128(0x4120000041200000, 0x4120000041200000);
    local_78 = 0;
    sub_140a59550(&local_c8, &local_48, &local_58, &local_68, &local_78);
    a1->f0x8_64 = local_c8;
    v3 = *(uint128_t *)a4;
    local_98 = 0;
    local_88 = v3;
    local_a8 = u128(0x42c8000042c80000, 0x42c8000042c80000);
    local_b8 = 0;
    sub_140a59550(&local_c8, &local_88, &local_98, &local_a8, &local_b8);
    a1->f0x10_64 = local_c8;
    a1->f0x18_32 = *(uint32_u *)v1;
    return;
}
