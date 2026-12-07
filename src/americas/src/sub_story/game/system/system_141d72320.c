#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d72320.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140e0cb20.h"
#include "americas/src/sub_story/game/task/ai_14576a7c0.h"
#include "americas/src/sub_story/game/system/system_145cb00e0.h"
#include "americas/src/sub_story/game/system/system_145eb4ef0.h"

void sub_141d72320(void)
{
    struct s_141d72320_32 *v1;
    uint32_t v2, v6, v9;
    void *v3, *v11;
    uint64_t v4, v5, v7, v8, v10;

    v1 = (struct s_141d72320_32 *)sub_145eb4ef0();
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)v2 << 2;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v3 + v5);
        v7 = v6 == 0 ? (uint64_t)v6 : *(uint64_u *)&g_14ab83ec0 + v6;
        if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(v7 + 40) + 16) + 849) > -1) goto continue_b6;
        v8 = sub_140e0cb20(*(uint32_u *)(v7 + 32), 0, 0, 0, 0, 0xffffffff);
        if (v8 == 0) goto continue_b6;
        sub_14576a7c0(v8 + 848);
        v9 = *(uint32_u *)&g_1476472bc;
        if (v9 == *(uint32_u *)&g_1476472b8) {
            sub_145cb00e0(v9 + 1);
            v10 = *(uint32_u *)&g_1476472bc;
        } else {
            v10 = v9;
        }
        v11 = *(ptr_u *)&g_1476472c0;
        *(uint32_u *)&g_1476472bc = v10 + 1;
        *(uint64_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v8;
    continue_b6:
        v5 = v5 + 4;
    } while (v4 != v5);
    return;
}
