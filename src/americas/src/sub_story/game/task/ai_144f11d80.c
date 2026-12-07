#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f11d80.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"
#include "americas/src/sub_story/game/task/ai_144f11e30.h"

uint64_t sub_144f11d80(struct s_144f11d80_0 *a1)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6, v7, v9, v10, v11, v12, v13;
    uint16_t v8;

    v1 = *(ptr_u *)&g_14a92ea20;
    v2 = 0;
    do {
        v3 = v1 + (v2 << 3);
        v4 = *(uint64_u *)(v3 + 1152);
        v5 = ~v4 & *(uint64_u *)(v3 + 1088);
        if (v5 == 0) goto continue_b6;
        v6 = v2 << 6;
        v7 = ctz64(v5);
        do {
            v8 = v7 + v6;
            v9 = v8;
            v10 = sub_144f11e30(v8, *(uint16_u *)(v1 + (v9 << 1)));
            v11 = v9 * 4256 + *(uint64_u *)&g_14a92ea38;
            v12 = a1->f0x0_64;
            v13 = a1->f0x8_64;
            if (v12 == 0) {
                v4 = ((fn_t)v13)((uint32_t)v10, v11);
            } else {
                v4 = ((fn_t)v13)(v12, (uint32_t)v10, v11);
            }
            v5 = v5 & ~((uint64_t)1 << (v7 & 0x3f));
            v7 = ctz64(v5);
        } while (v5 != 0);
    continue_b6:
        v2 = v2 + 1;
    } while (v2 != 8);
    return v4;
}
