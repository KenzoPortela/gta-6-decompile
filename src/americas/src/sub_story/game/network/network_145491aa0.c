#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145491aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/task/ai_1400685d0.h"
#include "americas/src/sub_story/game/task/ai_140bdfc70.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d88f0.h"

void sub_145491aa0(struct s_140be0260_0 *a1, struct s_145491aa0_1 *a2, uint8_t a3)
{
    struct s_145491aa0_32 *v1;
    uint64_t v2, v3, v6, v7, v10, v11, v14;
    int32_t v4, v12;
    void *v5, *v8, *v13;
    int64_t v9;

    v1 = (struct s_145491aa0_32 *)a2->f0x298_64;
    if (v1 == NULL) {
        v2 = 128;
        do {
            v3 = a2->f0x2a0_64 + v2;
            *(uint32_u *)(v3 - 8) = 0xfffffffe;
            *(uint128_t *)v3 = 0;
            v2 = v2 + 272;
        } while (v2 != 0x6680);
    } else {
        v4 = v1->f0x9000_32;
        if (v4 >= 1) {
            v5 = (void *)v1 + 128;
            v6 = ((int64_t)v4 << 5) + ((int64_t)v4 << 8);
            v7 = 0;
            do {
                v8 = v5 + v7;
                *(uint32_u *)(v8 - 8) = 0xfffffffe;
                *(uint128_t *)v8 = 0;
                v7 = v7 + 288;
            } while (v6 != v7);
        }
    }
    v9 = 0;
    v10 = 0;
    v11 = 0;
    for (;;) {
        if (v1 == NULL) {
            v12 = 96;
        } else {
            v12 = v1->f0x9000_32;
        }
        if (v9 >= v12) {
            return;
        }
        v13 = (void *)(v1 != NULL ? (uint64_t)v1 + v10 : a2->f0x2a0_64 + v11);
        v14 = *(uint64_u *)(*(uint64_u *)v13 + 16);
        if (v14 != (uint64_t)class_146661740__vf2) {
            if (v14 != (uint64_t)class_146661690__vf2) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v14))(v13)   == 0) goto continue_b14;
            } else if ((*(uint8_t *)(v13 + 84) & 1) == 0) goto continue_b14;
        } else {
            sub_144eae690(v13 + 208);
            if ((*(uint64_u *)(v13 + 264) | *(uint64_u *)(v13 + 272)) == 0) goto continue_b14;
        }
        sub_140be0260(a1, v13, a3);
    continue_b14:
        v1 = (struct s_145491aa0_32 *)a2->f0x298_64;
        v9 = v9 + 1;
        v10 = v10 + 288;
        v11 = v11 + 272;
    }
}
