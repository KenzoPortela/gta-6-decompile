#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b24b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_1409e8460.h"
#include "americas/src/sub_story/game/task/ai_140aca3d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"

void sub_145b24b10(struct class_14630ebf8 *a1)
{
    sub_145b24b20((void *)a1 + 0x1a4e0); return;
}

void sub_145b24b20(struct s_145b24b20_0 *a1)
{
    uint128_t local_18;

    local_18 = v_fmul32x4((uint128_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x758_64 + 0x199c0) + 32) + 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_1409e84d0(a1, 1.0f, 0.0, &local_18, 0x3f800000);
    sub_140aca3f0(a1, 1, 0.0f, 46.25f); return;
}
