#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014b7e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

void sub_14014b7e0(struct s_145010070_0 *a1, uint8_t a2, struct s_145010070_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = a5;
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_38[8] = 0xffffffff;
    *(uint32_u *)&local_48[8] = 0xffffffff;
    *(uint32_u *)&local_58[8] = 0xffffffff;
    *(uint32_u *)&local_68[8] = 0xffffffff;
    *(uint32_u *)&local_78[8] = 0xffffffff;
    *(uint32_u *)&local_88[8] = 0xffffffff;
    sub_145010070(a1, a2, a3, a4, v1, local_88, local_78, local_68, local_58, local_48, local_38);
    return;
}
