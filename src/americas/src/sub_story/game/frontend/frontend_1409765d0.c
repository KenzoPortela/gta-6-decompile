#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1409765d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/text/text_140341f90.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140976720.h"
#include "americas/src/sub_story/game/animation/animation_1431b8250.h"
#include "americas/src/sub_story/game/animation/animation_143c403c0.h"
#include "americas/src/sub_story/game/task/ai_143c40820.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"

int32_t sub_1409765d0(struct s_1409765d0_0 *a1)
{
    struct s_1409765d0_32 *v1;
    uint32_t v2, v5, v6, v7, v9, v12, v13;
    struct s_1409765d0_33 *v3;
    struct s_1409765d0_34 *v4;
    void *v8, *v10, *v11;
    struct s_1409765d0_35 *v14;
    uint64_t v15, v16;
    uint32_t local_24;

    v1 = (struct s_1409765d0_32 *)a1->f0x8_64;
    v2 = v1->f0x8_32;
    if (v1->f0x10_8 == 1) {
        sub_140976720((void *)a1 + 32, v2, (uint8_t)((a1->f0x48_32 & 0x10) >> 4), 7);
        return sub_144d9db40(a1->f0x38_64);
    }
    v3 = (struct s_1409765d0_33 *)a1->f0x18_64;
    v4 = (struct s_1409765d0_34 *)v3->f0x8_64;
    if (v4 == NULL || (v4->f0x158_8 & 1) == 0) {
        sub_140311360(&local_24, v2);
        v5 = local_24;
        v6 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v5 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (v6 == -1) {
            v7 = 0;
            return v7;
        }
        v8 = *(ptr_u *)&g_14ab3ce78;
        v9 = v6;
        do {
            v10 = v8 + (uint64_t)v9 * 12;
            if (*(uint32_u *)v10 != v5) goto continue_140976672;
            if ((~*(uint32_u *)(v10 + 4) & 0x3fffff) == 0) break;
            v11 = (void *)a1 + 88;
            sub_1402e3f60(v11, v2, 1, (uint32_t)sub_140341f90(v3->f0x78_32, 1));
            v7 = 1;
            return v7;
        continue_140976672:
            v12 = *(uint32_u *)(v10 + 8);
            v9 = v12;
        } while (v9 != -1);
        v7 = 0;
        v13 = v7;
    } else {
        sub_140004b40(&g_1492d7b08);
        v14 = (struct s_1409765d0_35 *)sub_143c40820();
        if (v14 != NULL) {
            sub_1431b8250(v14);
        }
        a1->f0x50_64 = (uint64_t)v14;
        v15 = sub_140341f90(v3->f0x78_32, 1);
        sub_143c40530(v14, v2, (uint32_t)v15);
        v16 = sub_140006170(*(uint32_u *)a1->f0x50_64);
        sub_144d9dab0(&g_1492d7b08);
        v13 = v16;
    }
    return v13;
}
