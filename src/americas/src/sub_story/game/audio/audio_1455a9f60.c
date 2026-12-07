#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a9f60.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"

int8_t sub_1455a9f60(void)
{
    struct s_1455a9f60_32 *v1;
    uint32_t v2, v5, v6, v8, v10;
    void *v3, *v4, *v9;
    uint8_t v7;

    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return 0 & 1;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        return 0 & 1;
    }
    v5 = v1->f0x30_32;
    v4 = (void *)v1->f0x28_64;
    v6 = 0;
    v7 = 0;
    do {
        v8 = v6 & 0xffffff;
        if ((~*(uint32_u *)(v4 + ((uint64_t)v8 << 2)) & v5) != 0) goto continue_b4;
        v9 = v3 + v8 * v1->f0x8_32;
        if (__builtin_expect(!!(*(uint32_u *)(v9 + 84) != 0 || *(uint32_u *)(v9 + 132) != 0 || *(uint32_u *)(v9 + 180) != 0 || *(uint32_u *)(v9 + 228) != 0 || *(uint32_u *)(v9 + 276) != 0 || *(uint32_u *)(v9 + 324) != 0 || *(uint32_u *)(v9 + 372) != 0 || *(uint32_u *)(v9 + 420) != 0 || *(uint32_u *)(v9 + 468) != 0 || *(uint32_u *)(v9 + 516) != 0), 0)) {
            v7 = 1;
        }
    continue_b4:
        v10 = v6 + 1;
        v6 = v10;
    } while (v2 != v6);
    return v7 & 1;
}
