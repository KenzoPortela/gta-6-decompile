#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9b4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32780.h"

void sub_145c9b4f0(struct s_145c9b4f0_0 *a1, float a2)
{
    void *v1, *v2;
    uint32_t v3, v4;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[8];

    v1 = (void *)a1 + 144;
    sub_140598d20(v1);
    v2 = (void *)a1 + 160;
    sub_140598d20(v2);
    v3 = *(uint32_u *)(a1->f0x0_64 + 400);
    *(float_u *)local_50 = a2;
    *(uint32_u *)&local_50[4] = 0x42000000;
    local_60 = 0;
    sub_141a32a70(v1, &local_60, local_50, v3, 0x42c80000, 0, 0xffffffff, 0);
    v4 = *(uint32_u *)(a1->f0x0_64 + 396);
    local_68 = 0x4040000040400000;
    *(float_u *)local_58 = a2 + -6.0f;
    *(uint32_u *)&local_58[4] = 0x41d00000;
    sub_141a32a70(v2, &local_68, local_58, v4, 0x42c80000, 0, 0xffffffff, 0);
    a1->f0x124_f32 = a2;
    return;
}
